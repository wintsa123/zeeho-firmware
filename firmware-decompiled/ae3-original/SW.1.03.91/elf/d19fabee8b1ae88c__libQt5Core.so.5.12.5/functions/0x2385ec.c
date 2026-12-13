// 功能：功能未能确认；函数体调用了 FUN_0023fab0、FUN_0023fad8。
// rea decompile_all
// name: FUN_002385ec
// address: 0x2385ec
// body: available
// range: 0x2385ec-0x238913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002385ec(ushort *param_1,ushort *param_2,long param_3)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  ushort *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined2 *puVar13;
  ushort *puVar14;
  int iVar15;
  uint uVar16;
  int local_8;
  int local_4;
  
  iVar6 = FUN_0023fab0(param_3);
  local_8 = FUN_0023fad8(param_3,2);
  iVar15 = local_8;
  if (local_8 == 0) {
    puVar8 = *(undefined1 **)(param_3 + 8);
    *(undefined1 **)(param_3 + 8) = puVar8 + 2;
    uVar5 = CONCAT11(*puVar8,puVar8[1]);
    *param_2 = uVar5;
    FUN_0023fb10(param_3);
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    puVar9 = (ushort *)FUN_0023dfd4((uint)uVar5 * 0x18,&local_8);
    iVar15 = local_8;
    *(ushort **)(param_2 + 4) = puVar9;
    if (local_8 == 0) {
      puVar14 = puVar9;
      for (uVar16 = 0; uVar5 != uVar16; uVar16 = uVar16 + 1 & 0xffff) {
        local_8 = FUN_0023fad8(param_3,2);
        if (local_8 != 0) goto LAB_002386d0;
        puVar8 = *(undefined1 **)(param_3 + 8);
        *(undefined1 **)(param_3 + 8) = puVar8 + 2;
        uVar2 = puVar8[1];
        uVar3 = *puVar8;
        FUN_0023fb10(param_3);
        uVar7 = FUN_0023fab0(param_3);
        local_8 = FUN_0023fab8(param_3,(uint)CONCAT11(uVar3,uVar2) + iVar6);
        if (local_8 != 0) goto LAB_002386d0;
        local_4 = FUN_0023fad8(param_3,4);
        if (local_4 == 0) {
          puVar8 = *(undefined1 **)(param_3 + 8);
          *(undefined1 **)(param_3 + 8) = puVar8 + 2;
          *puVar14 = CONCAT11(*puVar8,puVar8[1]);
          *(undefined1 **)(param_3 + 8) = puVar8 + 4;
          puVar14[1] = CONCAT11(puVar8[2],puVar8[3]);
          FUN_0023fb10(param_3);
          uVar4 = *puVar14;
          if (*param_1 < uVar4) {
            *param_1 = uVar4;
          }
          uVar1 = uVar4 - 1 & 0xffff;
          puVar14[4] = 0;
          puVar14[5] = 0;
          puVar14[6] = 0;
          puVar14[7] = 0;
          lVar10 = FUN_0023dfd4((ulong)uVar1 << 1,&local_4);
          *(long *)(puVar14 + 4) = lVar10;
          if (local_4 != 0) goto LAB_002387ec;
          local_4 = FUN_0023fad8(param_3,uVar1 << 1);
          if (local_4 != 0) {
LAB_002387dc:
            if (lVar10 != 0) {
              FUN_0023e068(lVar10);
            }
            goto LAB_002387ec;
          }
          for (lVar12 = 0; ((uint)lVar12 & 0xffff) < uVar1; lVar12 = lVar12 + 1) {
            puVar8 = *(undefined1 **)(param_3 + 8);
            *(undefined1 **)(param_3 + 8) = puVar8 + 2;
            *(ushort *)(lVar10 + lVar12 * 2) = CONCAT11(*puVar8,puVar8[1]);
          }
          FUN_0023fb10(param_3);
          uVar4 = puVar14[1];
          puVar14[8] = 0;
          puVar14[9] = 0;
          puVar14[10] = 0;
          puVar14[0xb] = 0;
          lVar12 = (ulong)uVar4 * 4;
          lVar11 = FUN_0023dfd4(lVar12,&local_4);
          *(long *)(puVar14 + 8) = lVar11;
          if (local_4 != 0) goto LAB_002387dc;
          local_4 = FUN_0023fad8(param_3,(ulong)uVar4 << 2);
          if (local_4 != 0) {
            if (lVar11 != 0) {
              FUN_0023e068(lVar11);
            }
            goto LAB_002387dc;
          }
          for (puVar13 = (undefined2 *)(lVar11 + 2); (undefined2 *)(lVar11 + lVar12 + 2) != puVar13;
              puVar13 = puVar13 + 2) {
            puVar8 = *(undefined1 **)(param_3 + 8);
            *(undefined1 **)(param_3 + 8) = puVar8 + 2;
            puVar13[-1] = CONCAT11(*puVar8,puVar8[1]);
            *(undefined1 **)(param_3 + 8) = puVar8 + 4;
            *puVar13 = CONCAT11(puVar8[2],puVar8[3]);
          }
          FUN_0023fb10(param_3);
          local_8 = 0;
        }
        else {
LAB_002387ec:
          local_8 = local_4;
          if (local_4 != 0) {
LAB_002386d0:
            for (puVar14 = puVar9; puVar14 != puVar9 + (ulong)uVar16 * 0xc; puVar14 = puVar14 + 0xc)
            {
              FUN_00236e28(puVar14);
            }
            if (puVar9 != (ushort *)0x0) {
              FUN_0023e068(puVar9);
            }
            return local_8;
          }
        }
        puVar14 = puVar14 + 0xc;
        local_8 = FUN_0023fab8(param_3,uVar7);
      }
    }
  }
  return iVar15;
}

