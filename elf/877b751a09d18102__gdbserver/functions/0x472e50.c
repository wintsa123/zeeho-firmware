// 功能：功能未能确认；可见对 recvmsg、__errno_location 的调用。
// rea decompile_all
// name: FUN_00472e50
// address: 0x472e50
// body: available
// range: 0x472e50-0x4730ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ssize_t FUN_00472e50(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                    undefined4 *param_5,undefined8 param_6,int param_7)

{
  undefined8 uVar1;
  int *piVar2;
  long *plVar3;
  long local_a8 [3];
  iovec local_90;
  undefined4 *local_80;
  undefined8 local_78;
  undefined4 *local_70;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  msghdr mStack_50;
  ssize_t local_18;
  uint local_c;
  long local_8;
  
  memset(&mStack_50,0,0x38);
  mStack_50.msg_iov = &local_90;
  local_90.iov_base = param_2;
  local_90.iov_len = 4;
  local_80 = param_4;
  local_78 = 4;
  local_70 = param_5;
  local_68 = 4;
  local_60 = param_6;
  local_58 = (long)param_7;
  mStack_50.msg_iovlen = 4;
  local_8 = 0;
  for (local_c = 0; local_c < 3; local_c = local_c + 1) {
    local_8 = local_a8[(long)(int)local_c * 2 + 4] + local_8;
  }
  mStack_50.msg_control = local_a8;
  mStack_50.msg_controllen = 0x18;
  local_18 = recvmsg(param_1,&mStack_50,0x40000000);
  if (local_18 < 0) {
    if (DAT_004d23e8 != 0) {
      uVar1 = FUN_00416edc(local_18);
      FUN_0040b5b8("namespace-helper: recv failed (%s)\n",uVar1);
    }
    FUN_00473688();
  }
  else if ((local_18 < local_8) || ((mStack_50.msg_flags & 0x28U) != 0)) {
    if (DAT_004d23e8 != 0) {
      uVar1 = FUN_00416edc(local_18);
      FUN_0040b5b8("namespace-helper: recv truncated (%s 0x%x)\n",uVar1,mStack_50.msg_flags);
    }
    FUN_00473688();
    piVar2 = __errno_location();
    *piVar2 = 0x4a;
    local_18 = -1;
  }
  else {
    if (mStack_50.msg_controllen < 0x10) {
      plVar3 = (long *)0x0;
    }
    else {
      plVar3 = mStack_50.msg_control;
    }
    if ((((plVar3 == (long *)0x0) || (*plVar3 != 0x14)) || ((int)plVar3[1] != 1)) ||
       (*(int *)((long)plVar3 + 0xc) != 1)) {
      *param_3 = 0xffffffff;
    }
    else {
      *param_3 = (int)plVar3[2];
    }
    if (DAT_004d23e8 != 0) {
      FUN_0040b5b8("mnsh: recv: ");
      FUN_00472ac0(*param_2,*param_3,*param_4,*param_5,param_6,(int)local_18 - (int)local_8);
      FUN_0040b5b8(&DAT_00492ff8);
    }
    local_18 = local_18 - local_8;
  }
  return local_18;
}

