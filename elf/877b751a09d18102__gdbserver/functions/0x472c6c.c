// 功能：功能未能确认；可见对 memcpy、sendmsg 的调用。
// rea decompile_all
// name: FUN_00472c6c
// address: 0x472c6c
// body: available
// range: 0x472c6c-0x472e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00472d7c) */

ssize_t FUN_00472c6c(int param_1,undefined4 param_2,int param_3,undefined4 param_4,
                    undefined4 param_5,void *param_6,int param_7)

{
  undefined8 uVar1;
  undefined1 auStack_150 [128];
  undefined4 local_b4;
  undefined4 local_b0;
  int local_ac;
  undefined4 local_a8;
  int local_a4;
  undefined8 *local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 local_8c;
  int local_88;
  iovec local_80;
  undefined4 *local_70;
  undefined8 local_68;
  undefined4 *local_60;
  undefined8 local_58;
  undefined1 *local_50;
  long local_48;
  msghdr mStack_40;
  ssize_t local_8;
  
  local_b4 = param_5;
  local_b0 = param_4;
  local_ac = param_3;
  local_a8 = param_2;
  local_a4 = param_1;
  memset(&mStack_40,0,0x38);
  mStack_40.msg_iov = &local_80;
  local_80.iov_base = &local_a8;
  local_80.iov_len = 4;
  local_70 = &local_b0;
  local_68 = 4;
  local_60 = &local_b4;
  local_58 = 4;
  mStack_40.msg_iovlen = 3;
  if ((param_6 != (void *)0x0) && (0 < param_7)) {
    local_50 = auStack_150 + (0x80 - ((long)param_7 + 0x1eU & 0xfffffffffffffff0));
    memcpy(local_50,param_6,(long)param_7);
    local_48 = (long)param_7;
    mStack_40.msg_iovlen = mStack_40.msg_iovlen + 1;
  }
  if (-1 < local_ac) {
    local_a0 = &local_98;
    local_90 = 1;
    local_8c = 1;
    local_98 = 0x14;
    local_88 = local_ac;
    mStack_40.msg_controllen = 0x14;
    mStack_40.msg_control = local_a0;
  }
  local_8 = sendmsg(local_a4,&mStack_40,0);
  if (local_8 < 0) {
    FUN_00473688();
  }
  if (DAT_004d23e8 != 0) {
    FUN_0040b5b8("mnsh: send: ");
    FUN_00472ac0(local_a8,local_ac,local_b0,local_b4,param_6,param_7);
    uVar1 = FUN_00416edc(local_8);
    FUN_0040b5b8(" -> %s\n",uVar1);
  }
  return local_8;
}

