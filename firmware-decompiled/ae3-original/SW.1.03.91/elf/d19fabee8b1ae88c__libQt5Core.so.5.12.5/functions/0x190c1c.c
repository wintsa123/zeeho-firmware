// 功能：功能未能确认；可见将 0 写入 lVar17 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00190c1c
// address: 0x190c1c
// body: available
// range: 0x190c1c-0x190fb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00190c1c(ushort *param_1,uint param_2,long param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  ulong uVar20;
  int local_8;
  int local_4;
  
  uVar20 = (ulong)(param_2 & 0xffff);
  iVar5 = FUN_0023fab0(param_3);
  local_8 = FUN_0023fad8(param_3,2);
  if (local_8 != 0) {
    return local_8;
  }
  puVar9 = *(undefined1 **)(param_3 + 8);
  *(undefined1 **)(param_3 + 8) = puVar9 + 2;
  uVar3 = CONCAT11(*puVar9,puVar9[1]);
  *param_1 = uVar3;
  FUN_0023fb10(param_3);
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  lVar10 = FUN_0023dfd4((ulong)uVar3 << 4,&local_8);
  *(long *)(param_1 + 4) = lVar10;
  if (local_8 != 0) {
    return local_8;
  }
  lVar19 = 0;
LAB_00190cd8:
  uVar18 = (uint)lVar19;
  if ((uint)uVar3 <= (uVar18 & 0xffff)) {
    return 0;
  }
  local_8 = FUN_0023fad8(param_3,2);
  if (local_8 != 0) goto LAB_00190d24;
  puVar9 = *(undefined1 **)(param_3 + 8);
  *(undefined1 **)(param_3 + 8) = puVar9 + 2;
  uVar1 = puVar9[1];
  uVar2 = *puVar9;
  FUN_0023fb10(param_3);
  uVar6 = FUN_0023fab0(param_3);
  local_8 = FUN_0023fab8(param_3,(uint)CONCAT11(uVar2,uVar1) + iVar5);
  if (local_8 != 0) goto LAB_00190d24;
  iVar7 = FUN_0023fab0(param_3);
  local_4 = FUN_0023fad8(param_3,2);
  iVar16 = local_4;
  if (local_4 == 0) {
    puVar9 = *(undefined1 **)(param_3 + 8);
    *(undefined1 **)(param_3 + 8) = puVar9 + 2;
    uVar4 = CONCAT11(*puVar9,puVar9[1]);
    *(ushort *)(lVar10 + lVar19 * 0x10) = uVar4;
    lVar17 = lVar10 + lVar19 * 0x10;
    FUN_0023fb10(param_3);
    *(undefined8 *)(lVar17 + 8) = 0;
    lVar11 = FUN_0023dfd4((ulong)uVar4 << 3,&local_4);
    iVar16 = local_4;
    *(long *)(lVar17 + 8) = lVar11;
    if (local_4 == 0) {
      for (lVar17 = 0; ((uint)lVar17 & 0xffff) < (uint)uVar4; lVar17 = lVar17 + 1) {
        *(undefined8 *)(lVar11 + lVar17 * 8) = 0;
        lVar12 = FUN_0023dfd4(uVar20 * 0x18,&local_4);
        *(long *)(lVar11 + lVar17 * 8) = lVar12;
        if (local_4 != 0) goto LAB_00190e64;
        for (uVar14 = 0; uVar20 != uVar14; uVar14 = uVar14 + 1) {
          local_4 = FUN_0023fad8(param_3,2);
          if (local_4 != 0) {
LAB_00190e98:
            lVar13 = lVar12 + uVar14 * 0x18;
            for (; lVar13 != lVar12; lVar12 = lVar12 + 0x18) {
              FUN_00238984(lVar12);
            }
            goto LAB_00190e64;
          }
          puVar9 = *(undefined1 **)(param_3 + 8);
          *(undefined1 **)(param_3 + 8) = puVar9 + 2;
          uVar1 = *puVar9;
          uVar2 = puVar9[1];
          FUN_0023fb10(param_3);
          if (CONCAT11(uVar1,uVar2) == 0) {
            *(undefined1 *)(lVar12 + uVar14 * 0x18) = 0;
          }
          else {
            uVar8 = FUN_0023fab0(param_3);
            local_4 = FUN_0023fab8(param_3,iVar7 + (uint)CONCAT11(uVar1,uVar2));
            if ((local_4 != 0) ||
               (local_4 = FUN_002380a8(lVar12 + uVar14 * 0x18,param_3), local_4 != 0))
            goto LAB_00190e98;
            local_4 = FUN_0023fab8(param_3,uVar8);
          }
        }
      }
    }
  }
  goto LAB_00190e28;
LAB_00190e64:
  for (lVar12 = 0; ((uint)lVar12 & 0xffff) < ((uint)lVar17 & 0xffff); lVar12 = lVar12 + 1) {
    lVar15 = *(long *)(lVar11 + lVar12 * 8);
    for (lVar13 = lVar15; uVar20 * 0x18 + lVar15 != lVar13; lVar13 = lVar13 + 0x18) {
      FUN_00238984(lVar13);
    }
    if (lVar15 != 0) {
      FUN_0023e068(lVar15);
    }
  }
  FUN_0023e068(lVar11);
  iVar16 = local_4;
LAB_00190e28:
  lVar19 = lVar19 + 1;
  local_8 = iVar16;
  if (iVar16 != 0) {
LAB_00190d24:
    for (lVar19 = 0; ((uint)lVar19 & 0xffff) < (uVar18 & 0xffff); lVar19 = lVar19 + 1) {
      FUN_00238a40(lVar10 + lVar19 * 0x10,uVar20);
    }
    if (lVar10 != 0) {
      FUN_0023e068(lVar10);
    }
    return local_8;
  }
  local_8 = FUN_0023fab8(param_3,uVar6);
  goto LAB_00190cd8;
}

