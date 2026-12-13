// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0023f320
// address: 0x23f320
// body: available
// range: 0x23f320-0x23f5c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0023f320(long *param_1,ushort param_2,long param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint local_4;
  
  iVar8 = FUN_0023fad8(param_3,2);
  if (iVar8 != 0) {
    return iVar8;
  }
  lVar10 = *(long *)(param_3 + 8);
  *(long *)(param_3 + 8) = lVar10 + 2;
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(lVar10 + 1);
  FUN_0023fb10(param_3);
  if ((char)param_1[2] == '\x01') {
    local_4 = FUN_0023fad8(param_3,4);
    if (local_4 != 0) {
      return local_4;
    }
    puVar13 = *(undefined1 **)(param_3 + 8);
    *(undefined1 **)(param_3 + 8) = puVar13 + 2;
    *(ushort *)(param_1 + 1) = CONCAT11(*puVar13,puVar13[1]);
    *(undefined1 **)(param_3 + 8) = puVar13 + 4;
    uVar7 = CONCAT11(puVar13[2],puVar13[3]);
    *(ushort *)((long)param_1 + 10) = uVar7;
    FUN_0023fb10(param_3);
    if (0xffff < (ulong)*(ushort *)(param_1 + 1) + (ulong)uVar7) {
      uVar11 = 0x1570;
      goto LAB_0023f3f8;
    }
    *param_1 = 0;
    lVar10 = FUN_0023dfd4((ulong)(uint)uVar7 << 1,&local_4);
    *param_1 = lVar10;
    if (local_4 != 0) {
      return local_4;
    }
    local_4 = FUN_0023fad8(param_3,(ulong)uVar7 << 1);
    if (local_4 != 0) goto LAB_0023f5b0;
    lVar12 = 0;
    do {
      if ((uint)uVar7 <= ((uint)lVar12 & 0xffff)) {
        FUN_0023fb10(param_3);
        goto LAB_0023f448;
      }
      puVar13 = *(undefined1 **)(param_3 + 8);
      *(undefined1 **)(param_3 + 8) = puVar13 + 2;
      uVar1 = *puVar13;
      uVar2 = puVar13[1];
      *(ushort *)(lVar10 + lVar12 * 2) = CONCAT11(uVar1,uVar2);
      lVar12 = lVar12 + 1;
    } while (CONCAT11(uVar1,uVar2) < param_2);
    local_4 = FUN_0023e074(0x1570);
LAB_0023f4a0:
    FUN_0023e068(lVar10);
  }
  else if ((char)param_1[2] == '\x02') {
    local_4 = FUN_0023fad8(param_3);
    if (local_4 != 0) {
      return local_4;
    }
    puVar13 = *(undefined1 **)(param_3 + 8);
    *(undefined1 **)(param_3 + 8) = puVar13 + 2;
    uVar1 = *puVar13;
    uVar2 = puVar13[1];
    *(undefined2 *)(param_1 + 1) = 0;
    uVar14 = (uint)CONCAT11(uVar1,uVar2);
    FUN_0023fb10(param_3);
    *param_1 = 0;
    lVar10 = FUN_0023dfd4(uVar14 * 6,&local_4);
    *param_1 = lVar10;
    if (local_4 != 0) {
      return local_4;
    }
    local_4 = FUN_0023fad8(param_3,uVar14 * 6);
    uVar9 = 0;
    if (local_4 == 0) {
      for (; uVar9 < uVar14; uVar9 = uVar9 + 1 & 0xffff) {
        puVar13 = *(undefined1 **)(param_3 + 8);
        *(undefined1 **)(param_3 + 8) = puVar13 + 2;
        uVar1 = puVar13[1];
        uVar2 = *puVar13;
        lVar12 = lVar10 + (ulong)uVar9 * 6;
        *(ushort *)(lVar10 + (ulong)uVar9 * 6) = CONCAT11(uVar2,uVar1);
        *(undefined1 **)(param_3 + 8) = puVar13 + 4;
        uVar3 = puVar13[3];
        uVar4 = puVar13[2];
        *(ushort *)(lVar12 + 2) = CONCAT11(uVar4,uVar3);
        *(undefined1 **)(param_3 + 8) = puVar13 + 6;
        uVar5 = puVar13[4];
        uVar6 = puVar13[5];
        *(ushort *)(lVar12 + 4) = CONCAT11(uVar5,uVar6);
        if ((CONCAT11(uVar4,uVar3) < CONCAT11(uVar2,uVar1)) || (param_2 <= CONCAT11(uVar5,uVar6))) {
          uVar9 = uVar9 - 1 & 0xffff;
          uVar14 = uVar14 - 1 & 0xffff;
        }
      }
      FUN_0023fb10(param_3);
      *(short *)(param_1 + 1) = (short)uVar14;
      goto LAB_0023f448;
    }
LAB_0023f5b0:
    if (lVar10 != 0) goto LAB_0023f4a0;
  }
  else {
    uVar11 = 0x157f;
LAB_0023f3f8:
    local_4 = FUN_0023e074(uVar11);
  }
  if (local_4 != 0) {
    return local_4;
  }
LAB_0023f448:
  *(undefined1 *)((long)param_1 + 0x11) = 1;
  return 0;
}

