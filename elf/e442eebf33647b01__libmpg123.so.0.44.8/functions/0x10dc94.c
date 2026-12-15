// 功能：功能未能确认；检查条件 param_1[0x139b] == 3。
// rea decompile_all
// name: FUN_0010dc94
// address: 0x10dc94
// body: available
// range: 0x10dc94-0x10de3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010dc94(int *param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  iVar4 = param_1[0x1c73];
  if ((1 < param_1[0x139c]) && (-1 < *(long *)(param_1 + 0x13b0))) {
    param_1[0x139c] = 0;
    iVar4 = 1;
    iVar3 = FUN_0010dad8();
    if (iVar3 < 0) {
      return 0xffffffff;
    }
  }
  do {
    if (((param_1[0x1bcd] != 0) && (*(long *)(param_1 + 0x13b0) < *(long *)(param_1 + 0x1bce))) &&
       (*(long *)(param_1 + 0x1bd2) <= *(long *)(param_1 + 0x13b0))) {
      (**(code **)(param_1 + 0x13a0))(param_1);
      param_1[0x1bba] = 0;
      param_1[0x1bbb] = 0;
      if (param_1[0x139b] == 3) {
        FUN_0010fa78(param_1,*(long *)(param_1 + 0x13b0) + 1);
      }
      param_1[0x1bcd] = 0;
    }
    param_1[0x1bcc] = 0;
    uVar6 = FUN_00105834(param_1);
    iVar3 = (int)uVar6;
    if (iVar3 == -10) {
      return uVar6;
    }
    if (iVar3 < 1) {
      if (iVar3 != 0) {
        if (*(long *)(param_1 + 0x1be8) < 0) {
          return 0xffffffff;
        }
        if (*(long *)(param_1 + 0x1be8) != *(long *)(param_1 + 0x1bea)) {
          return 0xffffffff;
        }
      }
      *(long *)(param_1 + 0x13d2) = *(long *)(param_1 + 0x13b0) + 1;
      return 0xfffffff4;
    }
    if (1 < param_1[0x139c]) {
      param_1[0x139c] = 0;
      iVar4 = FUN_0010dad8(param_1);
      if (iVar4 < 0) {
        return 0xffffffff;
      }
      iVar4 = 1;
    }
    lVar7 = *(long *)(param_1 + 0x13b0);
    lVar1 = *(long *)(param_1 + 0x13b4) + 1;
    *(long *)(param_1 + 0x13b4) = lVar1;
    if (*(long *)(param_1 + 0x1bce) <= lVar7) {
      lVar8 = *(long *)(param_1 + 0x1c24);
      if (lVar8 == 0) {
LAB_0010ddec:
        if ((iVar4 != 0) && (param_1[0x1c73] = 0, *param_1 != 0)) {
          FUN_00107aec(param_1);
          FUN_00107c08(param_1,*(undefined8 *)(param_1 + 0x13b0));
          *param_1 = 0;
          if (*(long *)(param_1 + 0x13b0) < *(long *)(param_1 + 0x1bce)) {
            uVar5 = FUN_0010dc94(param_1);
            if (0 < (int)uVar5) {
              uVar5 = 0;
            }
            return (ulong)uVar5;
          }
        }
        return 0;
      }
      lVar2 = 0;
      if (lVar8 != 0) {
        lVar2 = lVar1 / lVar8;
      }
      if (lVar1 == lVar2 * lVar8) goto LAB_0010ddec;
    }
    if (((param_1[0x1bcd] == 0) || (*(long *)(param_1 + 0x1bce) <= lVar7)) ||
       (lVar7 < *(long *)(param_1 + 0x1bd2))) {
      FUN_00107cd0(param_1);
    }
  } while( true );
}

