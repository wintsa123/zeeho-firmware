// 功能：功能未能确认；可见将 0 写入 lVar15 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00236fe4
// address: 0x236fe4
// body: available
// range: 0x236fe4-0x2374db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00236fe4(long param_1,ushort *param_2,long param_3)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined2 *puVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  long lVar18;
  int local_8;
  int local_4;
  
  iVar6 = FUN_0023fab0(param_3);
  local_8 = FUN_0023fad8(param_3,2);
  iVar17 = local_8;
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
    lVar9 = FUN_0023dfd4((uint)uVar5 * 0x28,&local_8);
    iVar17 = local_8;
    *(long *)(param_2 + 4) = lVar9;
    if (local_8 == 0) {
      for (lVar16 = 0; ((uint)lVar16 & 0xffff) < (uint)uVar5; lVar16 = lVar16 + 1) {
        local_8 = FUN_0023fad8(param_3,2);
        if (local_8 != 0) goto LAB_002370cc;
        puVar8 = *(undefined1 **)(param_3 + 8);
        *(undefined1 **)(param_3 + 8) = puVar8 + 2;
        uVar2 = puVar8[1];
        uVar3 = *puVar8;
        FUN_0023fb10(param_3);
        uVar7 = FUN_0023fab0(param_3);
        local_8 = FUN_0023fab8(param_3,(uint)CONCAT11(uVar3,uVar2) + iVar6);
        if (local_8 != 0) goto LAB_002370cc;
        local_4 = FUN_0023fad8(param_3,2);
        if (local_4 == 0) {
          puVar8 = *(undefined1 **)(param_3 + 8);
          *(undefined1 **)(param_3 + 8) = puVar8 + 2;
          lVar18 = lVar16 * 0x28;
          lVar15 = lVar9 + lVar18;
          *(ushort *)(lVar15 + 0x20) = CONCAT11(*puVar8,puVar8[1]);
          FUN_0023fb10(param_3);
          uVar4 = *(ushort *)(lVar15 + 0x20);
          if (*(ushort *)(param_1 + 0x18) < uVar4) {
            *(ushort *)(param_1 + 0x18) = uVar4;
          }
          *(undefined8 *)(lVar9 + lVar18) = 0;
          lVar10 = FUN_0023dfd4((ulong)uVar4 << 1,&local_4);
          *(long *)(lVar9 + lVar18) = lVar10;
          if (local_4 != 0) goto LAB_002371d8;
          local_4 = FUN_0023fad8(param_3,(ulong)uVar4 << 1);
          if (local_4 != 0) {
LAB_002371c8:
            if (lVar10 != 0) {
              FUN_0023e068(lVar10);
            }
            goto LAB_002371d8;
          }
          for (lVar18 = 0; ((uint)lVar18 & 0xffff) < (uint)uVar4; lVar18 = lVar18 + 1) {
            puVar8 = *(undefined1 **)(param_3 + 8);
            *(undefined1 **)(param_3 + 8) = puVar8 + 2;
            *(ushort *)(lVar10 + lVar18 * 2) = CONCAT11(*puVar8,puVar8[1]);
          }
          FUN_0023fb10(param_3);
          local_4 = FUN_0023fad8(param_3,2);
          if (local_4 != 0) goto LAB_002371c8;
          puVar8 = *(undefined1 **)(param_3 + 8);
          *(undefined1 **)(param_3 + 8) = puVar8 + 2;
          uVar4 = CONCAT11(*puVar8,puVar8[1]);
          *(ushort *)(lVar15 + 0x22) = uVar4;
          if (*(ushort *)(param_1 + 0x38) < uVar4) {
            *(ushort *)(param_1 + 0x38) = uVar4;
          }
          FUN_0023fb10(param_3);
          *(undefined8 *)(lVar15 + 8) = 0;
          uVar1 = *(ushort *)(lVar15 + 0x22) - 1 & 0xffff;
          lVar18 = FUN_0023dfd4((ulong)uVar1 << 1,&local_4);
          *(long *)(lVar15 + 8) = lVar18;
          if (local_4 != 0) goto LAB_002371c8;
          local_4 = FUN_0023fad8(param_3,uVar1 << 1);
          if (local_4 != 0) {
LAB_0023729c:
            if (lVar18 != 0) {
              FUN_0023e068(lVar18);
            }
            goto LAB_002371c8;
          }
          for (lVar11 = 0; ((uint)lVar11 & 0xffff) < uVar1; lVar11 = lVar11 + 1) {
            puVar8 = *(undefined1 **)(param_3 + 8);
            *(undefined1 **)(param_3 + 8) = puVar8 + 2;
            *(ushort *)(lVar18 + lVar11 * 2) = CONCAT11(*puVar8,puVar8[1]);
          }
          FUN_0023fb10(param_3);
          local_4 = FUN_0023fad8(param_3,2);
          if (local_4 != 0) goto LAB_0023729c;
          puVar8 = *(undefined1 **)(param_3 + 8);
          *(undefined1 **)(param_3 + 8) = puVar8 + 2;
          *(ushort *)(lVar15 + 0x24) = CONCAT11(*puVar8,puVar8[1]);
          FUN_0023fb10(param_3);
          uVar4 = *(ushort *)(lVar15 + 0x24);
          if (*(ushort *)(param_1 + 0x58) < uVar4) {
            *(ushort *)(param_1 + 0x58) = uVar4;
          }
          *(undefined8 *)(lVar15 + 0x10) = 0;
          lVar11 = FUN_0023dfd4((ulong)uVar4 << 1,&local_4);
          *(long *)(lVar15 + 0x10) = lVar11;
          if (local_4 != 0) goto LAB_0023729c;
          local_4 = FUN_0023fad8(param_3,(ulong)uVar4 << 1);
          if (local_4 != 0) {
LAB_00237374:
            if (lVar11 != 0) {
              FUN_0023e068(lVar11);
            }
            goto LAB_0023729c;
          }
          for (lVar13 = 0; ((uint)lVar13 & 0xffff) < (uint)uVar4; lVar13 = lVar13 + 1) {
            puVar8 = *(undefined1 **)(param_3 + 8);
            *(undefined1 **)(param_3 + 8) = puVar8 + 2;
            *(ushort *)(lVar11 + lVar13 * 2) = CONCAT11(*puVar8,puVar8[1]);
          }
          FUN_0023fb10(param_3);
          local_4 = FUN_0023fad8(param_3,2);
          if (local_4 != 0) goto LAB_00237374;
          puVar8 = *(undefined1 **)(param_3 + 8);
          *(undefined1 **)(param_3 + 8) = puVar8 + 2;
          *(ushort *)(lVar15 + 0x26) = CONCAT11(*puVar8,puVar8[1]);
          FUN_0023fb10(param_3);
          *(undefined8 *)(lVar15 + 0x18) = 0;
          uVar4 = *(ushort *)(lVar15 + 0x26);
          lVar13 = (ulong)uVar4 * 4;
          lVar12 = FUN_0023dfd4(lVar13,&local_4);
          *(long *)(lVar15 + 0x18) = lVar12;
          if (local_4 != 0) goto LAB_00237374;
          local_4 = FUN_0023fad8(param_3,(ulong)uVar4 << 2);
          if (local_4 != 0) {
            if (lVar12 != 0) {
              FUN_0023e068(lVar12);
            }
            goto LAB_00237374;
          }
          for (puVar14 = (undefined2 *)(lVar12 + 2); (undefined2 *)(lVar12 + lVar13 + 2) != puVar14;
              puVar14 = puVar14 + 2) {
            puVar8 = *(undefined1 **)(param_3 + 8);
            *(undefined1 **)(param_3 + 8) = puVar8 + 2;
            puVar14[-1] = CONCAT11(*puVar8,puVar8[1]);
            *(undefined1 **)(param_3 + 8) = puVar8 + 4;
            *puVar14 = CONCAT11(puVar8[2],puVar8[3]);
          }
          FUN_0023fb10(param_3);
          local_8 = 0;
        }
        else {
LAB_002371d8:
          local_8 = local_4;
          if (local_4 != 0) {
LAB_002370cc:
            for (lVar15 = lVar9; lVar15 != lVar9 + lVar16 * 0x28; lVar15 = lVar15 + 0x28) {
              FUN_00236f88(lVar15);
            }
            if (lVar9 != 0) {
              FUN_0023e068(lVar9);
            }
            return local_8;
          }
        }
        local_8 = FUN_0023fab8(param_3,uVar7);
      }
    }
  }
  return iVar17;
}

