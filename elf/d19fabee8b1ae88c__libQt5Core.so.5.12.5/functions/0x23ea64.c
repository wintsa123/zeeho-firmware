// 功能：功能未能确认；检查条件 param_1[1] != 0。
// rea decompile_all
// name: FUN_0023ea64
// address: 0x23ea64
// body: available
// range: 0x23ea64-0x23eeaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0023ea64(long *param_1,long param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  uint local_18;
  uint local_14;
  int local_8;
  int local_4;
  
  iVar7 = FUN_0023fab0(param_2);
  local_8 = FUN_0023fad8(param_2,2);
  iVar15 = local_8;
  if (local_8 == 0) {
    puVar11 = *(undefined1 **)(param_2 + 8);
    *(undefined1 **)(param_2 + 8) = puVar11 + 2;
    uVar5 = CONCAT11(*puVar11,puVar11[1]);
    uVar3 = (uint)uVar5;
    *(ushort *)(param_1 + 2) = uVar5;
    FUN_0023fb10(param_2);
    *param_1 = 0;
    lVar12 = FUN_0023dfd4((ulong)uVar3 << 4,&local_8);
    *param_1 = lVar12;
    iVar15 = local_8;
    if (local_8 == 0) {
      lVar12 = FUN_0023dfd4((ulong)uVar3 << 2,&local_8);
      iVar15 = local_8;
      param_1[1] = lVar12;
      if (local_8 == 0) {
        plVar13 = (long *)*param_1;
        plVar14 = plVar13;
        for (local_14 = 0; uVar3 != local_14; local_14 = local_14 + 1 & 0xffff) {
          local_8 = FUN_0023fad8(param_2,2);
          if (local_8 != 0) {
LAB_0023ee6c:
            if (param_1[1] != 0) {
              FUN_0023e068();
              param_1[1] = 0;
            }
            for (lVar12 = 0; ((uint)lVar12 & 0xffff) < local_14; lVar12 = lVar12 + 1) {
              FUN_0023e238(plVar13 + lVar12 * 2,param_3);
            }
            goto LAB_0023eb18;
          }
          puVar11 = *(undefined1 **)(param_2 + 8);
          *(undefined1 **)(param_2 + 8) = puVar11 + 2;
          uVar1 = puVar11[1];
          uVar2 = *puVar11;
          FUN_0023fb10(param_2);
          uVar8 = FUN_0023fab0(param_2);
          local_8 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar2,uVar1) + iVar7);
          if (local_8 != 0) goto LAB_0023ee6c;
          iVar9 = FUN_0023fab0(param_2);
          local_4 = FUN_0023fad8(param_2,6);
          iVar17 = local_4;
          if (local_4 == 0) {
            puVar11 = *(undefined1 **)(param_2 + 8);
            *(undefined1 **)(param_2 + 8) = puVar11 + 2;
            *(ushort *)(plVar14 + 1) = CONCAT11(*puVar11,puVar11[1]);
            *(undefined1 **)(param_2 + 8) = puVar11 + 4;
            *(ushort *)((long)plVar14 + 10) = CONCAT11(puVar11[2],puVar11[3]);
            *(undefined1 **)(param_2 + 8) = puVar11 + 6;
            uVar5 = CONCAT11(puVar11[4],puVar11[5]);
            *(ushort *)((long)plVar14 + 0xc) = uVar5;
            FUN_0023fb10(param_2);
            *plVar14 = 0;
            lVar12 = FUN_0023dfd4((uint)uVar5 * 0x90,&local_4);
            iVar17 = local_4;
            *plVar14 = lVar12;
            if (local_4 == 0) {
              if (param_3 == 0) {
                bVar6 = (short)plVar14[1] == 7;
              }
              else if (param_3 == 1) {
                bVar6 = (short)plVar14[1] == 9;
              }
              else {
                bVar6 = false;
              }
              lVar18 = lVar12;
              for (local_18 = 0; uVar5 != local_18; local_18 = local_18 + 1 & 0xffff) {
                local_4 = FUN_0023fad8(param_2,2);
                if (local_4 != 0) {
LAB_0023ed04:
                  lVar18 = lVar12 + (ulong)local_18 * 0x90;
                  for (; lVar18 != lVar12; lVar12 = lVar12 + 0x90) {
                    if (param_3 == 0) {
                      FUN_0023663c();
                    }
                    else {
                      FUN_0023d780(lVar12,(short)plVar14[1]);
                    }
                  }
                  if (*plVar14 != 0) {
                    FUN_0023e068();
                    *plVar14 = 0;
                  }
                  iVar17 = local_4;
                  break;
                }
                puVar11 = *(undefined1 **)(param_2 + 8);
                *(undefined1 **)(param_2 + 8) = puVar11 + 2;
                iVar16 = (uint)CONCAT11(*puVar11,puVar11[1]) + iVar9;
                FUN_0023fb10(param_2);
                uVar10 = FUN_0023fab0(param_2);
                if (bVar6) {
                  local_4 = FUN_0023fab8(param_2,iVar16);
                  if ((local_4 == 0) && (local_4 = FUN_0023fad8(param_2,8), local_4 == 0)) {
                    puVar11 = *(undefined1 **)(param_2 + 8);
                    *(undefined1 **)(param_2 + 8) = puVar11 + 2;
                    if (CONCAT11(*puVar11,puVar11[1]) == 1) {
                      *(undefined1 **)(param_2 + 8) = puVar11 + 4;
                      *(ushort *)(plVar14 + 1) = CONCAT11(puVar11[2],puVar11[3]);
                      *(undefined1 **)(param_2 + 8) = puVar11 + 8;
                      uVar4 = (*(uint *)(puVar11 + 4) & 0xff00ff00) >> 8 |
                              (*(uint *)(puVar11 + 4) & 0xff00ff) << 8;
                      iVar16 = iVar16 + (uVar4 >> 0x10 | uVar4 << 0x10);
                      FUN_0023fb10(param_2);
                      goto LAB_0023edec;
                    }
                  }
                  goto LAB_0023ed04;
                }
LAB_0023edec:
                local_4 = FUN_0023fab8(param_2,iVar16);
                if (local_4 != 0) goto LAB_0023ed04;
                if (param_3 == 0) {
                  local_4 = FUN_00233e08();
                }
                else {
                  local_4 = FUN_0023b0a8(lVar18,param_2,(short)plVar14[1]);
                }
                lVar18 = lVar18 + 0x90;
                if (local_4 != 0) goto LAB_0023ed04;
                local_4 = FUN_0023fab8(param_2,uVar10);
              }
            }
          }
          plVar14 = plVar14 + 2;
          local_8 = iVar17;
          if (iVar17 != 0) goto LAB_0023ee6c;
          local_8 = FUN_0023fab8(param_2,uVar8);
        }
      }
      else {
LAB_0023eb18:
        if (*param_1 != 0) {
          FUN_0023e068();
          *param_1 = 0;
        }
        iVar15 = local_8;
      }
    }
  }
  return iVar15;
}

