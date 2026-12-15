// 功能：功能未能确认；可见对 snprintf、getpid 的调用。
// rea decompile_all
// name: FUN_0040a958
// address: 0x40a958
// body: available
// range: 0x40a958-0x40ab77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0040a958(uint param_1,int param_2,uint param_3)

{
  undefined *__file;
  __pid_t _Var1;
  int iVar2;
  int *piVar3;
  ssize_t sVar4;
  __off64_t _Var5;
  uint uVar6;
  int iVar7;
  char acStack_b0 [16];
  short local_a0 [4];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined1 auStack_80 [48];
  long local_50;
  
  __file = PTR_s__var_lock_asound_state_lock_00423c18;
  if (DAT_00423c68 < 1) {
    return 0;
  }
  local_a0[1] = 0;
  local_88 = 0;
  local_a0[0] = (param_1 == 0) + 1;
  local_98 = 0;
  uStack_90 = 0xb;
  if (param_1 == 0) {
    snprintf(acStack_b0,0xe,"%10s\n","");
  }
  else {
    param_3 = 0xffffffff;
    _Var1 = getpid();
    snprintf(acStack_b0,0xe,"%10li\n",(long)_Var1);
  }
  while ((iVar7 = param_2, (int)param_3 < 0 && (iVar7 = param_2 + -1, 0 < param_2))) {
    param_3 = open64(__file,2);
    if (((param_1 ^ 1) & 1 & param_3 >> 0x1f) != 0) {
      return 0xfffffffb;
    }
    if ((int)param_3 < 0) {
      param_3 = open64(__file,0xc2,0x1a4);
      if ((int)param_3 < 0) {
        piVar3 = __errno_location();
        iVar7 = *piVar3;
        if (iVar7 != 0x10 && iVar7 != 0xb) {
          return -iVar7;
        }
        sleep(1);
        iVar7 = param_2 + -2;
      }
    }
    param_2 = iVar7;
  }
  if ((int)param_3 < 0 && iVar7 < 1) {
    return 0xfffffff0;
  }
  iVar2 = FUN_00410b78(param_3,auStack_80);
  if (iVar2 < 0) {
LAB_0040aa08:
    piVar3 = __errno_location();
    uVar6 = -*piVar3;
  }
  else {
    if ((local_50 != 0xb) || (param_1 == 0)) {
      sVar4 = write(param_3,acStack_b0,0xb);
      if (sVar4 != 0xb) {
LAB_0040aadc:
        uVar6 = 0xfffffffb;
        goto LAB_0040aae0;
      }
      if ((param_1 != 0) && (_Var5 = lseek64(param_3,0,0), _Var5 != 0)) goto LAB_0040aa08;
    }
    for (; 0 < iVar7; iVar7 = iVar7 + -1) {
      iVar2 = fcntl(param_3,6,local_a0);
      if (-1 < iVar2) {
        uVar6 = 0;
        if (param_1 == 0) goto LAB_0040aae0;
        sVar4 = write(param_3,acStack_b0,0xb);
        if (sVar4 == 0xb) {
          return param_3;
        }
        goto LAB_0040aadc;
      }
      sleep(1);
    }
    uVar6 = 0xfffffff0;
  }
LAB_0040aae0:
  if (-1 < (int)param_3) {
    close(param_3);
  }
  return uVar6;
}

