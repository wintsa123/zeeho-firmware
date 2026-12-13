// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00233e08
// address: 0x233e08
// body: available
// range: 0x233e08-0x23663b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00233e08(long *param_1,long param_2,undefined2 param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  undefined2 *puVar25;
  undefined1 *puVar26;
  uint uVar27;
  long *plVar28;
  uint uVar29;
  long lVar30;
  uint uVar31;
  uint local_50;
  uint local_30;
  long *local_28;
  long local_18;
  uint local_c;
  uint local_8;
  uint local_4;
  
  uVar27 = local_4;
  switch(param_3) {
  case 1:
    iVar12 = FUN_0023fab0(param_2);
    local_4 = FUN_0023fad8(param_2,4);
    if (local_4 != 0) {
      return local_4;
    }
    lVar22 = *(long *)(param_2 + 8);
    *(long *)(param_2 + 8) = lVar22 + 2;
    *(undefined1 *)(param_1 + 5) = *(undefined1 *)(lVar22 + 1);
    *(long *)(param_2 + 8) = lVar22 + 4;
    uVar6 = *(undefined1 *)(lVar22 + 3);
    uVar7 = *(undefined1 *)(lVar22 + 2);
    FUN_0023fb10(param_2);
    uVar15 = FUN_0023fab0(param_2);
    local_4 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar12);
    if (local_4 != 0) {
      return local_4;
    }
    plVar16 = param_1 + 2;
    local_4 = FUN_0023ef28(plVar16,param_2);
    if (local_4 != 0) {
      return local_4;
    }
    local_4 = FUN_0023fab8(param_2,uVar15);
    if ((char)param_1[5] == '\x01') {
      local_4 = FUN_0023fad8(param_2,2);
      if (local_4 == 0) {
        puVar26 = *(undefined1 **)(param_2 + 8);
        *(undefined1 **)(param_2 + 8) = puVar26 + 2;
        *(ushort *)param_1 = CONCAT11(*puVar26,puVar26[1]);
LAB_00233f6c:
        local_4 = 0;
        FUN_0023fb10(param_2);
        return 0;
      }
    }
    else {
      uVar27 = local_4;
      if ((char)param_1[5] != '\x02') goto switchD_00233e50_caseD_7;
      local_4 = FUN_0023fad8(param_2);
      if (local_4 == 0) {
        puVar26 = *(undefined1 **)(param_2 + 8);
        *(undefined1 **)(param_2 + 8) = puVar26 + 2;
        uVar10 = CONCAT11(*puVar26,puVar26[1]);
        *(ushort *)(param_1 + 1) = uVar10;
        FUN_0023fb10(param_2);
        *param_1 = 0;
        lVar22 = FUN_0023dfd4((ulong)(uint)uVar10 << 1,&local_4);
        *param_1 = lVar22;
        if (local_4 == 0) {
          local_4 = FUN_0023fad8(param_2,(ulong)uVar10 << 1);
          if (local_4 == 0) {
            for (lVar30 = 0; ((uint)lVar30 & 0xffff) < (uint)uVar10; lVar30 = lVar30 + 1) {
              puVar26 = *(undefined1 **)(param_2 + 8);
              *(undefined1 **)(param_2 + 8) = puVar26 + 2;
              *(ushort *)(lVar22 + lVar30 * 2) = CONCAT11(*puVar26,puVar26[1]);
            }
            goto LAB_00233f6c;
          }
          if (lVar22 != 0) {
            FUN_0023e068(lVar22);
          }
        }
      }
    }
    break;
  case 2:
    iVar12 = FUN_0023fab0(param_2);
    local_8 = FUN_0023fad8(param_2,4);
    if (local_8 != 0) {
      return local_8;
    }
    puVar26 = *(undefined1 **)(param_2 + 8);
    *(undefined1 **)(param_2 + 8) = puVar26 + 2;
    *(ushort *)(param_1 + 4) = CONCAT11(*puVar26,puVar26[1]);
    *(undefined1 **)(param_2 + 8) = puVar26 + 4;
    uVar6 = puVar26[3];
    uVar7 = puVar26[2];
    FUN_0023fb10(param_2);
    uVar15 = FUN_0023fab0(param_2);
    local_8 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar12);
    if (local_8 != 0) {
      return local_8;
    }
    local_8 = FUN_0023ef28(param_1 + 1,param_2);
    if (local_8 != 0) {
      return local_8;
    }
    local_8 = FUN_0023fab8(param_2,uVar15);
    local_8 = FUN_0023fad8(param_2,2);
    if (local_8 == 0) {
      puVar26 = *(undefined1 **)(param_2 + 8);
      *(undefined1 **)(param_2 + 8) = puVar26 + 2;
      uVar10 = CONCAT11(*puVar26,puVar26[1]);
      *(ushort *)((long)param_1 + 0x22) = uVar10;
      FUN_0023fb10(param_2);
      *param_1 = 0;
      lVar22 = FUN_0023dfd4((ulong)(uint)uVar10 << 4,&local_8);
      *param_1 = lVar22;
      if (local_8 == 0) {
        lVar30 = 0;
        while( true ) {
          uVar27 = (uint)lVar30 & 0xffff;
          if (uVar10 <= uVar27) {
            return 0;
          }
          local_8 = FUN_0023fad8(param_2,2);
          if (local_8 != 0) break;
          puVar26 = *(undefined1 **)(param_2 + 8);
          *(undefined1 **)(param_2 + 8) = puVar26 + 2;
          uVar6 = *puVar26;
          uVar7 = puVar26[1];
          FUN_0023fb10(param_2);
          uVar15 = FUN_0023fab0(param_2);
          local_8 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar6,uVar7) + iVar12);
          if (local_8 != 0) break;
          local_4 = FUN_0023fad8(param_2,2);
          if (local_4 == 0) {
            puVar26 = *(undefined1 **)(param_2 + 8);
            lVar23 = lVar30 * 0x10;
            *(undefined1 **)(param_2 + 8) = puVar26 + 2;
            uVar9 = CONCAT11(*puVar26,puVar26[1]);
            uVar29 = (uint)uVar9;
            *(ushort *)(lVar22 + lVar23 + 8) = uVar9;
            FUN_0023fb10(param_2);
            *(undefined8 *)(lVar22 + lVar23) = 0;
            if (uVar29 != 0) {
              lVar24 = FUN_0023dfd4((ulong)uVar29 << 1,&local_4);
              *(long *)(lVar22 + lVar23) = lVar24;
              if (local_4 == 0) {
                local_4 = FUN_0023fad8(param_2,(ulong)uVar9 << 1);
                if (local_4 == 0) {
                  lVar23 = 0;
                  do {
                    puVar26 = *(undefined1 **)(param_2 + 8);
                    *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                    *(ushort *)(lVar24 + lVar23 * 2) = CONCAT11(*puVar26,puVar26[1]);
                    lVar23 = lVar23 + 1;
                  } while (((uint)lVar23 & 0xffff) < uVar29);
                  FUN_0023fb10(param_2);
                  goto LAB_00234210;
                }
                if (lVar24 != 0) {
                  FUN_0023e068(lVar24);
                }
              }
              goto LAB_00234274;
            }
LAB_00234210:
            local_8 = 0;
          }
          else {
LAB_00234274:
            local_8 = local_4;
            if (local_4 != 0) break;
          }
          lVar30 = lVar30 + 1;
          local_8 = FUN_0023fab8(param_2,uVar15);
        }
        for (lVar30 = 0; ((uint)lVar30 & 0xffff) < uVar27; lVar30 = lVar30 + 1) {
          FUN_00231cd4(lVar22 + lVar30 * 0x10);
        }
        if (lVar22 != 0) {
          FUN_0023e068(lVar22);
        }
      }
    }
    goto LAB_0023417c;
  case 3:
    iVar12 = FUN_0023fab0(param_2);
    local_8 = FUN_0023fad8(param_2,4);
    if (local_8 != 0) {
      return local_8;
    }
    puVar26 = *(undefined1 **)(param_2 + 8);
    *(undefined1 **)(param_2 + 8) = puVar26 + 2;
    *(ushort *)(param_1 + 4) = CONCAT11(*puVar26,puVar26[1]);
    *(undefined1 **)(param_2 + 8) = puVar26 + 4;
    uVar6 = puVar26[3];
    uVar7 = puVar26[2];
    FUN_0023fb10(param_2);
    uVar15 = FUN_0023fab0(param_2);
    local_8 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar12);
    if (local_8 != 0) {
      return local_8;
    }
    local_8 = FUN_0023ef28(param_1 + 1,param_2);
    if (local_8 != 0) {
      return local_8;
    }
    local_8 = FUN_0023fab8(param_2,uVar15);
    local_8 = FUN_0023fad8(param_2,2);
    if (local_8 == 0) {
      puVar26 = *(undefined1 **)(param_2 + 8);
      *(undefined1 **)(param_2 + 8) = puVar26 + 2;
      uVar10 = CONCAT11(*puVar26,puVar26[1]);
      *(ushort *)((long)param_1 + 0x22) = uVar10;
      FUN_0023fb10(param_2);
      *param_1 = 0;
      lVar22 = FUN_0023dfd4((ulong)(uint)uVar10 << 4,&local_8);
      *param_1 = lVar22;
      if (local_8 == 0) {
        lVar30 = 0;
        while( true ) {
          uVar27 = (uint)lVar30 & 0xffff;
          if (uVar10 <= uVar27) {
            return 0;
          }
          local_8 = FUN_0023fad8(param_2,2);
          if (local_8 != 0) break;
          puVar26 = *(undefined1 **)(param_2 + 8);
          *(undefined1 **)(param_2 + 8) = puVar26 + 2;
          uVar6 = puVar26[1];
          uVar7 = *puVar26;
          FUN_0023fb10(param_2);
          uVar15 = FUN_0023fab0(param_2);
          local_8 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar12);
          if (local_8 != 0) break;
          local_4 = FUN_0023fad8(param_2,2);
          if (local_4 == 0) {
            puVar26 = *(undefined1 **)(param_2 + 8);
            lVar24 = lVar30 * 0x10;
            *(undefined1 **)(param_2 + 8) = puVar26 + 2;
            uVar9 = CONCAT11(*puVar26,puVar26[1]);
            *(ushort *)(lVar22 + lVar24 + 8) = uVar9;
            FUN_0023fb10(param_2);
            *(undefined8 *)(lVar22 + lVar24) = 0;
            lVar23 = FUN_0023dfd4((ulong)(uint)uVar9 << 1,&local_4);
            *(long *)(lVar22 + lVar24) = lVar23;
            if (local_4 != 0) goto LAB_002344e4;
            local_4 = FUN_0023fad8(param_2,(ulong)uVar9 << 1);
            if (local_4 != 0) {
              if (lVar23 != 0) {
                FUN_0023e068(lVar23);
              }
              goto LAB_002344e4;
            }
            for (lVar24 = 0; ((uint)lVar24 & 0xffff) < (uint)uVar9; lVar24 = lVar24 + 1) {
              puVar26 = *(undefined1 **)(param_2 + 8);
              *(undefined1 **)(param_2 + 8) = puVar26 + 2;
              *(ushort *)(lVar23 + lVar24 * 2) = CONCAT11(*puVar26,puVar26[1]);
            }
            FUN_0023fb10(param_2);
            local_8 = 0;
          }
          else {
LAB_002344e4:
            local_8 = local_4;
            if (local_4 != 0) break;
          }
          lVar30 = lVar30 + 1;
          local_8 = FUN_0023fab8(param_2,uVar15);
        }
        for (lVar30 = 0; ((uint)lVar30 & 0xffff) < uVar27; lVar30 = lVar30 + 1) {
          FUN_00231cd4(lVar22 + lVar30 * 0x10);
        }
        if (lVar22 != 0) {
          FUN_0023e068(lVar22);
        }
      }
    }
LAB_0023417c:
    FUN_0023f184(param_1 + 1);
    return local_8;
  case 4:
    iVar12 = FUN_0023fab0(param_2);
    local_c = FUN_0023fad8(param_2,4);
    if (local_c != 0) {
      return local_c;
    }
    puVar26 = *(undefined1 **)(param_2 + 8);
    *(undefined1 **)(param_2 + 8) = puVar26 + 2;
    *(ushort *)(param_1 + 4) = CONCAT11(*puVar26,puVar26[1]);
    *(undefined1 **)(param_2 + 8) = puVar26 + 4;
    uVar6 = puVar26[3];
    uVar7 = puVar26[2];
    FUN_0023fb10(param_2);
    uVar15 = FUN_0023fab0(param_2);
    local_c = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar12);
    if (local_c != 0) {
      return local_c;
    }
    local_c = FUN_0023ef28(param_1 + 1,param_2);
    if (local_c != 0) {
      return local_c;
    }
    local_c = FUN_0023fab8(param_2,uVar15);
    local_c = FUN_0023fad8(param_2,2);
    if (local_c == 0) {
      puVar26 = *(undefined1 **)(param_2 + 8);
      *(undefined1 **)(param_2 + 8) = puVar26 + 2;
      uVar10 = CONCAT11(*puVar26,puVar26[1]);
      *(ushort *)((long)param_1 + 0x22) = uVar10;
      FUN_0023fb10(param_2);
      *param_1 = 0;
      lVar22 = FUN_0023dfd4((ulong)(uint)uVar10 << 4,&local_c);
      *param_1 = lVar22;
      if (local_c == 0) {
        lVar30 = 0;
        while( true ) {
          local_30 = (uint)lVar30 & 0xffff;
          if ((uint)uVar10 <= ((uint)lVar30 & 0xffff)) {
            return 0;
          }
          local_c = FUN_0023fad8(param_2,2);
          if (local_c != 0) break;
          puVar26 = *(undefined1 **)(param_2 + 8);
          *(undefined1 **)(param_2 + 8) = puVar26 + 2;
          uVar6 = puVar26[1];
          uVar7 = *puVar26;
          FUN_0023fb10(param_2);
          uVar15 = FUN_0023fab0(param_2);
          local_c = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar12);
          if (local_c != 0) break;
          iVar13 = FUN_0023fab0(param_2);
          local_8 = FUN_0023fad8(param_2,2);
          uVar27 = local_8;
          if (local_8 == 0) {
            puVar26 = *(undefined1 **)(param_2 + 8);
            lVar23 = lVar30 * 0x10;
            *(undefined1 **)(param_2 + 8) = puVar26 + 2;
            uVar9 = CONCAT11(*puVar26,puVar26[1]);
            *(ushort *)(lVar22 + lVar23 + 8) = uVar9;
            FUN_0023fb10(param_2);
            *(undefined8 *)(lVar22 + lVar23) = 0;
            plVar16 = (long *)FUN_0023dfd4((ulong)(uint)uVar9 << 4,&local_8);
            uVar27 = local_8;
            *(long **)(lVar22 + lVar23) = plVar16;
            if (local_8 == 0) {
              plVar28 = plVar16;
              for (uVar29 = 0; uVar9 != uVar29; uVar29 = uVar29 + 1 & 0xffff) {
                local_8 = FUN_0023fad8(param_2,2);
                if (local_8 != 0) {
LAB_002347bc:
                  for (lVar23 = 0; ((uint)lVar23 & 0xffff) < uVar29; lVar23 = lVar23 + 1) {
                    FUN_00231cd4(plVar16 + lVar23 * 2);
                  }
                  if (plVar16 != (long *)0x0) {
                    FUN_0023e068(plVar16);
                  }
                  uVar27 = local_8;
                  break;
                }
                puVar26 = *(undefined1 **)(param_2 + 8);
                *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                uVar6 = *puVar26;
                uVar7 = puVar26[1];
                FUN_0023fb10(param_2);
                uVar14 = FUN_0023fab0(param_2);
                local_8 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar6,uVar7) + iVar13);
                if (local_8 != 0) goto LAB_002347bc;
                local_4 = FUN_0023fad8(param_2,4);
                if (local_4 == 0) {
                  puVar26 = *(undefined1 **)(param_2 + 8);
                  *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                  *(ushort *)(plVar28 + 1) = CONCAT11(*puVar26,puVar26[1]);
                  *(undefined1 **)(param_2 + 8) = puVar26 + 4;
                  *(ushort *)((long)plVar28 + 10) = CONCAT11(puVar26[2],puVar26[3]);
                  FUN_0023fb10(param_2);
                  *plVar28 = 0;
                  uVar31 = *(ushort *)((long)plVar28 + 10) - 1;
                  uVar11 = uVar31 & 0xffff;
                  lVar23 = FUN_0023dfd4((ulong)(uVar31 & 0xffff) << 1,&local_4);
                  *plVar28 = lVar23;
                  if (local_4 != 0) goto LAB_002348e0;
                  local_4 = FUN_0023fad8(param_2,uVar11 << 1);
                  if (local_4 != 0) {
                    if (lVar23 != 0) {
                      FUN_0023e068(lVar23);
                    }
                    goto LAB_002348e0;
                  }
                  for (lVar24 = 0; ((uint)lVar24 & 0xffff) < uVar11; lVar24 = lVar24 + 1) {
                    puVar26 = *(undefined1 **)(param_2 + 8);
                    *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                    *(ushort *)(lVar23 + lVar24 * 2) = CONCAT11(*puVar26,puVar26[1]);
                  }
                  FUN_0023fb10(param_2);
                  local_8 = 0;
                }
                else {
LAB_002348e0:
                  local_8 = local_4;
                  if (local_4 != 0) goto LAB_002347bc;
                }
                plVar28 = plVar28 + 2;
                local_8 = FUN_0023fab8(param_2,uVar14);
              }
            }
          }
          lVar30 = lVar30 + 1;
          local_c = uVar27;
          if (uVar27 != 0) break;
          local_c = FUN_0023fab8(param_2,uVar15);
        }
        for (lVar30 = 0; ((uint)lVar30 & 0xffff) < local_30; lVar30 = lVar30 + 1) {
          FUN_00231d08(lVar22 + lVar30 * 0x10);
        }
        if (lVar22 != 0) {
          FUN_0023e068(lVar22);
        }
      }
    }
    goto LAB_002346b8;
  case 5:
    iVar12 = FUN_0023fad8(param_2,2);
    if (iVar12 != 0) {
      return iVar12;
    }
    lVar22 = *(long *)(param_2 + 8);
    *(long *)(param_2 + 8) = lVar22 + 2;
    *(undefined1 *)(param_1 + 8) = *(undefined1 *)(lVar22 + 1);
    FUN_0023fb10(param_2);
    cVar1 = (char)param_1[8];
    if (cVar1 == '\x02') {
      iVar12 = FUN_0023fab0(param_2);
      local_c = FUN_0023fad8(param_2,2);
      if (local_c != 0) {
        return local_c;
      }
      iVar12 = iVar12 + -2;
      puVar26 = *(undefined1 **)(param_2 + 8);
      *(undefined1 **)(param_2 + 8) = puVar26 + 2;
      uVar6 = puVar26[1];
      uVar7 = *puVar26;
      FUN_0023fb10(param_2);
      uVar15 = FUN_0023fab0(param_2);
      local_c = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar12);
      if (local_c != 0) {
        return local_c;
      }
      local_c = FUN_0023ef28(param_1 + 1,param_2);
      if (local_c != 0) {
        return local_c;
      }
      local_c = FUN_0023fab8(param_2,uVar15);
      local_c = FUN_0023fad8(param_2,4);
      if (local_c == 0) {
        puVar26 = *(undefined1 **)(param_2 + 8);
        *(undefined1 **)(param_2 + 8) = puVar26 + 2;
        uVar6 = puVar26[1];
        uVar7 = *puVar26;
        *(undefined1 **)(param_2 + 8) = puVar26 + 4;
        uVar27 = (uint)CONCAT11(puVar26[2],puVar26[3]);
        *(ushort *)(param_1 + 7) = CONCAT11(puVar26[2],puVar26[3]);
        FUN_0023fb10(param_2);
        uVar15 = FUN_0023fab0(param_2);
        local_c = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar12);
        if (local_c == 0) {
          local_c = FUN_0023f320(param_1 + 4,uVar27,param_2);
          if (local_c == 0) {
            local_c = FUN_0023fab8(param_2,uVar15);
            *param_1 = 0;
            *(undefined2 *)((long)param_1 + 0x3a) = 0;
            lVar22 = FUN_0023dfd4((ulong)uVar27 << 4);
            *param_1 = lVar22;
            if (local_c == 0) {
              lVar30 = 0;
              while( true ) {
                if (uVar27 <= ((uint)lVar30 & 0xffff)) {
                  return 0;
                }
                local_c = FUN_0023fad8(param_2,2);
                if (local_c != 0) break;
                puVar26 = *(undefined1 **)(param_2 + 8);
                *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                iVar13 = (uint)CONCAT11(*puVar26,puVar26[1]) + iVar12;
                FUN_0023fb10(param_2);
                if (iVar12 != iVar13) {
                  uVar15 = FUN_0023fab0(param_2);
                  local_c = FUN_0023fab8(param_2,iVar13);
                  if (local_c == 0) {
                    iVar13 = FUN_0023fab0(param_2);
                    local_8 = FUN_0023fad8(param_2,2);
                    uVar29 = local_8;
                    if (local_8 == 0) {
                      puVar26 = *(undefined1 **)(param_2 + 8);
                      lVar23 = lVar30 * 0x10;
                      *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                      uVar10 = CONCAT11(*puVar26,puVar26[1]);
                      *(ushort *)(lVar22 + lVar23 + 8) = uVar10;
                      FUN_0023fb10(param_2);
                      *(undefined8 *)(lVar22 + lVar23) = 0;
                      plVar16 = (long *)FUN_0023dfd4((uint)uVar10 * 0x18,&local_8);
                      uVar29 = local_8;
                      *(long **)(lVar22 + lVar23) = plVar16;
                      if (local_8 == 0) {
                        plVar28 = plVar16;
                        for (uVar31 = 0; uVar10 != uVar31; uVar31 = uVar31 + 1 & 0xffff) {
                          local_8 = FUN_0023fad8(param_2,2);
                          if (local_8 != 0) {
LAB_0023515c:
                            for (local_28 = plVar16; local_28 != plVar16 + (ulong)uVar31 * 3;
                                local_28 = local_28 + 3) {
                              FUN_002313f8(local_28);
                            }
                            if (plVar16 != (long *)0x0) {
                              FUN_0023e068(plVar16);
                            }
                            uVar29 = local_8;
                            break;
                          }
                          puVar26 = *(undefined1 **)(param_2 + 8);
                          *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                          uVar6 = puVar26[1];
                          uVar7 = *puVar26;
                          FUN_0023fb10(param_2);
                          uVar14 = FUN_0023fab0(param_2);
                          local_8 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar13);
                          if (local_8 != 0) goto LAB_0023515c;
                          local_4 = FUN_0023fad8(param_2,4);
                          if (local_4 == 0) {
                            puVar26 = *(undefined1 **)(param_2 + 8);
                            *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                            uVar9 = CONCAT11(*puVar26,puVar26[1]);
                            *(ushort *)(plVar28 + 2) = uVar9;
                            *(undefined1 **)(param_2 + 8) = puVar26 + 4;
                            *(ushort *)((long)plVar28 + 0x12) = CONCAT11(puVar26[2],puVar26[3]);
                            if (*(ushort *)((long)param_1 + 0x3a) < uVar9) {
                              *(ushort *)((long)param_1 + 0x3a) = uVar9;
                            }
                            FUN_0023fb10(param_2);
                            *plVar28 = 0;
                            uVar11 = *(ushort *)(plVar28 + 2) - 1 & 0xffff;
                            lVar23 = FUN_0023dfd4((ulong)(*(ushort *)(plVar28 + 2) - 1 & 0xffff) <<
                                                  1,&local_4);
                            *plVar28 = lVar23;
                            if (local_4 != 0) goto LAB_0023528c;
                            local_4 = FUN_0023fad8(param_2,uVar11 << 1);
                            if (local_4 != 0) {
LAB_0023527c:
                              if (lVar23 != 0) {
                                FUN_0023e068(lVar23);
                              }
                              goto LAB_0023528c;
                            }
                            for (lVar24 = 0; ((uint)lVar24 & 0xffff) < uVar11; lVar24 = lVar24 + 1)
                            {
                              puVar26 = *(undefined1 **)(param_2 + 8);
                              *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                              *(ushort *)(lVar23 + lVar24 * 2) = CONCAT11(*puVar26,puVar26[1]);
                            }
                            FUN_0023fb10(param_2);
                            uVar9 = *(ushort *)((long)plVar28 + 0x12);
                            plVar28[1] = 0;
                            lVar24 = (ulong)uVar9 * 4;
                            lVar20 = FUN_0023dfd4(lVar24,&local_4);
                            plVar28[1] = lVar20;
                            if (local_4 != 0) goto LAB_0023527c;
                            local_4 = FUN_0023fad8(param_2,(ulong)uVar9 << 2);
                            if (local_4 != 0) {
                              if (lVar20 != 0) {
                                FUN_0023e068(lVar20);
                              }
                              goto LAB_0023527c;
                            }
                            for (puVar25 = (undefined2 *)(lVar20 + 2);
                                puVar25 != (undefined2 *)(lVar20 + lVar24 + 2);
                                puVar25 = puVar25 + 2) {
                              puVar26 = *(undefined1 **)(param_2 + 8);
                              *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                              puVar25[-1] = CONCAT11(*puVar26,puVar26[1]);
                              *(undefined1 **)(param_2 + 8) = puVar26 + 4;
                              *puVar25 = CONCAT11(puVar26[2],puVar26[3]);
                            }
                            FUN_0023fb10(param_2);
                            local_8 = 0;
                          }
                          else {
LAB_0023528c:
                            local_8 = local_4;
                            if (local_4 != 0) goto LAB_0023515c;
                          }
                          plVar28 = plVar28 + 3;
                          local_8 = FUN_0023fab8(param_2,uVar14);
                        }
                      }
                    }
                    local_c = uVar29;
                    if (uVar29 == 0) {
                      local_c = FUN_0023fab8(param_2,uVar15);
                      goto LAB_00235104;
                    }
                  }
                  break;
                }
                lVar23 = *param_1;
                *(undefined2 *)(lVar23 + lVar30 * 0x10 + 8) = 0;
                *(undefined8 *)(lVar23 + lVar30 * 0x10) = 0;
LAB_00235104:
                lVar30 = lVar30 + 1;
              }
              for (lVar23 = lVar22; lVar23 != lVar22 + lVar30 * 0x10; lVar23 = lVar23 + 0x10) {
                FUN_00231434(lVar23);
              }
              if (lVar22 != 0) {
                FUN_0023e068(lVar22);
              }
            }
            FUN_0023f668(param_1 + 4);
          }
        }
      }
    }
    else {
      if (cVar1 == '\x03') {
        iVar12 = FUN_0023fab0(param_2);
        local_4 = FUN_0023fad8(param_2,4);
        if (local_4 != 0) {
          return local_4;
        }
        puVar26 = *(undefined1 **)(param_2 + 8);
        *(undefined1 **)(param_2 + 8) = puVar26 + 2;
        *(ushort *)(param_1 + 2) = CONCAT11(*puVar26,puVar26[1]);
        *(undefined1 **)(param_2 + 8) = puVar26 + 4;
        *(ushort *)((long)param_1 + 0x12) = CONCAT11(puVar26[2],puVar26[3]);
        FUN_0023fb10(param_2);
        uVar10 = *(ushort *)(param_1 + 2);
        *param_1 = 0;
        lVar22 = FUN_0023dfd4((ulong)uVar10 * 0x18,&local_4);
        *param_1 = lVar22;
        if (local_4 != 0) {
          return local_4;
        }
        for (lVar30 = 0; ((uint)lVar30 & 0xffff) < (uint)uVar10; lVar30 = lVar30 + 1) {
          local_4 = FUN_0023fad8(param_2,2);
          if (local_4 != 0) goto LAB_002355c0;
          puVar26 = *(undefined1 **)(param_2 + 8);
          *(undefined1 **)(param_2 + 8) = puVar26 + 2;
          uVar6 = puVar26[1];
          uVar7 = *puVar26;
          FUN_0023fb10(param_2);
          uVar15 = FUN_0023fab0(param_2);
          local_4 = FUN_0023fab8(param_2,(CONCAT11(uVar7,uVar6) - 2) + iVar12);
          if (local_4 != 0) goto LAB_002355c0;
          local_4 = FUN_0023ef28(lVar22 + lVar30 * 0x18,param_2);
          if (local_4 != 0) goto LAB_002355c0;
          local_4 = FUN_0023fab8(param_2,uVar15);
        }
        uVar10 = *(ushort *)((long)param_1 + 0x12);
        param_1[1] = 0;
        lVar23 = (ulong)uVar10 * 4;
        lVar24 = FUN_0023dfd4(lVar23,&local_4);
        param_1[1] = lVar24;
        if (local_4 == 0) {
          local_4 = FUN_0023fad8(param_2,(ulong)uVar10 << 2);
          if (local_4 == 0) {
            for (puVar25 = (undefined2 *)(lVar24 + 2);
                (undefined2 *)(lVar24 + lVar23 + 2) != puVar25; puVar25 = puVar25 + 2) {
              puVar26 = *(undefined1 **)(param_2 + 8);
              *(undefined1 **)(param_2 + 8) = puVar26 + 2;
              puVar25[-1] = CONCAT11(*puVar26,puVar26[1]);
              *(undefined1 **)(param_2 + 8) = puVar26 + 4;
              *puVar25 = CONCAT11(puVar26[2],puVar26[3]);
            }
            goto LAB_00233f6c;
          }
          if (lVar24 != 0) {
            FUN_0023e068(lVar24);
          }
        }
LAB_002355c0:
        for (lVar23 = lVar22; lVar22 + lVar30 * 0x18 != lVar23; lVar23 = lVar23 + 0x18) {
          FUN_0023f184(lVar23);
        }
LAB_002355d4:
        if (lVar22 == 0) {
          return local_4;
        }
        FUN_0023e068(lVar22);
        return local_4;
      }
      uVar27 = local_4;
      if (cVar1 != '\x01') goto switchD_00233e50_caseD_7;
      iVar12 = FUN_0023fab0(param_2);
      local_c = FUN_0023fad8(param_2,2);
      if (local_c != 0) {
        return local_c;
      }
      puVar26 = *(undefined1 **)(param_2 + 8);
      *(undefined1 **)(param_2 + 8) = puVar26 + 2;
      uVar6 = puVar26[1];
      uVar7 = *puVar26;
      FUN_0023fb10(param_2);
      uVar15 = FUN_0023fab0(param_2);
      local_c = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar12 + -2);
      if (local_c != 0) {
        return local_c;
      }
      local_c = FUN_0023ef28(param_1 + 1,param_2);
      if (local_c != 0) {
        return local_c;
      }
      local_c = FUN_0023fab8(param_2,uVar15);
      local_c = FUN_0023fad8(param_2,2);
      if (local_c == 0) {
        puVar26 = *(undefined1 **)(param_2 + 8);
        *(undefined1 **)(param_2 + 8) = puVar26 + 2;
        uVar10 = CONCAT11(*puVar26,puVar26[1]);
        *(ushort *)(param_1 + 4) = uVar10;
        FUN_0023fb10(param_2);
        *param_1 = 0;
        lVar22 = FUN_0023dfd4((ulong)(uint)uVar10 << 4,&local_c);
        *param_1 = lVar22;
        if (local_c == 0) {
          lVar30 = 0;
          while( true ) {
            local_50 = (uint)lVar30 & 0xffff;
            if ((uint)uVar10 <= ((uint)lVar30 & 0xffff)) {
              return 0;
            }
            local_c = FUN_0023fad8(param_2,2);
            if (local_c != 0) break;
            puVar26 = *(undefined1 **)(param_2 + 8);
            *(undefined1 **)(param_2 + 8) = puVar26 + 2;
            uVar6 = puVar26[1];
            uVar7 = *puVar26;
            FUN_0023fb10(param_2);
            uVar15 = FUN_0023fab0(param_2);
            local_c = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar12 + -2);
            if (local_c != 0) break;
            iVar13 = FUN_0023fab0(param_2);
            local_8 = FUN_0023fad8(param_2,2);
            uVar27 = local_8;
            if (local_8 == 0) {
              puVar26 = *(undefined1 **)(param_2 + 8);
              lVar23 = lVar30 * 0x10;
              *(undefined1 **)(param_2 + 8) = puVar26 + 2;
              uVar9 = CONCAT11(*puVar26,puVar26[1]);
              *(ushort *)(lVar22 + lVar23 + 8) = uVar9;
              FUN_0023fb10(param_2);
              *(undefined8 *)(lVar22 + lVar23) = 0;
              plVar16 = (long *)FUN_0023dfd4((uint)uVar9 * 0x18,&local_8);
              uVar27 = local_8;
              *(long **)(lVar22 + lVar23) = plVar16;
              if (local_8 == 0) {
                plVar28 = plVar16;
                for (uVar29 = 0; uVar9 != uVar29; uVar29 = uVar29 + 1 & 0xffff) {
                  local_8 = FUN_0023fad8(param_2,2);
                  if (local_8 != 0) {
LAB_00234c2c:
                    for (plVar28 = plVar16; plVar16 + (ulong)uVar29 * 3 != plVar28;
                        plVar28 = plVar28 + 3) {
                      FUN_00231358(plVar28);
                    }
                    if (plVar16 != (long *)0x0) {
                      FUN_0023e068(plVar16);
                    }
                    uVar27 = local_8;
                    break;
                  }
                  puVar26 = *(undefined1 **)(param_2 + 8);
                  *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                  uVar6 = puVar26[1];
                  uVar7 = *puVar26;
                  FUN_0023fb10(param_2);
                  uVar14 = FUN_0023fab0(param_2);
                  local_8 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar13);
                  if (local_8 != 0) goto LAB_00234c2c;
                  local_4 = FUN_0023fad8(param_2,4);
                  if (local_4 == 0) {
                    puVar26 = *(undefined1 **)(param_2 + 8);
                    *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                    *(ushort *)(plVar28 + 2) = CONCAT11(*puVar26,puVar26[1]);
                    *(undefined1 **)(param_2 + 8) = puVar26 + 4;
                    *(ushort *)((long)plVar28 + 0x12) = CONCAT11(puVar26[2],puVar26[3]);
                    FUN_0023fb10(param_2);
                    *plVar28 = 0;
                    uVar31 = *(ushort *)(plVar28 + 2) - 1 & 0xffff;
                    lVar23 = FUN_0023dfd4((ulong)(*(ushort *)(plVar28 + 2) - 1 & 0xffff) << 1,
                                          &local_4);
                    *plVar28 = lVar23;
                    if (local_4 != 0) goto LAB_00234d48;
                    local_4 = FUN_0023fad8(param_2,uVar31 << 1);
                    if (local_4 != 0) {
LAB_00234d38:
                      if (lVar23 != 0) {
                        FUN_0023e068(lVar23);
                      }
                      goto LAB_00234d48;
                    }
                    for (lVar24 = 0; ((uint)lVar24 & 0xffff) < uVar31; lVar24 = lVar24 + 1) {
                      puVar26 = *(undefined1 **)(param_2 + 8);
                      *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                      *(ushort *)(lVar23 + lVar24 * 2) = CONCAT11(*puVar26,puVar26[1]);
                    }
                    FUN_0023fb10(param_2);
                    uVar8 = *(ushort *)((long)plVar28 + 0x12);
                    plVar28[1] = 0;
                    lVar24 = (ulong)uVar8 * 4;
                    lVar20 = FUN_0023dfd4(lVar24,&local_4);
                    plVar28[1] = lVar20;
                    if (local_4 != 0) goto LAB_00234d38;
                    local_4 = FUN_0023fad8(param_2,(ulong)uVar8 << 2);
                    if (local_4 != 0) {
                      if (lVar20 != 0) {
                        FUN_0023e068(lVar20);
                      }
                      goto LAB_00234d38;
                    }
                    for (puVar25 = (undefined2 *)(lVar20 + 2);
                        (undefined2 *)(lVar20 + lVar24 + 2) != puVar25; puVar25 = puVar25 + 2) {
                      puVar26 = *(undefined1 **)(param_2 + 8);
                      *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                      puVar25[-1] = CONCAT11(*puVar26,puVar26[1]);
                      *(undefined1 **)(param_2 + 8) = puVar26 + 4;
                      *puVar25 = CONCAT11(puVar26[2],puVar26[3]);
                    }
                    FUN_0023fb10(param_2);
                    local_8 = 0;
                  }
                  else {
LAB_00234d48:
                    local_8 = local_4;
                    if (local_4 != 0) goto LAB_00234c2c;
                  }
                  plVar28 = plVar28 + 3;
                  local_8 = FUN_0023fab8(param_2,uVar14);
                }
              }
            }
            lVar30 = lVar30 + 1;
            local_c = uVar27;
            if (uVar27 != 0) break;
            local_c = FUN_0023fab8(param_2,uVar15);
          }
          for (lVar30 = 0; ((uint)lVar30 & 0xffff) < local_50; lVar30 = lVar30 + 1) {
            FUN_00231394(lVar22 + lVar30 * 0x10);
          }
          if (lVar22 != 0) {
            FUN_0023e068(lVar22);
          }
        }
      }
    }
LAB_002346b8:
    FUN_0023f184(param_1 + 1);
    return local_c;
  case 6:
    iVar12 = FUN_0023fad8(param_2,2);
    if (iVar12 != 0) {
      return iVar12;
    }
    lVar22 = *(long *)(param_2 + 8);
    *(long *)(param_2 + 8) = lVar22 + 2;
    *(undefined1 *)(param_1 + 0xe) = *(undefined1 *)(lVar22 + 1);
    FUN_0023fb10(param_2);
    cVar1 = (char)param_1[0xe];
    if (cVar1 == '\x02') {
      iVar12 = FUN_0023fab0(param_2);
      local_c = FUN_0023fad8(param_2,2);
      if (local_c != 0) {
        return local_c;
      }
      puVar26 = *(undefined1 **)(param_2 + 8);
      iVar12 = iVar12 + -2;
      *(undefined1 **)(param_2 + 8) = puVar26 + 2;
      uVar6 = puVar26[1];
      uVar7 = *puVar26;
      FUN_0023fb10(param_2);
      uVar15 = FUN_0023fab0(param_2);
      local_c = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar12);
      if (local_c != 0) {
        return local_c;
      }
      local_c = FUN_0023ef28(param_1 + 1,param_2);
      if (local_c != 0) {
        return local_c;
      }
      local_c = FUN_0023fab8(param_2,uVar15);
      local_c = FUN_0023fad8(param_2,8);
      if (local_c == 0) {
        puVar26 = *(undefined1 **)(param_2 + 8);
        *(undefined1 **)(param_2 + 8) = puVar26 + 2;
        uVar6 = puVar26[1];
        uVar7 = *puVar26;
        *(undefined1 **)(param_2 + 8) = puVar26 + 4;
        uVar2 = puVar26[2];
        uVar3 = puVar26[3];
        *(undefined1 **)(param_2 + 8) = puVar26 + 6;
        uVar4 = puVar26[4];
        uVar5 = puVar26[5];
        *(undefined1 **)(param_2 + 8) = puVar26 + 8;
        uVar27 = (uint)CONCAT11(puVar26[6],puVar26[7]);
        *(ushort *)(param_1 + 0xd) = CONCAT11(puVar26[6],puVar26[7]);
        FUN_0023fb10(param_2);
        local_c = FUN_0023f5c4(param_1 + 4,0xffffffff,CONCAT11(uVar7,uVar6),iVar12,param_2);
        if (local_c == 0) {
          local_c = FUN_0023f5c4(param_1 + 7,uVar27,CONCAT11(uVar2,uVar3),iVar12,param_2);
          if (local_c == 0) {
            local_c = FUN_0023f5c4(param_1 + 10,0xffffffff,CONCAT11(uVar4,uVar5),iVar12,param_2);
            if (local_c == 0) {
              *param_1 = 0;
              *(undefined4 *)((long)param_1 + 0x6a) = 0;
              *(undefined2 *)((long)param_1 + 0x6e) = 0;
              lVar22 = FUN_0023dfd4((ulong)uVar27 << 4,&local_c);
              *param_1 = lVar22;
              if (local_c == 0) {
                lVar30 = 0;
                while( true ) {
                  if (uVar27 <= ((uint)lVar30 & 0xffff)) {
                    return 0;
                  }
                  local_c = FUN_0023fad8(param_2,2);
                  if (local_c != 0) break;
                  puVar26 = *(undefined1 **)(param_2 + 8);
                  *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                  iVar13 = (uint)CONCAT11(*puVar26,puVar26[1]) + iVar12;
                  FUN_0023fb10(param_2);
                  if (iVar12 != iVar13) {
                    uVar15 = FUN_0023fab0(param_2);
                    local_c = FUN_0023fab8(param_2,iVar13);
                    if (local_c == 0) {
                      iVar13 = FUN_0023fab0(param_2);
                      local_8 = FUN_0023fad8(param_2,2);
                      uVar29 = local_8;
                      if (local_8 == 0) {
                        puVar26 = *(undefined1 **)(param_2 + 8);
                        lVar24 = lVar30 * 0x10;
                        *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                        uVar10 = CONCAT11(*puVar26,puVar26[1]);
                        *(ushort *)(lVar22 + lVar24 + 8) = uVar10;
                        FUN_0023fb10(param_2);
                        *(undefined8 *)(lVar22 + lVar24) = 0;
                        lVar23 = FUN_0023dfd4((uint)uVar10 * 0x28,&local_8);
                        uVar29 = local_8;
                        *(long *)(lVar22 + lVar24) = lVar23;
                        if (local_8 == 0) {
                          local_18 = 0;
                          while( true ) {
                            if ((uint)uVar10 <= (uint)(ushort)local_18) break;
                            local_8 = FUN_0023fad8(param_2,2);
                            if (local_8 != 0) {
LAB_00235964:
                              for (lVar24 = lVar23; lVar24 != lVar23 + local_18 * 0x28;
                                  lVar24 = lVar24 + 0x28) {
                                FUN_00231558(lVar24);
                              }
                              if (lVar23 != 0) {
                                FUN_0023e068(lVar23);
                              }
                              uVar29 = local_8;
                              break;
                            }
                            puVar26 = *(undefined1 **)(param_2 + 8);
                            *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                            uVar6 = puVar26[1];
                            uVar7 = *puVar26;
                            FUN_0023fb10(param_2);
                            uVar14 = FUN_0023fab0(param_2);
                            local_8 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar13);
                            if (local_8 != 0) goto LAB_00235964;
                            local_4 = FUN_0023fad8(param_2,2);
                            if (local_4 == 0) {
                              puVar26 = *(undefined1 **)(param_2 + 8);
                              *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                              lVar20 = local_18 * 0x28;
                              lVar24 = lVar23 + lVar20;
                              *(ushort *)(lVar24 + 0x20) = CONCAT11(*puVar26,puVar26[1]);
                              FUN_0023fb10(param_2);
                              uVar9 = *(ushort *)(lVar24 + 0x20);
                              if (*(ushort *)((long)param_1 + 0x6a) < uVar9) {
                                *(ushort *)((long)param_1 + 0x6a) = uVar9;
                              }
                              *(undefined8 *)(lVar23 + lVar20) = 0;
                              lVar17 = FUN_0023dfd4((ulong)uVar9 << 1,&local_4);
                              *(long *)(lVar23 + lVar20) = lVar17;
                              if (local_4 != 0) goto LAB_00235a88;
                              local_4 = FUN_0023fad8(param_2,(ulong)uVar9 << 1);
                              if (local_4 != 0) {
LAB_00235a78:
                                if (lVar17 != 0) {
                                  FUN_0023e068();
                                }
                                goto LAB_00235a88;
                              }
                              for (lVar20 = 0; ((uint)lVar20 & 0xffff) < (uint)uVar9;
                                  lVar20 = lVar20 + 1) {
                                puVar26 = *(undefined1 **)(param_2 + 8);
                                *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                                *(ushort *)(lVar17 + lVar20 * 2) = CONCAT11(*puVar26,puVar26[1]);
                              }
                              FUN_0023fb10(param_2);
                              local_4 = FUN_0023fad8(param_2,2);
                              if (local_4 != 0) goto LAB_00235a78;
                              puVar26 = *(undefined1 **)(param_2 + 8);
                              *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                              *(ushort *)(lVar24 + 0x22) = CONCAT11(*puVar26,puVar26[1]);
                              FUN_0023fb10(param_2);
                              uVar9 = *(ushort *)(lVar24 + 0x22);
                              if (*(ushort *)((long)param_1 + 0x6e) < uVar9) {
                                *(ushort *)((long)param_1 + 0x6e) = uVar9;
                              }
                              uVar31 = uVar9 - 1 & 0xffff;
                              *(undefined8 *)(lVar24 + 8) = 0;
                              lVar20 = FUN_0023dfd4((ulong)uVar31 << 1,&local_4);
                              *(long *)(lVar24 + 8) = lVar20;
                              if (local_4 != 0) goto LAB_00235a78;
                              local_4 = FUN_0023fad8(param_2,uVar31 << 1);
                              if (local_4 != 0) {
LAB_00235b50:
                                if (lVar20 != 0) {
                                  FUN_0023e068();
                                }
                                goto LAB_00235a78;
                              }
                              for (lVar21 = 0; ((uint)lVar21 & 0xffff) < uVar31; lVar21 = lVar21 + 1
                                  ) {
                                puVar26 = *(undefined1 **)(param_2 + 8);
                                *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                                *(ushort *)(lVar20 + lVar21 * 2) = CONCAT11(*puVar26,puVar26[1]);
                              }
                              FUN_0023fb10(param_2);
                              local_4 = FUN_0023fad8(param_2,2);
                              if (local_4 != 0) goto LAB_00235b50;
                              puVar26 = *(undefined1 **)(param_2 + 8);
                              *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                              *(ushort *)(lVar24 + 0x24) = CONCAT11(*puVar26,puVar26[1]);
                              FUN_0023fb10(param_2);
                              uVar9 = *(ushort *)(lVar24 + 0x24);
                              if (*(ushort *)((long)param_1 + 0x6c) < uVar9) {
                                *(ushort *)((long)param_1 + 0x6c) = uVar9;
                              }
                              *(undefined8 *)(lVar24 + 0x10) = 0;
                              lVar21 = FUN_0023dfd4((ulong)uVar9 << 1,&local_4);
                              *(long *)(lVar24 + 0x10) = lVar21;
                              if (local_4 != 0) goto LAB_00235b50;
                              local_4 = FUN_0023fad8(param_2,(ulong)uVar9 << 1);
                              if (local_4 != 0) {
LAB_00235c2c:
                                if (lVar21 != 0) {
                                  FUN_0023e068(lVar21);
                                }
                                goto LAB_00235b50;
                              }
                              for (lVar19 = 0; ((uint)lVar19 & 0xffff) < (uint)uVar9;
                                  lVar19 = lVar19 + 1) {
                                puVar26 = *(undefined1 **)(param_2 + 8);
                                *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                                *(ushort *)(lVar21 + lVar19 * 2) = CONCAT11(*puVar26,puVar26[1]);
                              }
                              FUN_0023fb10(param_2);
                              local_4 = FUN_0023fad8(param_2,2);
                              if (local_4 != 0) goto LAB_00235c2c;
                              puVar26 = *(undefined1 **)(param_2 + 8);
                              *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                              *(ushort *)(lVar24 + 0x26) = CONCAT11(*puVar26,puVar26[1]);
                              FUN_0023fb10(param_2);
                              *(undefined8 *)(lVar24 + 0x18) = 0;
                              uVar9 = *(ushort *)(lVar24 + 0x26);
                              lVar19 = (ulong)uVar9 * 4;
                              lVar18 = FUN_0023dfd4(lVar19,&local_4);
                              *(long *)(lVar24 + 0x18) = lVar18;
                              if (local_4 != 0) goto LAB_00235c2c;
                              local_4 = FUN_0023fad8(param_2,(ulong)uVar9 << 2);
                              if (local_4 != 0) {
                                if (lVar18 != 0) {
                                  FUN_0023e068(lVar18);
                                }
                                goto LAB_00235c2c;
                              }
                              for (puVar25 = (undefined2 *)(lVar18 + 2);
                                  (undefined2 *)(lVar18 + lVar19 + 2) != puVar25;
                                  puVar25 = puVar25 + 2) {
                                puVar26 = *(undefined1 **)(param_2 + 8);
                                *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                                puVar25[-1] = CONCAT11(*puVar26,puVar26[1]);
                                *(undefined1 **)(param_2 + 8) = puVar26 + 4;
                                *puVar25 = CONCAT11(puVar26[2],puVar26[3]);
                              }
                              FUN_0023fb10(param_2);
                              local_8 = 0;
                            }
                            else {
LAB_00235a88:
                              local_8 = local_4;
                              if (local_4 != 0) goto LAB_00235964;
                            }
                            local_8 = FUN_0023fab8(param_2,uVar14);
                            local_18 = local_18 + 1;
                          }
                        }
                      }
                      local_c = uVar29;
                      if (uVar29 == 0) {
                        local_c = FUN_0023fab8(param_2,uVar15);
                        goto LAB_0023590c;
                      }
                    }
                    break;
                  }
                  lVar23 = *param_1;
                  *(undefined2 *)(lVar23 + lVar30 * 0x10 + 8) = 0;
                  *(undefined8 *)(lVar23 + lVar30 * 0x10) = 0;
LAB_0023590c:
                  lVar30 = lVar30 + 1;
                }
                for (lVar23 = lVar22; lVar22 + lVar30 * 0x10 != lVar23; lVar23 = lVar23 + 0x10) {
                  FUN_002315b4(lVar23);
                }
                if (lVar22 != 0) {
                  FUN_0023e068(lVar22);
                }
              }
              FUN_0023f668(param_1 + 10);
            }
            FUN_0023f668(param_1 + 7);
          }
          FUN_0023f668(param_1 + 4);
        }
      }
      goto LAB_002346b8;
    }
    if (cVar1 == '\x03') {
      iVar12 = FUN_0023fab0(param_2);
      local_4 = FUN_0023fad8(param_2,2);
      if (local_4 != 0) {
        return local_4;
      }
      puVar26 = *(undefined1 **)(param_2 + 8);
      *(undefined1 **)(param_2 + 8) = puVar26 + 2;
      *(ushort *)(param_1 + 4) = CONCAT11(*puVar26,puVar26[1]);
      FUN_0023fb10(param_2);
      uVar10 = *(ushort *)(param_1 + 4);
      *param_1 = 0;
      lVar22 = FUN_0023dfd4((ulong)uVar10 * 0x18,&local_4);
      *param_1 = lVar22;
      if (local_4 != 0) {
        return local_4;
      }
      iVar12 = iVar12 + -2;
      for (lVar30 = 0; ((uint)lVar30 & 0xffff) < (uint)uVar10; lVar30 = lVar30 + 1) {
        local_4 = FUN_0023fad8(param_2,2);
        if (local_4 != 0) goto LAB_0023620c;
        puVar26 = *(undefined1 **)(param_2 + 8);
        *(undefined1 **)(param_2 + 8) = puVar26 + 2;
        uVar6 = puVar26[1];
        uVar7 = *puVar26;
        FUN_0023fb10(param_2);
        uVar15 = FUN_0023fab0(param_2);
        local_4 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar12);
        if (local_4 != 0) goto LAB_0023620c;
        local_4 = FUN_0023ef28(lVar22 + lVar30 * 0x18,param_2);
        if (local_4 != 0) goto LAB_0023620c;
        local_4 = FUN_0023fab8(param_2,uVar15);
      }
      local_4 = FUN_0023fad8(param_2,2);
      if (local_4 == 0) {
        puVar26 = *(undefined1 **)(param_2 + 8);
        *(undefined1 **)(param_2 + 8) = puVar26 + 2;
        *(ushort *)((long)param_1 + 0x22) = CONCAT11(*puVar26,puVar26[1]);
        FUN_0023fb10(param_2);
        uVar10 = *(ushort *)((long)param_1 + 0x22);
        param_1[1] = 0;
        lVar23 = FUN_0023dfd4((ulong)uVar10 * 0x18,&local_4);
        param_1[1] = lVar23;
        if (local_4 == 0) {
          for (lVar24 = 0; ((uint)lVar24 & 0xffff) < (uint)uVar10; lVar24 = lVar24 + 1) {
            local_4 = FUN_0023fad8(param_2,2);
            if (local_4 != 0) goto LAB_002361ec;
            puVar26 = *(undefined1 **)(param_2 + 8);
            *(undefined1 **)(param_2 + 8) = puVar26 + 2;
            uVar6 = *puVar26;
            uVar7 = puVar26[1];
            FUN_0023fb10(param_2);
            uVar15 = FUN_0023fab0(param_2);
            local_4 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar6,uVar7) + iVar12);
            if (local_4 != 0) goto LAB_002361ec;
            local_4 = FUN_0023ef28(lVar23 + lVar24 * 0x18,param_2);
            if (local_4 != 0) goto LAB_002361ec;
            local_4 = FUN_0023fab8(param_2,uVar15);
          }
          local_4 = FUN_0023fad8(param_2,2);
          if (local_4 == 0) {
            puVar26 = *(undefined1 **)(param_2 + 8);
            *(undefined1 **)(param_2 + 8) = puVar26 + 2;
            *(ushort *)((long)param_1 + 0x24) = CONCAT11(*puVar26,puVar26[1]);
            FUN_0023fb10(param_2);
            param_1[2] = 0;
            uVar10 = *(ushort *)((long)param_1 + 0x24);
            lVar20 = FUN_0023dfd4((uint)uVar10 * 0x18,&local_4);
            param_1[2] = lVar20;
            if (local_4 == 0) {
              lVar17 = lVar20;
              for (uVar27 = 0; uVar10 != uVar27; uVar27 = uVar27 + 1 & 0xffff) {
                local_4 = FUN_0023fad8(param_2,2);
                if (local_4 != 0) goto LAB_002361cc;
                puVar26 = *(undefined1 **)(param_2 + 8);
                *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                uVar6 = *puVar26;
                uVar7 = puVar26[1];
                FUN_0023fb10(param_2);
                uVar15 = FUN_0023fab0(param_2);
                local_4 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar6,uVar7) + iVar12);
                if (local_4 != 0) goto LAB_002361cc;
                local_4 = FUN_0023ef28(lVar17,param_2);
                lVar17 = lVar17 + 0x18;
                if (local_4 != 0) goto LAB_002361cc;
                local_4 = FUN_0023fab8(param_2,uVar15);
              }
              local_4 = FUN_0023fad8(param_2,2);
              if (local_4 == 0) {
                puVar26 = *(undefined1 **)(param_2 + 8);
                *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                *(ushort *)((long)param_1 + 0x26) = CONCAT11(*puVar26,puVar26[1]);
                FUN_0023fb10(param_2);
                uVar10 = *(ushort *)((long)param_1 + 0x26);
                param_1[3] = 0;
                lVar17 = (ulong)uVar10 * 4;
                lVar21 = FUN_0023dfd4(lVar17,&local_4);
                param_1[3] = lVar21;
                if (local_4 == 0) {
                  local_4 = FUN_0023fad8(param_2,(ulong)uVar10 << 2);
                  if (local_4 == 0) {
                    for (puVar25 = (undefined2 *)(lVar21 + 2);
                        (undefined2 *)(lVar21 + lVar17 + 2) != puVar25; puVar25 = puVar25 + 2) {
                      puVar26 = *(undefined1 **)(param_2 + 8);
                      *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                      puVar25[-1] = CONCAT11(*puVar26,puVar26[1]);
                      *(undefined1 **)(param_2 + 8) = puVar26 + 4;
                      *puVar25 = CONCAT11(puVar26[2],puVar26[3]);
                    }
                    goto LAB_00233f6c;
                  }
                  if (lVar21 != 0) {
                    FUN_0023e068(lVar21);
                  }
                }
              }
LAB_002361cc:
              for (local_18 = lVar20; local_18 != lVar20 + (ulong)uVar27 * 0x18;
                  local_18 = local_18 + 0x18) {
                FUN_0023f184(local_18);
              }
              if (lVar20 != 0) {
                FUN_0023e068(lVar20);
              }
            }
          }
LAB_002361ec:
          for (lVar20 = lVar23; lVar23 + lVar24 * 0x18 != lVar20; lVar20 = lVar20 + 0x18) {
            FUN_0023f184(lVar20);
          }
          if (lVar23 != 0) {
            FUN_0023e068(lVar23);
          }
        }
      }
LAB_0023620c:
      for (lVar23 = lVar22; lVar22 + lVar30 * 0x18 != lVar23; lVar23 = lVar23 + 0x18) {
        FUN_0023f184(lVar23);
      }
      goto LAB_002355d4;
    }
    uVar27 = local_4;
    if (cVar1 == '\x01') {
      iVar12 = FUN_00231618(param_1,param_2);
      return iVar12;
    }
  default:
switchD_00233e50_caseD_7:
    local_4 = uVar27;
    iVar12 = FUN_0023e074(0x157f);
    return iVar12;
  case 8:
    iVar12 = FUN_0023fab0(param_2);
    local_4 = FUN_0023fad8(param_2,2);
    if (local_4 != 0) {
      return local_4;
    }
    puVar26 = *(undefined1 **)(param_2 + 8);
    *(undefined1 **)(param_2 + 8) = puVar26 + 2;
    uVar6 = *puVar26;
    uVar7 = puVar26[1];
    *(short *)(param_1 + 6) = CONCAT11(uVar6,uVar7);
    uVar27 = 0;
    if (CONCAT11(uVar6,uVar7) != 1) goto switchD_00233e50_caseD_7;
    FUN_0023fb10(param_2);
    local_4 = FUN_0023fad8(param_2,2);
    if (local_4 != 0) {
      return local_4;
    }
    puVar26 = *(undefined1 **)(param_2 + 8);
    *(undefined1 **)(param_2 + 8) = puVar26 + 2;
    uVar6 = puVar26[1];
    uVar7 = *puVar26;
    FUN_0023fb10(param_2);
    uVar15 = FUN_0023fab0(param_2);
    local_4 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar12);
    if (local_4 != 0) {
      return local_4;
    }
    plVar16 = param_1 + 3;
    local_4 = FUN_0023ef28(plVar16,param_2);
    if (local_4 != 0) {
      return local_4;
    }
    local_4 = FUN_0023fab8(param_2,uVar15);
    local_4 = FUN_0023fad8(param_2,2);
    if (local_4 == 0) {
      puVar26 = *(undefined1 **)(param_2 + 8);
      *(undefined1 **)(param_2 + 8) = puVar26 + 2;
      *(ushort *)((long)param_1 + 0x32) = CONCAT11(*puVar26,puVar26[1]);
      FUN_0023fb10(param_2);
      uVar10 = *(ushort *)((long)param_1 + 0x32);
      param_1[2] = 0;
      lVar22 = FUN_0023dfd4((ulong)uVar10 * 0x18,&local_4);
      param_1[2] = lVar22;
      if (local_4 == 0) {
        for (lVar30 = 0; ((uint)lVar30 & 0xffff) < (uint)uVar10; lVar30 = lVar30 + 1) {
          local_4 = FUN_0023fad8(param_2,2);
          if (local_4 != 0) goto LAB_002365f4;
          puVar26 = *(undefined1 **)(param_2 + 8);
          *(undefined1 **)(param_2 + 8) = puVar26 + 2;
          uVar6 = puVar26[1];
          uVar7 = *puVar26;
          FUN_0023fb10(param_2);
          uVar15 = FUN_0023fab0(param_2);
          local_4 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar12);
          if (local_4 != 0) goto LAB_002365f4;
          local_4 = FUN_0023ef28(lVar22 + lVar30 * 0x18,param_2);
          if (local_4 != 0) goto LAB_002365f4;
          local_4 = FUN_0023fab8(param_2,uVar15);
        }
        local_4 = FUN_0023fad8(param_2,2);
        if (local_4 == 0) {
          puVar26 = *(undefined1 **)(param_2 + 8);
          *(undefined1 **)(param_2 + 8) = puVar26 + 2;
          *(ushort *)((long)param_1 + 0x34) = CONCAT11(*puVar26,puVar26[1]);
          FUN_0023fb10(param_2);
          *param_1 = 0;
          uVar10 = *(ushort *)((long)param_1 + 0x34);
          lVar23 = FUN_0023dfd4((uint)uVar10 * 0x18,&local_4);
          *param_1 = lVar23;
          if (local_4 == 0) {
            lVar24 = lVar23;
            for (uVar27 = 0; uVar10 != uVar27; uVar27 = uVar27 + 1 & 0xffff) {
              local_4 = FUN_0023fad8(param_2,2);
              if (local_4 != 0) goto LAB_002365d8;
              puVar26 = *(undefined1 **)(param_2 + 8);
              *(undefined1 **)(param_2 + 8) = puVar26 + 2;
              uVar6 = *puVar26;
              uVar7 = puVar26[1];
              FUN_0023fb10(param_2);
              uVar15 = FUN_0023fab0(param_2);
              local_4 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar6,uVar7) + iVar12);
              if (local_4 != 0) goto LAB_002365d8;
              local_4 = FUN_0023ef28(lVar24,param_2);
              lVar24 = lVar24 + 0x18;
              if (local_4 != 0) goto LAB_002365d8;
              local_4 = FUN_0023fab8(param_2,uVar15);
            }
            local_4 = FUN_0023fad8(param_2,2);
            if (local_4 == 0) {
              puVar26 = *(undefined1 **)(param_2 + 8);
              *(undefined1 **)(param_2 + 8) = puVar26 + 2;
              *(ushort *)((long)param_1 + 0x36) = CONCAT11(*puVar26,puVar26[1]);
              FUN_0023fb10(param_2);
              uVar10 = *(ushort *)((long)param_1 + 0x36);
              param_1[1] = 0;
              lVar24 = FUN_0023dfd4((ulong)uVar10 << 1,&local_4);
              param_1[1] = lVar24;
              if (local_4 == 0) {
                local_4 = FUN_0023fad8(param_2,(ulong)uVar10 << 1);
                if (local_4 == 0) {
                  for (lVar22 = 0; uVar27 = (uint)lVar22 & 0xffff,
                      uVar27 <= uVar10 && uVar10 != uVar27; lVar22 = lVar22 + 1) {
                    puVar26 = *(undefined1 **)(param_2 + 8);
                    *(undefined1 **)(param_2 + 8) = puVar26 + 2;
                    *(ushort *)(lVar24 + lVar22 * 2) = CONCAT11(*puVar26,puVar26[1]);
                  }
                  goto LAB_00233f6c;
                }
                if (lVar24 != 0) {
                  FUN_0023e068(lVar24);
                }
              }
            }
LAB_002365d8:
            for (lVar24 = lVar23; lVar24 != lVar23 + (ulong)uVar27 * 0x18; lVar24 = lVar24 + 0x18) {
              FUN_0023f184(lVar24);
            }
            if (lVar23 != 0) {
              FUN_0023e068(lVar23);
            }
          }
        }
LAB_002365f4:
        for (lVar23 = lVar22; lVar23 != lVar22 + lVar30 * 0x18; lVar23 = lVar23 + 0x18) {
          FUN_0023f184(lVar23);
        }
        if (lVar22 != 0) {
          FUN_0023e068(lVar22);
        }
      }
    }
  }
  FUN_0023f184(plVar16);
  return local_4;
}

