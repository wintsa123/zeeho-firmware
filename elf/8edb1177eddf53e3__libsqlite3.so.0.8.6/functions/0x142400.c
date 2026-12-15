// 功能：功能未能确认；通过 param_1 + 0x78 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00142400
// address: 0x142400
// body: available
// range: 0x142400-0x142637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x142454 to 0x142210 FUN_00142210 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00142400(undefined1 *param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  uint uVar13;
  undefined1 *puVar14;
  int iVar15;
  
  lVar3 = *(long *)(param_1 + 0x48);
  lVar4 = *(long *)(param_1 + 0x50);
  bVar6 = param_1[9];
  iVar10 = FUN_00142254(param_1,*(undefined1 *)(lVar4 + (ulong)bVar6));
  if (iVar10 == 0) {
    iVar10 = *(int *)(lVar3 + 0x30);
    lVar2 = lVar4 + (ulong)bVar6;
    param_1[0xc] = 0;
    *(short *)(param_1 + 0x18) = (short)iVar10 + -1;
    uVar5 = *(uint *)(lVar3 + 0x34);
    uVar1 = (uint)bVar6 + (uint)(byte)param_1[10] + 8;
    *(short *)(param_1 + 0x12) = (short)uVar1;
    *(ulong *)(param_1 + 0x68) = lVar4 + (ulong)(byte)param_1[10];
    puVar14 = (undefined1 *)(lVar4 + (ulong)uVar1);
    *(long *)(param_1 + 0x58) = lVar4 + (int)uVar5;
    *(undefined1 **)(param_1 + 0x60) = puVar14;
    uVar7 = *(undefined1 *)(lVar2 + 5);
    uVar8 = *(undefined1 *)(lVar2 + 6);
    uVar9 = CONCAT11(*(undefined1 *)(lVar2 + 3),*(undefined1 *)(lVar2 + 4));
    *(ushort *)(param_1 + 0x16) = uVar9;
    if ((iVar10 - 8U) / 6 < (uint)uVar9) {
      uVar12 = 0xfc17;
    }
    else {
      uVar1 = uVar1 + (uint)uVar9 * 2;
      iVar10 = uVar5 - 4;
      if ((*(uint *)(*(long *)(lVar3 + 8) + 0x30) >> 0x15 & 1) != 0) {
        if (param_1[8] == '\0') {
          iVar10 = uVar5 - 5;
        }
        for (iVar15 = 0; iVar15 < (int)(uint)*(ushort *)(param_1 + 0x16); iVar15 = iVar15 + 1) {
          uVar13 = (uint)CONCAT11(*puVar14,puVar14[1]);
          if (uVar13 < uVar1 || iVar10 < (int)uVar13) {
            uVar12 = 0xfc33;
            goto LAB_0014243c;
          }
          puVar14 = puVar14 + 2;
          uVar11 = (**(code **)(param_1 + 0x78))(param_1,lVar4 + (int)uVar13);
          if ((int)uVar5 < (int)(uVar13 + (uVar11 & 0xffff))) {
            uVar12 = 0xfc38;
            goto LAB_0014243c;
          }
        }
        if (param_1[8] == '\0') {
          iVar10 = iVar10 + 1;
        }
      }
      uVar13 = (uint)CONCAT11(*(undefined1 *)(lVar2 + 1),*(undefined1 *)(lVar2 + 2));
      iVar15 = (CONCAT11(uVar7,uVar8) - 1 & 0xffff) + 1 + (uint)*(byte *)(lVar2 + 7);
      if (uVar13 != 0) {
        if (uVar13 < uVar1) {
          uVar12 = 0xfc4a;
          goto LAB_0014243c;
        }
        do {
          if (iVar10 < (int)uVar13) {
            uVar12 = 0xfc4f;
            goto LAB_0014243c;
          }
          lVar3 = lVar4 + (int)uVar13;
          uVar11 = (uint)CONCAT11(*(undefined1 *)(lVar3 + 2),*(undefined1 *)(lVar3 + 3));
          iVar15 = iVar15 + uVar11;
          uVar11 = uVar13 + uVar11;
          uVar13 = (uint)CONCAT11(*(undefined1 *)(lVar4 + (int)uVar13),*(undefined1 *)(lVar3 + 1));
        } while (uVar11 + 3 < uVar13);
        if (uVar13 != 0) {
          uVar12 = 0xfc59;
          goto LAB_0014243c;
        }
        if (uVar5 < uVar11) {
          uVar12 = 0xfc5d;
          goto LAB_0014243c;
        }
      }
      if (iVar15 <= (int)uVar5) {
        *(short *)(param_1 + 0x14) = (short)iVar15 - (short)uVar1;
        *param_1 = 1;
        return 0;
      }
      uVar12 = 0xfc69;
    }
  }
  else {
    uVar12 = 0xfc04;
  }
LAB_0014243c:
  uVar12 = FUN_00142210(uVar12);
  return uVar12;
}

