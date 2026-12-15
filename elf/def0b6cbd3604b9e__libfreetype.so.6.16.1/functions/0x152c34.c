// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x158 处的操作。
// rea decompile_all
// name: FUN_00152c34
// address: 0x152c34
// body: available
// range: 0x152c34-0x152e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00152c34(long param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int local_4070;
  undefined4 local_406c;
  undefined1 auStack_3ff0 [16368];
  
  iVar10 = *(int *)(param_1 + 0x148);
  iVar2 = *(int *)(param_1 + 0x14c);
  uVar3 = *(undefined4 *)(param_1 + 0x140);
  iVar4 = *(int *)(param_1 + 0x144);
  uVar7 = (ulong)(iVar2 - iVar10);
  if (0x55 < uVar7) {
    lVar8 = uVar7 - 1;
    uVar5 = (uVar7 + 0x54) / 0x55;
    uVar7 = 0;
    if (uVar5 != 0) {
      uVar7 = (lVar8 + uVar5) / uVar5;
    }
  }
  lVar8 = (uVar7 + 3) * 8;
  uVar5 = (lVar8 - 1U) / 0x18;
  *(undefined1 **)(param_1 + 0x160) = auStack_3ff0;
  *(undefined1 **)(param_1 + 0x168) = auStack_3ff0 + uVar5 * 0x18;
  *(ulong *)(param_1 + 0x170) = 0x2aa - uVar5;
  do {
    if (iVar2 <= iVar10) {
      return 0;
    }
    *(int *)(param_1 + 0x148) = iVar10;
    iVar10 = iVar10 + (int)uVar7;
    iVar11 = iVar2;
    if (iVar10 < iVar2) {
      iVar11 = iVar10;
    }
    *(int *)(param_1 + 0x14c) = iVar11;
    local_406c = uVar3;
    local_4070 = iVar4;
    piVar9 = &local_4070;
    do {
      iVar11 = *piVar9;
      iVar1 = piVar9[1];
      memset(*(void **)(param_1 + 0x160),0,lVar8 - 0x18);
      *(int *)(param_1 + 0x140) = iVar1;
      *(int *)(param_1 + 0x144) = iVar11;
      *(undefined4 *)(param_1 + 0x158) = 1;
      *(undefined8 *)(param_1 + 0x178) = 0;
      iVar6 = FUN_00152bd8(param_1);
      if (iVar6 == 0) {
        for (iVar11 = *(int *)(param_1 + 0x148); iVar11 < *(int *)(param_1 + 0x14c);
            iVar11 = iVar11 + 1) {
          iVar6 = 0;
          iVar1 = *(int *)(param_1 + 0x140);
          for (piVar12 = *(int **)(*(long *)(param_1 + 0x160) +
                                  (long)(iVar11 - *(int *)(param_1 + 0x148)) * 8);
              piVar12 != (int *)0x0; piVar12 = *(int **)(piVar12 + 4)) {
            if ((iVar6 != 0) && (iVar1 < *piVar12)) {
              FUN_00152a08(param_1,iVar1,iVar11,iVar6,*piVar12 - iVar1);
            }
            iVar6 = iVar6 + piVar12[1] * 0x200;
            if ((iVar6 - piVar12[2] != 0) && (*(int *)(param_1 + 0x140) <= *piVar12)) {
              FUN_00152a08(param_1,*piVar12,iVar11,iVar6 - piVar12[2],1);
            }
            iVar1 = *piVar12 + 1;
          }
          if (iVar6 != 0) {
            FUN_00152a08(param_1,iVar1,iVar11,iVar6,*(int *)(param_1 + 0x144) - iVar1);
          }
        }
        piVar9 = piVar9 + -1;
      }
      else {
        if ((iVar6 != 0x40) || (iVar11 = iVar11 - iVar1 >> 1, iVar11 == 0)) {
          return 1;
        }
        piVar9[2] = iVar1;
        piVar9 = piVar9 + 1;
        *piVar9 = iVar1 + iVar11;
      }
    } while (&local_4070 <= piVar9);
  } while( true );
}

