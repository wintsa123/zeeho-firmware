// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrCmnListSort 的调用。
// rea decompile_all
// name: CsrBtGattDbAllocReqHandler
// address: 0x586d34
// body: available
// range: 0x586d34-0x586eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtGattDbAllocReqHandler(long param_1)

{
  short *psVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  long lVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 uVar8;
  uint uVar9;
  short sVar10;
  ushort uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  
  lVar15 = *(long *)(param_1 + 0x18);
  lVar5 = CsrCmnListSearch(param_1 + 0x48,CsrBtGattAppInstFindGattId,lVar15 + 4);
  if (lVar5 == 0) {
    return 0;
  }
  sVar10 = *(short *)(lVar5 + 0x16);
  if (sVar10 == 0) {
    uVar3 = *(ushort *)(lVar15 + 8);
    if (uVar3 == 0) {
      uVar11 = *(ushort *)(lVar15 + 10);
      uVar8 = 1;
    }
    else {
      puVar6 = *(undefined8 **)(param_1 + 0x48);
      uVar11 = *(ushort *)(lVar15 + 10);
      if (puVar6 != (undefined8 *)0x0) {
        uVar14 = (uint)uVar11 + (uint)uVar3;
        uVar13 = 0;
        uVar12 = 0;
        do {
          while( true ) {
            if (*(short *)((long)puVar6 + 0x16) != 0) break;
            puVar6 = (undefined8 *)*puVar6;
LAB_00586ddc:
            uVar7 = uVar12;
            if (puVar6 == (undefined8 *)0x0) goto LAB_00586de0;
          }
          psVar1 = (short *)(puVar6 + 3);
          puVar6 = (undefined8 *)*puVar6;
          uVar2 = *psVar1 + 1;
          uVar9 = (uint)uVar2;
          if (puVar6 == (undefined8 *)0x0) {
            uVar7 = uVar12;
            if (*psVar1 == -1) break;
            uVar4 = ~uVar2;
          }
          else {
            uVar4 = *(short *)((long)puVar6 + 0x16) - uVar2;
          }
          if ((((uVar11 != 0) && ((uint)uVar3 <= (uint)uVar4)) && ((uint)uVar2 <= (uint)uVar11)) &&
             (uVar14 <= (uint)uVar2 + (uint)uVar4)) goto LAB_00586dfc;
          if ((uint)uVar3 == (uint)uVar4) goto LAB_00586dec;
          uVar7 = (uint)uVar4;
          if (uVar7 <= uVar12) goto LAB_00586ddc;
          uVar13 = uVar9;
          uVar12 = uVar7;
        } while (puVar6 != (undefined8 *)0x0);
LAB_00586de0:
        uVar9 = uVar13;
        if (uVar3 < uVar7) {
LAB_00586dec:
          uVar8 = 5;
          if (uVar9 != 0) {
            uVar14 = uVar9 + uVar3;
            uVar11 = (ushort)uVar9;
LAB_00586dfc:
            *(ushort *)(lVar5 + 0x16) = uVar11;
            *(short *)(lVar5 + 0x18) = (short)uVar14;
            CsrCmnListSort(param_1 + 0x48,CsrBtGattAppInstSortByAttributeValue);
            sVar10 = *(short *)(lVar5 + 0x16);
            uVar8 = 0;
            uVar11 = *(ushort *)(lVar15 + 10);
          }
          goto LAB_00586d84;
        }
      }
      uVar8 = 5;
    }
  }
  else {
    uVar11 = *(ushort *)(lVar15 + 10);
    uVar8 = 6;
  }
LAB_00586d84:
  CsrBtGattDbAllocCfmSend
            (*(undefined4 *)(lVar15 + 4),uVar8,0x2e,sVar10,*(undefined2 *)(lVar5 + 0x18),uVar11);
  return 1;
}

