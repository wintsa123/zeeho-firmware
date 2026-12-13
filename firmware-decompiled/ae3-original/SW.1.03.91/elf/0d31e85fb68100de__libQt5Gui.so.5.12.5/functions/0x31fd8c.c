// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0031fd8c
// address: 0x31fd8c
// body: available
// range: 0x31fd8c-0x31fedf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0031fd8c(double *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  char cVar2;
  undefined8 uVar3;
  ulong uVar4;
  double *pdVar5;
  int *piVar6;
  undefined4 local_8;
  undefined4 uStack_4;
  
  if (param_2 == 0) {
    pdVar5 = (double *)&DAT_00481b60;
    uVar4 = 0;
    do {
      if ((*param_1 == *pdVar5) && (param_1[1] == pdVar5[1])) {
LAB_0031fdbc:
        return (ulong)*(uint *)((long)&DAT_00481b48 +
                               (-(uVar4 >> 0x1f) & 0xffffffc000000000 | uVar4 << 6));
      }
      uVar1 = (int)uVar4 + 1;
      uVar4 = (ulong)uVar1;
      pdVar5 = pdVar5 + 8;
    } while (uVar1 != 0x77);
  }
  else if (param_2 == 2) {
    pdVar5 = (double *)&DAT_00481b70;
    uVar4 = 0;
    do {
      if ((*param_1 == *pdVar5) && (param_1[1] == pdVar5[1])) goto LAB_0031fdbc;
      uVar1 = (int)uVar4 + 1;
      uVar4 = (ulong)uVar1;
      pdVar5 = pdVar5 + 8;
    } while (uVar1 != 0x77);
  }
  else if (param_2 == 1) {
    piVar6 = &DAT_00481b54;
    uVar4 = 0;
    do {
      if ((*param_1 == (double)*piVar6) && (param_1[1] == (double)piVar6[1])) goto LAB_0031fdbc;
      uVar1 = (int)uVar4 + 1;
      uVar4 = (ulong)uVar1;
      piVar6 = piVar6 + 0x10;
    } while (uVar1 != 0x77);
  }
  cVar2 = FUN_003225cc();
  if (cVar2 == '\0') {
    uStack_4 = 0xffffffff;
    local_8 = 0xffffffff;
  }
  else {
    uVar3 = FUN_0031fabc(param_1,param_2);
    local_8 = (undefined4)uVar3;
    uStack_4 = (undefined4)((ulong)uVar3 >> 0x20);
  }
  uVar4 = FUN_0031fc34(&local_8,param_3);
  return uVar4;
}

