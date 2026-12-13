// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0023b0a8
// address: 0x23b0a8
// body: available
// range: 0x23b0a8-0x23d77f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0023b0a8(short *param_1,long param_2,undefined2 param_3)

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
  short sVar10;
  ushort uVar11;
  ushort uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  short *psVar20;
  undefined2 *puVar21;
  undefined8 *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  ushort *puVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  undefined1 *puVar31;
  uint uVar32;
  long *plVar33;
  undefined1 *puVar34;
  ushort *puVar35;
  uint uVar36;
  ulong uVar37;
  long *plVar38;
  uint uVar39;
  undefined8 *puVar40;
  long lVar41;
  uint local_50;
  long local_20;
  ushort *local_18;
  uint local_c;
  uint local_8;
  uint local_4;
  
  switch(param_3) {
  case 1:
    iVar14 = FUN_0023fab0(param_2);
    local_4 = FUN_0023fad8(param_2,6);
    if (local_4 != 0) {
      return local_4;
    }
    lVar27 = *(long *)(param_2 + 8);
    *(long *)(param_2 + 8) = lVar27 + 2;
    *(char *)param_1 = *(char *)(lVar27 + 1);
    *(long *)(param_2 + 8) = lVar27 + 4;
    uVar6 = *(undefined1 *)(lVar27 + 2);
    uVar7 = *(undefined1 *)(lVar27 + 3);
    *(long *)(param_2 + 8) = lVar27 + 6;
    sVar10 = CONCAT11(*(undefined1 *)(lVar27 + 4),*(undefined1 *)(lVar27 + 5));
    param_1[0x10] = sVar10;
    FUN_0023fb10(param_2);
    if (sVar10 == 0) {
      uVar19 = 0x1570;
      goto LAB_0023b164;
    }
    uVar18 = FUN_0023fab0(param_2);
    local_4 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar6,uVar7) + iVar14);
    if (local_4 != 0) {
      return local_4;
    }
    psVar20 = param_1 + 4;
    local_4 = FUN_0023ef28(psVar20,param_2);
    if (local_4 != 0) {
      return local_4;
    }
    local_4 = FUN_0023fab8(param_2,uVar18);
    if ((char)*param_1 == '\x01') {
      local_4 = FUN_00237bfc(param_1 + 0x14,sVar10,iVar14,param_2);
      if (local_4 == 0) {
        return 0;
      }
      goto LAB_0023b2c0;
    }
    if ((char)*param_1 == '\x02') {
      local_4 = FUN_0023fad8(param_2);
      if (local_4 == 0) {
        puVar31 = *(undefined1 **)(param_2 + 8);
        *(undefined1 **)(param_2 + 8) = puVar31 + 2;
        uVar9 = CONCAT11(*puVar31,puVar31[1]);
        param_1[0x14] = uVar9;
        FUN_0023fb10(param_2);
        param_1[0x18] = 0;
        param_1[0x19] = 0;
        param_1[0x1a] = 0;
        param_1[0x1b] = 0;
        lVar27 = FUN_0023dfd4((ulong)(uint)uVar9 << 4,&local_4);
        *(long *)(param_1 + 0x18) = lVar27;
        if (local_4 == 0) {
          uVar15 = 0;
          lVar41 = lVar27;
          while( true ) {
            if (uVar9 == uVar15) {
              return 0;
            }
            local_4 = FUN_00237bfc(lVar41,sVar10,iVar14,param_2);
            lVar41 = lVar41 + 0x10;
            if (local_4 != 0) break;
            uVar15 = uVar15 + 1 & 0xffff;
            local_4 = 0;
          }
          lVar28 = lVar27 + 8;
          lVar41 = lVar28 + (ulong)uVar15 * 0x10;
          for (; lVar28 != lVar41; lVar28 = lVar28 + 0x10) {
            FUN_00238914(lVar28,sVar10);
          }
          if (lVar27 != 0) {
            FUN_0023e068(lVar27);
          }
        }
      }
      goto LAB_0023b2c0;
    }
    break;
  case 2:
    iVar14 = FUN_0023fab0(param_2);
    iVar16 = FUN_0023fad8(param_2,8);
    if (iVar16 != 0) {
      return iVar16;
    }
    lVar27 = *(long *)(param_2 + 8);
    *(long *)(param_2 + 8) = lVar27 + 2;
    *(char *)param_1 = *(char *)(lVar27 + 1);
    *(long *)(param_2 + 8) = lVar27 + 4;
    uVar6 = *(undefined1 *)(lVar27 + 3);
    uVar7 = *(undefined1 *)(lVar27 + 2);
    *(long *)(param_2 + 8) = lVar27 + 6;
    uVar9 = CONCAT11(*(undefined1 *)(lVar27 + 4),*(undefined1 *)(lVar27 + 5));
    param_1[0x10] = uVar9;
    *(long *)(param_2 + 8) = lVar27 + 8;
    uVar11 = CONCAT11(*(undefined1 *)(lVar27 + 6),*(undefined1 *)(lVar27 + 7));
    param_1[0x11] = uVar11;
    FUN_0023fb10(param_2);
    uVar18 = FUN_0023fab0(param_2);
    iVar14 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar14);
    if (iVar14 != 0) {
      return iVar14;
    }
    iVar14 = FUN_0023ef28(param_1 + 4,param_2);
    if (iVar14 != 0) {
      return iVar14;
    }
    FUN_0023fab8(param_2,uVar18);
    if ((char)*param_1 == '\x01') {
      iVar14 = FUN_0023fab0(param_2);
      local_8 = FUN_0023fad8(param_2,2);
      uVar15 = local_8;
      if (local_8 != 0) goto LAB_0023ba14;
      puVar31 = *(undefined1 **)(param_2 + 8);
      *(undefined1 **)(param_2 + 8) = puVar31 + 2;
      uVar8 = CONCAT11(*puVar31,puVar31[1]);
      param_1[0x14] = uVar8;
      FUN_0023fb10(param_2);
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
      lVar27 = FUN_0023dfd4((ulong)(uint)uVar8 << 4,&local_8);
      *(long *)(param_1 + 0x18) = lVar27;
      uVar15 = local_8;
      if (local_8 != 0) goto LAB_0023ba14;
      lVar41 = 0;
      while( true ) {
        if ((uint)uVar8 <= ((uint)lVar41 & 0xffff)) {
          return 0;
        }
        local_8 = FUN_0023fad8(param_2,2);
        if (local_8 != 0) break;
        puVar31 = *(undefined1 **)(param_2 + 8);
        *(undefined1 **)(param_2 + 8) = puVar31 + 2;
        uVar6 = puVar31[1];
        uVar7 = *puVar31;
        FUN_0023fb10(param_2);
        uVar18 = FUN_0023fab0(param_2);
        local_8 = FUN_0023fab8(param_2,(CONCAT11(uVar7,uVar6) - 8) + iVar14);
        if (local_8 != 0) break;
        local_4 = FUN_0023fad8(param_2,2);
        uVar15 = local_4;
        if (local_4 == 0) {
          puVar31 = *(undefined1 **)(param_2 + 8);
          *(undefined1 **)(param_2 + 8) = puVar31 + 2;
          uVar12 = CONCAT11(*puVar31,puVar31[1]);
          *(ushort *)(lVar27 + lVar41 * 0x10) = uVar12;
          lVar28 = lVar27 + lVar41 * 0x10;
          FUN_0023fb10(param_2);
          *(undefined8 *)(lVar28 + 8) = 0;
          iVar16 = FUN_00236d00(uVar9,uVar11);
          puVar21 = (undefined2 *)FUN_0023dfd4((ulong)((uint)uVar12 * (iVar16 + 1U)) << 1,&local_4);
          uVar15 = local_4;
          *(undefined2 **)(lVar28 + 8) = puVar21;
          if (local_4 == 0) {
            for (uVar36 = 0; uVar12 != uVar36; uVar36 = uVar36 + 1 & 0xffff) {
              for (uVar32 = 0; uVar32 < iVar16 + 1U; uVar32 = uVar32 + 1 & 0xffff) {
                local_4 = FUN_0023fad8(param_2,2);
                if (local_4 != 0) {
                  if (*(long *)(lVar28 + 8) != 0) {
                    FUN_0023e068();
                    *(undefined8 *)(lVar28 + 8) = 0;
                  }
                  uVar15 = local_4;
                  goto LAB_0023b604;
                }
                puVar31 = *(undefined1 **)(param_2 + 8);
                *(undefined1 **)(param_2 + 8) = puVar31 + 2;
                *puVar21 = CONCAT11(*puVar31,puVar31[1]);
                FUN_0023fb10(param_2);
                puVar21 = puVar21 + 1;
              }
            }
          }
        }
LAB_0023b604:
        local_8 = uVar15;
        if (uVar15 != 0) break;
        local_8 = FUN_0023fab8(param_2,uVar18);
        lVar41 = lVar41 + 1;
      }
      plVar33 = (long *)(lVar27 + 8);
      plVar38 = plVar33 + lVar41 * 2;
      for (; plVar33 != plVar38; plVar33 = plVar33 + 2) {
        if (*plVar33 != 0) {
          FUN_0023e068();
          *plVar33 = 0;
        }
      }
      if (lVar27 != 0) {
        FUN_0023e068(lVar27);
      }
      uVar15 = local_8;
      goto LAB_0023b6ec;
    }
    if ((char)*param_1 == '\x02') {
      iVar14 = FUN_0023fab0(param_2);
      local_4 = FUN_0023fad8(param_2,8);
      uVar15 = local_4;
      if (local_4 != 0) goto LAB_0023ba14;
      iVar14 = iVar14 + -8;
      puVar31 = *(undefined1 **)(param_2 + 8);
      *(undefined1 **)(param_2 + 8) = puVar31 + 2;
      uVar6 = puVar31[1];
      uVar7 = *puVar31;
      *(undefined1 **)(param_2 + 8) = puVar31 + 4;
      uVar2 = puVar31[2];
      uVar3 = puVar31[3];
      *(undefined1 **)(param_2 + 8) = puVar31 + 6;
      uVar15 = (uint)CONCAT11(puVar31[4],puVar31[5]);
      param_1[0x2c] = CONCAT11(puVar31[4],puVar31[5]);
      *(undefined1 **)(param_2 + 8) = puVar31 + 8;
      uVar36 = (uint)CONCAT11(puVar31[6],puVar31[7]);
      uVar8 = uVar9 | uVar11;
      param_1[0x2d] = CONCAT11(puVar31[6],puVar31[7]);
      FUN_0023fb10(param_2);
      uVar18 = FUN_0023fab0(param_2);
      local_4 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar14);
      if ((local_4 == 0) && (local_4 = FUN_0023f320(param_1 + 0x14,uVar15,param_2), local_4 == 0)) {
        local_4 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar2,uVar3) + iVar14);
        if (local_4 == 0) {
          local_4 = FUN_0023f320(param_1 + 0x20,uVar36,param_2);
          if (local_4 == 0) {
            local_4 = FUN_0023fab8(param_2,uVar18);
            param_1[0x30] = 0;
            param_1[0x31] = 0;
            param_1[0x32] = 0;
            param_1[0x33] = 0;
            lVar27 = FUN_0023dfd4((ulong)uVar15 << 4,&local_4);
            *(long *)(param_1 + 0x30) = lVar27;
            if (local_4 == 0) {
              if ((uVar8 & 0xf0) == 0) {
                iVar16 = FUN_00236d00(uVar9,uVar11);
              }
              else {
                iVar16 = 0;
              }
              uVar32 = uVar36 * iVar16;
              uVar13 = 0;
              plVar33 = (long *)(lVar27 + 8);
              plVar38 = plVar33;
              do {
                if (uVar15 == uVar13) {
                  return 0;
                }
                *(bool *)(plVar38 + -1) = (uVar8 & 0xf0) == 0;
                *plVar38 = 0;
                if ((uVar8 & 0xf0) == 0) {
                  lVar41 = FUN_0023dfd4((ulong)uVar32 << 1,&local_4);
                  *plVar38 = lVar41;
                  if ((local_4 != 0) || (local_4 = FUN_0023fad8(param_2,uVar32 * 2), local_4 != 0))
                  goto LAB_0023b82c;
                  for (uVar37 = 0; (uint)uVar37 < uVar32;
                      uVar37 = (ulong)((uint)uVar37 + 1 & 0xffff)) {
                    puVar31 = *(undefined1 **)(param_2 + 8);
                    *(undefined1 **)(param_2 + 8) = puVar31 + 2;
                    *(ushort *)(lVar41 + uVar37 * 2) = CONCAT11(*puVar31,puVar31[1]);
                  }
                  FUN_0023fb10(param_2);
                }
                else {
                  lVar41 = FUN_0023dfd4((ulong)uVar36 << 5,&local_4);
                  *plVar38 = lVar41;
                  if (local_4 != 0) goto LAB_0023b82c;
                  lVar28 = lVar41;
                  for (uVar39 = 0; uVar36 != uVar39; uVar39 = uVar39 + 1 & 0xffff) {
                    if ((uVar9 != 0) &&
                       (local_4 = FUN_00237bfc(lVar28,uVar9,iVar14,param_2), local_4 != 0)) {
LAB_0023b94c:
                      lVar41 = lVar41 + 0x18;
                      lVar28 = lVar41 + (ulong)uVar39 * 0x20;
                      for (; lVar41 != lVar28; lVar41 = lVar41 + 0x20) {
                        if (uVar9 != 0) {
                          FUN_00238914(lVar41 + -0x10,uVar9);
                        }
                        if (uVar11 != 0) {
                          FUN_00238914(lVar41,uVar11);
                        }
                      }
                      goto LAB_0023b82c;
                    }
                    if ((uVar11 != 0) &&
                       (local_4 = FUN_00237bfc(lVar28 + 0x10,uVar11,iVar14,param_2), local_4 != 0))
                    {
                      if (uVar9 != 0) {
                        FUN_00238914(lVar28 + 8,uVar9);
                      }
                      goto LAB_0023b94c;
                    }
                    lVar28 = lVar28 + 0x20;
                  }
                }
                plVar38 = plVar38 + 2;
                uVar13 = uVar13 + 1 & 0xffff;
              } while( true );
            }
            goto LAB_0023b848;
          }
        }
        goto LAB_0023b850;
      }
      goto LAB_0023b498;
    }
    break;
  case 3:
    iVar14 = FUN_0023fab0(param_2);
    local_4 = FUN_0023fad8(param_2,4);
    if (local_4 != 0) {
      return local_4;
    }
    puVar31 = *(undefined1 **)(param_2 + 8);
    *(undefined1 **)(param_2 + 8) = puVar31 + 2;
    *param_1 = CONCAT11(*puVar31,puVar31[1]);
    *(undefined1 **)(param_2 + 8) = puVar31 + 4;
    uVar6 = puVar31[3];
    uVar7 = puVar31[2];
    FUN_0023fb10(param_2);
    uVar18 = FUN_0023fab0(param_2);
    local_4 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar14);
    if (local_4 != 0) {
      return local_4;
    }
    psVar20 = param_1 + 4;
    local_4 = FUN_0023ef28(psVar20,param_2);
    if (local_4 != 0) {
      return local_4;
    }
    local_4 = FUN_0023fab8(param_2,uVar18);
    local_4 = FUN_0023fad8(param_2,2);
    if (local_4 == 0) {
      puVar31 = *(undefined1 **)(param_2 + 8);
      *(undefined1 **)(param_2 + 8) = puVar31 + 2;
      uVar9 = CONCAT11(*puVar31,puVar31[1]);
      param_1[0x10] = uVar9;
      FUN_0023fb10(param_2);
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      puVar31 = (undefined1 *)FUN_0023dfd4((uint)uVar9 * 0x30,&local_4);
      *(undefined1 **)(param_1 + 0x14) = puVar31;
      if (local_4 == 0) {
        uVar15 = 0;
        puVar34 = puVar31;
        while( true ) {
          if (uVar9 == uVar15) {
            return 0;
          }
          local_4 = FUN_0023fad8(param_2,2);
          if (local_4 != 0) {
            return local_4;
          }
          puVar23 = *(undefined1 **)(param_2 + 8);
          *(undefined1 **)(param_2 + 8) = puVar23 + 2;
          uVar36 = (uint)CONCAT11(*puVar23,puVar23[1]);
          FUN_0023fb10(param_2);
          if (uVar36 != 0) break;
          *puVar34 = 0;
LAB_0023bbb8:
          local_4 = FUN_0023fad8(param_2,2);
          if (local_4 != 0) {
            return local_4;
          }
          puVar23 = *(undefined1 **)(param_2 + 8);
          *(undefined1 **)(param_2 + 8) = puVar23 + 2;
          uVar6 = puVar23[1];
          uVar7 = *puVar23;
          FUN_0023fb10(param_2);
          if (CONCAT11(uVar7,uVar6) == 0) {
            puVar34[0x18] = 0;
          }
          else {
            uVar18 = FUN_0023fab0(param_2);
            local_4 = FUN_0023fab8(param_2,iVar14 + (uint)CONCAT11(uVar7,uVar6));
            if ((local_4 != 0) || (local_4 = FUN_002380a8(puVar34 + 0x18,param_2), local_4 != 0)) {
              if (uVar36 != 0) {
                FUN_00238984(puVar31 + (ulong)uVar15 * 0x30);
              }
              goto LAB_0023bc28;
            }
            local_4 = FUN_0023fab8(param_2,uVar18);
          }
          puVar34 = puVar34 + 0x30;
          uVar15 = uVar15 + 1 & 0xffff;
        }
        uVar18 = FUN_0023fab0(param_2);
        local_4 = FUN_0023fab8(param_2,iVar14 + uVar36);
        if ((local_4 == 0) && (local_4 = FUN_002380a8(puVar34,param_2), local_4 == 0)) {
          local_4 = FUN_0023fab8(param_2,uVar18);
          goto LAB_0023bbb8;
        }
LAB_0023bc28:
        for (puVar34 = puVar31; puVar31 + (ulong)uVar15 * 0x30 != puVar34; puVar34 = puVar34 + 0x30)
        {
          FUN_00238984(puVar34);
          FUN_00238984(puVar34 + 0x18);
        }
        if (puVar31 != (undefined1 *)0x0) {
          FUN_0023e068(puVar31);
        }
      }
    }
LAB_0023b2c0:
    FUN_0023f184(psVar20);
    return local_4;
  case 4:
    iVar14 = FUN_0023fab0(param_2);
    iVar16 = FUN_0023fad8(param_2,4);
    if (iVar16 != 0) {
      return iVar16;
    }
    puVar31 = *(undefined1 **)(param_2 + 8);
    *(undefined1 **)(param_2 + 8) = puVar31 + 2;
    *param_1 = CONCAT11(*puVar31,puVar31[1]);
    *(undefined1 **)(param_2 + 8) = puVar31 + 4;
    uVar6 = puVar31[2];
    uVar7 = puVar31[3];
    FUN_0023fb10(param_2);
    if (*param_1 == 1) {
      uVar18 = FUN_0023fab0(param_2);
      iVar16 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar6,uVar7) + iVar14);
      if (iVar16 != 0) {
        return iVar16;
      }
      iVar16 = FUN_0023ef28(param_1 + 4,param_2);
      if (iVar16 != 0) {
        return iVar16;
      }
      FUN_0023fab8(param_2,uVar18);
      uVar15 = FUN_0023fad8(param_2,2);
      if (uVar15 != 0) goto LAB_0023ba14;
      puVar31 = *(undefined1 **)(param_2 + 8);
      *(undefined1 **)(param_2 + 8) = puVar31 + 2;
      uVar6 = puVar31[1];
      uVar7 = *puVar31;
      FUN_0023fb10(param_2);
      uVar18 = FUN_0023fab0(param_2);
      uVar15 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar14);
      if (uVar15 != 0) goto LAB_0023ba14;
      uVar15 = FUN_0023ef28(param_1 + 0x10,param_2);
      if (uVar15 != 0) goto LAB_0023ba14;
      FUN_0023fab8(param_2,uVar18);
      uVar15 = FUN_0023fad8(param_2,4);
      if (uVar15 == 0) {
        puVar31 = *(undefined1 **)(param_2 + 8);
        *(undefined1 **)(param_2 + 8) = puVar31 + 2;
        param_1[0x1c] = CONCAT11(*puVar31,puVar31[1]);
        *(undefined1 **)(param_2 + 8) = puVar31 + 4;
        uVar6 = puVar31[3];
        uVar7 = puVar31[2];
        FUN_0023fb10(param_2);
        uVar18 = FUN_0023fab0(param_2);
        uVar15 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar14);
        if (uVar15 == 0) {
          uVar15 = FUN_00190a84(param_1 + 0x20,param_2);
          if (uVar15 == 0) {
            FUN_0023fab8(param_2,uVar18);
            uVar15 = FUN_0023fad8(param_2,2);
            if (uVar15 == 0) {
              puVar31 = *(undefined1 **)(param_2 + 8);
              *(undefined1 **)(param_2 + 8) = puVar31 + 2;
              uVar6 = puVar31[1];
              uVar7 = *puVar31;
              FUN_0023fb10(param_2);
              FUN_0023fab0(param_2);
              uVar15 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar14);
              if (uVar15 == 0) {
                uVar9 = param_1[0x1c];
                iVar14 = FUN_0023fab0(param_2);
                local_4 = FUN_0023fad8(param_2,2);
                uVar15 = local_4;
                if (local_4 == 0) {
                  puVar31 = *(undefined1 **)(param_2 + 8);
                  *(undefined1 **)(param_2 + 8) = puVar31 + 2;
                  uVar36 = (uint)CONCAT11(*puVar31,puVar31[1]);
                  param_1[0x28] = CONCAT11(*puVar31,puVar31[1]);
                  FUN_0023fb10(param_2);
                  param_1[0x2c] = 0;
                  param_1[0x2d] = 0;
                  param_1[0x2e] = 0;
                  param_1[0x2f] = 0;
                  puVar22 = (undefined8 *)FUN_0023dfd4((ulong)uVar36 << 3,&local_4);
                  *(undefined8 **)(param_1 + 0x2c) = puVar22;
                  uVar15 = local_4;
                  if (local_4 == 0) {
                    puVar31 = (undefined1 *)
                              FUN_0023dfd4((long)(int)(uVar36 * uVar9) * 0x18,&local_4);
                    if (local_4 == 0) {
                      uVar15 = 0;
                      puVar34 = puVar31;
                      puVar40 = puVar22;
                      do {
                        if (uVar36 == uVar15) {
                          return 0;
                        }
                        *puVar40 = puVar34;
                        puVar23 = puVar34 + (ulong)(uint)uVar9 * 0x18;
                        for (; puVar23 != puVar34; puVar34 = puVar34 + 0x18) {
                          local_4 = FUN_0023fad8(param_2,2);
                          if (local_4 != 0) goto LAB_0023c034;
                          puVar24 = *(undefined1 **)(param_2 + 8);
                          *(undefined1 **)(param_2 + 8) = puVar24 + 2;
                          iVar16 = (uint)CONCAT11(*puVar24,puVar24[1]) + iVar14;
                          FUN_0023fb10(param_2);
                          if (iVar14 == iVar16) {
                            *puVar34 = 0;
                          }
                          else {
                            uVar18 = FUN_0023fab0(param_2);
                            local_4 = FUN_0023fab8(param_2,iVar16);
                            if ((local_4 != 0) ||
                               (local_4 = FUN_002380a8(puVar34,param_2), local_4 != 0))
                            goto LAB_0023c034;
                            local_4 = FUN_0023fab8(param_2,uVar18);
                          }
                        }
                        uVar15 = uVar15 + 1 & 0xffff;
                        puVar40 = puVar40 + 1;
                        puVar34 = puVar23;
                      } while( true );
                    }
LAB_0023c034:
                    if (puVar31 != (undefined1 *)0x0) {
                      FUN_0023e068(puVar31);
                    }
                    if (puVar22 != (undefined8 *)0x0) {
                      FUN_0023e068(puVar22);
                    }
                    uVar15 = local_4;
                    if (local_4 == 0) {
                      return 0;
                    }
                  }
                }
              }
            }
            FUN_002389dc(param_1 + 0x20);
          }
        }
      }
      goto LAB_0023c060;
    }
    break;
  case 5:
    iVar14 = FUN_0023fab0(param_2);
    iVar16 = FUN_0023fad8(param_2,4);
    if (iVar16 != 0) {
      return iVar16;
    }
    puVar31 = *(undefined1 **)(param_2 + 8);
    *(undefined1 **)(param_2 + 8) = puVar31 + 2;
    *param_1 = CONCAT11(*puVar31,puVar31[1]);
    *(undefined1 **)(param_2 + 8) = puVar31 + 4;
    uVar6 = puVar31[3];
    uVar7 = puVar31[2];
    FUN_0023fb10(param_2);
    uVar18 = FUN_0023fab0(param_2);
    iVar16 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar14);
    if (iVar16 != 0) {
      return iVar16;
    }
    iVar16 = FUN_0023ef28(param_1 + 4,param_2);
    if (iVar16 != 0) {
      return iVar16;
    }
    FUN_0023fab8(param_2,uVar18);
    uVar15 = FUN_0023fad8(param_2,2);
    if (uVar15 == 0) {
      puVar31 = *(undefined1 **)(param_2 + 8);
      *(undefined1 **)(param_2 + 8) = puVar31 + 2;
      uVar6 = puVar31[1];
      uVar7 = *puVar31;
      FUN_0023fb10(param_2);
      uVar18 = FUN_0023fab0(param_2);
      uVar15 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar14);
      if (uVar15 == 0) {
        uVar15 = FUN_0023ef28(param_1 + 0x10,param_2);
        if (uVar15 == 0) {
          FUN_0023fab8(param_2,uVar18);
          uVar15 = FUN_0023fad8(param_2,4);
          if (uVar15 == 0) {
            puVar31 = *(undefined1 **)(param_2 + 8);
            *(undefined1 **)(param_2 + 8) = puVar31 + 2;
            param_1[0x1c] = CONCAT11(*puVar31,puVar31[1]);
            *(undefined1 **)(param_2 + 8) = puVar31 + 4;
            uVar6 = puVar31[3];
            uVar7 = puVar31[2];
            FUN_0023fb10(param_2);
            uVar18 = FUN_0023fab0(param_2);
            uVar15 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar14);
            if (uVar15 == 0) {
              uVar15 = FUN_00190a84(param_1 + 0x20,param_2);
              if (uVar15 == 0) {
                FUN_0023fab8(param_2,uVar18);
                uVar15 = FUN_0023fad8(param_2,2);
                if (uVar15 == 0) {
                  puVar31 = *(undefined1 **)(param_2 + 8);
                  *(undefined1 **)(param_2 + 8) = puVar31 + 2;
                  uVar6 = puVar31[1];
                  uVar7 = *puVar31;
                  FUN_0023fb10(param_2);
                  FUN_0023fab0(param_2);
                  uVar15 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar14);
                  if ((uVar15 == 0) &&
                     (uVar15 = FUN_00190c1c(param_1 + 0x28,param_1[0x1c],param_2), uVar15 == 0)) {
                    return 0;
                  }
                }
                FUN_002389dc(param_1 + 0x20);
              }
            }
          }
          FUN_0023f184(param_1 + 0x10);
        }
      }
    }
    goto LAB_0023ba14;
  case 6:
    iVar14 = FUN_0023fab0(param_2);
    iVar16 = FUN_0023fad8(param_2,4);
    if (iVar16 != 0) {
      return iVar16;
    }
    puVar31 = *(undefined1 **)(param_2 + 8);
    *(undefined1 **)(param_2 + 8) = puVar31 + 2;
    *param_1 = CONCAT11(*puVar31,puVar31[1]);
    *(undefined1 **)(param_2 + 8) = puVar31 + 4;
    uVar6 = puVar31[3];
    uVar7 = puVar31[2];
    FUN_0023fb10(param_2);
    uVar18 = FUN_0023fab0(param_2);
    iVar16 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar14);
    if (iVar16 != 0) {
      return iVar16;
    }
    iVar16 = FUN_0023ef28(param_1 + 4,param_2);
    if (iVar16 != 0) {
      return iVar16;
    }
    FUN_0023fab8(param_2,uVar18);
    uVar15 = FUN_0023fad8(param_2,2);
    if (uVar15 != 0) goto LAB_0023ba14;
    puVar31 = *(undefined1 **)(param_2 + 8);
    *(undefined1 **)(param_2 + 8) = puVar31 + 2;
    uVar6 = puVar31[1];
    uVar7 = *puVar31;
    FUN_0023fb10(param_2);
    uVar18 = FUN_0023fab0(param_2);
    uVar15 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar14);
    if (uVar15 != 0) goto LAB_0023ba14;
    uVar15 = FUN_0023ef28(param_1 + 0x10,param_2);
    if (uVar15 != 0) goto LAB_0023ba14;
    FUN_0023fab8(param_2,uVar18);
    uVar15 = FUN_0023fad8(param_2,4);
    if (uVar15 == 0) {
      puVar31 = *(undefined1 **)(param_2 + 8);
      *(undefined1 **)(param_2 + 8) = puVar31 + 2;
      param_1[0x1c] = CONCAT11(*puVar31,puVar31[1]);
      *(undefined1 **)(param_2 + 8) = puVar31 + 4;
      uVar6 = puVar31[3];
      uVar7 = puVar31[2];
      FUN_0023fb10(param_2);
      uVar18 = FUN_0023fab0(param_2);
      uVar15 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar14);
      if (uVar15 == 0) {
        uVar15 = FUN_00190a84(param_1 + 0x20,param_2);
        if (uVar15 == 0) {
          FUN_0023fab8(param_2,uVar18);
          uVar15 = FUN_0023fad8(param_2,2);
          if (uVar15 == 0) {
            puVar31 = *(undefined1 **)(param_2 + 8);
            *(undefined1 **)(param_2 + 8) = puVar31 + 2;
            uVar6 = puVar31[1];
            uVar7 = *puVar31;
            FUN_0023fb10(param_2);
            FUN_0023fab0(param_2);
            uVar15 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar14);
            if (uVar15 == 0) {
              uVar9 = param_1[0x1c];
              iVar14 = FUN_0023fab0(param_2);
              local_4 = FUN_0023fad8(param_2,2);
              uVar15 = local_4;
              if (local_4 == 0) {
                puVar31 = *(undefined1 **)(param_2 + 8);
                *(undefined1 **)(param_2 + 8) = puVar31 + 2;
                uVar36 = (uint)CONCAT11(*puVar31,puVar31[1]);
                param_1[0x28] = CONCAT11(*puVar31,puVar31[1]);
                FUN_0023fb10(param_2);
                param_1[0x2c] = 0;
                param_1[0x2d] = 0;
                param_1[0x2e] = 0;
                param_1[0x2f] = 0;
                puVar22 = (undefined8 *)FUN_0023dfd4((ulong)uVar36 << 3,&local_4);
                *(undefined8 **)(param_1 + 0x2c) = puVar22;
                uVar15 = local_4;
                if (local_4 == 0) {
                  puVar31 = (undefined1 *)FUN_0023dfd4((long)(int)(uVar36 * uVar9) * 0x18,&local_4);
                  if (local_4 == 0) {
                    uVar15 = 0;
                    puVar34 = puVar31;
                    puVar40 = puVar22;
                    do {
                      if (uVar36 == uVar15) {
                        return 0;
                      }
                      *puVar40 = puVar34;
                      puVar23 = puVar34 + (ulong)(uint)uVar9 * 0x18;
                      for (; puVar23 != puVar34; puVar34 = puVar34 + 0x18) {
                        local_4 = FUN_0023fad8(param_2,2);
                        if (local_4 != 0) goto LAB_0023c624;
                        puVar24 = *(undefined1 **)(param_2 + 8);
                        *(undefined1 **)(param_2 + 8) = puVar24 + 2;
                        iVar16 = (uint)CONCAT11(*puVar24,puVar24[1]) + iVar14;
                        FUN_0023fb10(param_2);
                        if (iVar14 == iVar16) {
                          *puVar34 = 0;
                        }
                        else {
                          uVar18 = FUN_0023fab0(param_2);
                          local_4 = FUN_0023fab8(param_2,iVar16);
                          if ((local_4 != 0) ||
                             (local_4 = FUN_002380a8(puVar34,param_2), local_4 != 0))
                          goto LAB_0023c624;
                          local_4 = FUN_0023fab8(param_2,uVar18);
                        }
                      }
                      uVar15 = uVar15 + 1 & 0xffff;
                      puVar40 = puVar40 + 1;
                      puVar34 = puVar23;
                    } while( true );
                  }
LAB_0023c624:
                  if (puVar31 != (undefined1 *)0x0) {
                    FUN_0023e068(puVar31);
                  }
                  if (puVar22 != (undefined8 *)0x0) {
                    FUN_0023e068(puVar22);
                  }
                  uVar15 = local_4;
                  if (local_4 == 0) {
                    return 0;
                  }
                }
              }
            }
          }
          FUN_002389dc(param_1 + 0x20);
        }
      }
    }
LAB_0023c060:
    FUN_0023f184(param_1 + 0x10);
LAB_0023ba14:
    FUN_0023f184(param_1 + 4);
    return uVar15;
  case 7:
    iVar14 = FUN_0023fad8(param_2,2);
    if (iVar14 != 0) {
      return iVar14;
    }
    lVar27 = *(long *)(param_2 + 8);
    *(long *)(param_2 + 8) = lVar27 + 2;
    *(char *)param_1 = *(char *)(lVar27 + 1);
    FUN_0023fb10(param_2);
    cVar1 = (char)*param_1;
    if (cVar1 == '\x02') {
      iVar14 = FUN_0023fab0(param_2);
      local_4 = FUN_0023fad8(param_2,2);
      if (local_4 != 0) {
        return local_4;
      }
      puVar31 = *(undefined1 **)(param_2 + 8);
      iVar14 = iVar14 + -2;
      *(undefined1 **)(param_2 + 8) = puVar31 + 2;
      uVar6 = puVar31[1];
      uVar7 = *puVar31;
      FUN_0023fb10(param_2);
      uVar18 = FUN_0023fab0(param_2);
      local_4 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar14);
      if (local_4 != 0) {
        return local_4;
      }
      psVar20 = param_1 + 8;
      local_4 = FUN_0023ef28(psVar20,param_2);
      if (local_4 != 0) {
        return local_4;
      }
      local_4 = FUN_0023fab8(param_2,uVar18);
      local_4 = FUN_0023fad8(param_2,4);
      if (local_4 == 0) {
        puVar31 = *(undefined1 **)(param_2 + 8);
        *(undefined1 **)(param_2 + 8) = puVar31 + 2;
        uVar6 = puVar31[1];
        uVar7 = *puVar31;
        *(undefined1 **)(param_2 + 8) = puVar31 + 4;
        uVar15 = (uint)CONCAT11(puVar31[2],puVar31[3]);
        param_1[0x20] = CONCAT11(puVar31[2],puVar31[3]);
        FUN_0023fb10(param_2);
        uVar18 = FUN_0023fab0(param_2);
        local_4 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar14);
        if (local_4 == 0) {
          local_4 = FUN_0023f320(param_1 + 0x14,uVar15,param_2);
          if (local_4 == 0) {
            local_4 = FUN_0023fab8(param_2,uVar18);
            param_1[0x24] = 0;
            param_1[0x25] = 0;
            param_1[0x26] = 0;
            param_1[0x27] = 0;
            param_1[4] = 0;
            lVar27 = FUN_0023dfd4((ulong)uVar15 << 4);
            *(long *)(param_1 + 0x24) = lVar27;
            if (local_4 == 0) {
              lVar41 = 0;
              while( true ) {
                if (uVar15 <= ((uint)lVar41 & 0xffff)) {
                  return 0;
                }
                local_4 = FUN_0023fad8(param_2,2);
                lVar28 = lVar41 * 0x10;
                if (local_4 != 0) break;
                puVar31 = *(undefined1 **)(param_2 + 8);
                *(undefined1 **)(param_2 + 8) = puVar31 + 2;
                iVar16 = (uint)CONCAT11(*puVar31,puVar31[1]) + iVar14;
                FUN_0023fb10(param_2);
                if (iVar14 == iVar16) {
                  lVar29 = *(long *)(param_1 + 0x24);
                  *(undefined2 *)(lVar29 + lVar28) = 0;
                  *(undefined8 *)(lVar29 + lVar28 + 8) = 0;
                }
                else {
                  uVar18 = FUN_0023fab0(param_2);
                  local_4 = FUN_0023fab8(param_2,iVar16);
                  if ((local_4 != 0) ||
                     (local_4 = FUN_002385ec(param_1 + 4,lVar27 + lVar28,param_2), local_4 != 0))
                  break;
                  local_4 = FUN_0023fab8(param_2,uVar18);
                }
                lVar41 = lVar41 + 1;
              }
              for (lVar41 = lVar27; lVar27 + lVar28 != lVar41; lVar41 = lVar41 + 0x10) {
                FUN_00236e64(lVar41);
              }
              if (lVar27 != 0) {
                FUN_0023e068(lVar27);
              }
            }
            FUN_0023f668(param_1 + 0x14);
          }
        }
      }
      goto LAB_0023b2c0;
    }
    if (cVar1 == '\x03') {
      iVar14 = FUN_0023fab0(param_2);
      local_4 = FUN_0023fad8(param_2,4);
      if (local_4 != 0) {
        return local_4;
      }
      puVar31 = *(undefined1 **)(param_2 + 8);
      *(undefined1 **)(param_2 + 8) = puVar31 + 2;
      param_1[4] = CONCAT11(*puVar31,puVar31[1]);
      *(undefined1 **)(param_2 + 8) = puVar31 + 4;
      param_1[5] = CONCAT11(puVar31[2],puVar31[3]);
      FUN_0023fb10(param_2);
      uVar37 = (ulong)(ushort)param_1[4];
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      lVar27 = FUN_0023dfd4(uVar37 * 0x18,&local_4);
      *(long *)(param_1 + 8) = lVar27;
      if (local_4 != 0) {
        return local_4;
      }
      lVar41 = lVar27;
      while (uVar37 * 0x18 + lVar27 != lVar41) {
        local_4 = FUN_0023fad8(param_2,2);
        if (local_4 != 0) goto LAB_0023cfac;
        puVar31 = *(undefined1 **)(param_2 + 8);
        *(undefined1 **)(param_2 + 8) = puVar31 + 2;
        uVar6 = *puVar31;
        uVar7 = puVar31[1];
        FUN_0023fb10(param_2);
        uVar18 = FUN_0023fab0(param_2);
        local_4 = FUN_0023fab8(param_2,(CONCAT11(uVar6,uVar7) - 2) + iVar14);
        if (local_4 != 0) goto LAB_0023cfac;
        local_4 = FUN_0023ef28(lVar41,param_2);
        lVar41 = lVar41 + 0x18;
        if (local_4 != 0) goto LAB_0023cfac;
        local_4 = FUN_0023fab8(param_2,uVar18);
      }
      uVar9 = param_1[5];
      uVar37 = (ulong)uVar9;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      lVar41 = FUN_0023dfd4(uVar37 * 4,&local_4);
      *(long *)(param_1 + 0xc) = lVar41;
      if (local_4 == 0) {
        local_4 = FUN_0023fad8(param_2,(ulong)uVar9 << 2);
        if (local_4 == 0) {
          for (puVar21 = (undefined2 *)(lVar41 + 2);
              (undefined2 *)(lVar41 + uVar37 * 4 + 2) != puVar21; puVar21 = puVar21 + 2) {
            puVar31 = *(undefined1 **)(param_2 + 8);
            *(undefined1 **)(param_2 + 8) = puVar31 + 2;
            puVar21[-1] = CONCAT11(*puVar31,puVar31[1]);
            *(undefined1 **)(param_2 + 8) = puVar31 + 4;
            *puVar21 = CONCAT11(puVar31[2],puVar31[3]);
          }
LAB_0023ced0:
          local_4 = 0;
          FUN_0023fb10(param_2);
          return 0;
        }
        if (lVar41 != 0) {
          FUN_0023e068(lVar41);
        }
      }
LAB_0023cfac:
      for (lVar41 = lVar27; lVar27 + uVar37 * 0x18 != lVar41; lVar41 = lVar41 + 0x18) {
        FUN_0023f184(lVar41);
      }
      if (lVar27 == 0) {
        return local_4;
      }
LAB_0023cfc4:
      FUN_0023e068(lVar27);
      return local_4;
    }
    if (cVar1 == '\x01') {
      iVar14 = FUN_0023fab0(param_2);
      local_c = FUN_0023fad8(param_2,2);
      if (local_c != 0) {
        return local_c;
      }
      puVar31 = *(undefined1 **)(param_2 + 8);
      *(undefined1 **)(param_2 + 8) = puVar31 + 2;
      uVar6 = puVar31[1];
      uVar7 = *puVar31;
      FUN_0023fb10(param_2);
      uVar18 = FUN_0023fab0(param_2);
      local_c = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar14 + -2);
      if (local_c == 0) {
        local_c = FUN_0023ef28(param_1 + 4,param_2);
        if (local_c == 0) {
          local_c = FUN_0023fab8(param_2,uVar18);
          local_c = FUN_0023fad8(param_2,2);
          if (local_c == 0) {
            puVar31 = *(undefined1 **)(param_2 + 8);
            *(undefined1 **)(param_2 + 8) = puVar31 + 2;
            uVar9 = CONCAT11(*puVar31,puVar31[1]);
            param_1[0x10] = uVar9;
            FUN_0023fb10(param_2);
            param_1[0x14] = 0;
            param_1[0x15] = 0;
            param_1[0x16] = 0;
            param_1[0x17] = 0;
            lVar27 = FUN_0023dfd4((ulong)(uint)uVar9 << 4,&local_c);
            *(long *)(param_1 + 0x14) = lVar27;
            if (local_c == 0) {
              lVar41 = 0;
              while( true ) {
                local_50 = (uint)lVar41 & 0xffff;
                if ((uint)uVar9 <= ((uint)lVar41 & 0xffff)) {
                  return 0;
                }
                local_c = FUN_0023fad8(param_2,2);
                if (local_c != 0) break;
                puVar31 = *(undefined1 **)(param_2 + 8);
                *(undefined1 **)(param_2 + 8) = puVar31 + 2;
                uVar6 = puVar31[1];
                uVar7 = *puVar31;
                FUN_0023fb10(param_2);
                uVar18 = FUN_0023fab0(param_2);
                local_c = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar14 + -2);
                if (local_c != 0) break;
                iVar16 = FUN_0023fab0(param_2);
                local_8 = FUN_0023fad8(param_2,2);
                uVar15 = local_8;
                if (local_8 == 0) {
                  puVar31 = *(undefined1 **)(param_2 + 8);
                  *(undefined1 **)(param_2 + 8) = puVar31 + 2;
                  uVar11 = CONCAT11(*puVar31,puVar31[1]);
                  *(ushort *)(lVar27 + lVar41 * 0x10) = uVar11;
                  lVar28 = lVar27 + lVar41 * 0x10;
                  FUN_0023fb10(param_2);
                  *(undefined8 *)(lVar28 + 8) = 0;
                  puVar25 = (ushort *)FUN_0023dfd4((uint)uVar11 * 0x18,&local_8);
                  uVar15 = local_8;
                  *(ushort **)(lVar28 + 8) = puVar25;
                  if (local_8 == 0) {
                    puVar35 = puVar25;
                    for (uVar36 = 0; uVar11 != uVar36; uVar36 = uVar36 + 1 & 0xffff) {
                      local_8 = FUN_0023fad8(param_2,2);
                      if (local_8 != 0) {
LAB_0023c9fc:
                        for (local_18 = puVar25; puVar25 + (ulong)uVar36 * 0xc != local_18;
                            local_18 = local_18 + 0xc) {
                          FUN_00236d88(local_18);
                        }
                        if (puVar25 != (ushort *)0x0) {
                          FUN_0023e068(puVar25);
                        }
                        uVar15 = local_8;
                        break;
                      }
                      puVar31 = *(undefined1 **)(param_2 + 8);
                      *(undefined1 **)(param_2 + 8) = puVar31 + 2;
                      uVar6 = puVar31[1];
                      uVar7 = *puVar31;
                      FUN_0023fb10(param_2);
                      uVar17 = FUN_0023fab0(param_2);
                      local_8 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar16);
                      if (local_8 != 0) goto LAB_0023c9fc;
                      local_4 = FUN_0023fad8(param_2,4);
                      if (local_4 == 0) {
                        puVar31 = *(undefined1 **)(param_2 + 8);
                        *(undefined1 **)(param_2 + 8) = puVar31 + 2;
                        *puVar35 = CONCAT11(*puVar31,puVar31[1]);
                        *(undefined1 **)(param_2 + 8) = puVar31 + 4;
                        puVar35[1] = CONCAT11(puVar31[2],puVar31[3]);
                        FUN_0023fb10(param_2);
                        puVar35[4] = 0;
                        puVar35[5] = 0;
                        puVar35[6] = 0;
                        puVar35[7] = 0;
                        uVar32 = *puVar35 - 1 & 0xffff;
                        lVar28 = FUN_0023dfd4((ulong)(*puVar35 - 1 & 0xffff) << 1,&local_4);
                        *(long *)(puVar35 + 4) = lVar28;
                        if (local_4 != 0) goto LAB_0023c9f4;
                        local_4 = FUN_0023fad8(param_2,uVar32 << 1);
                        if (local_4 != 0) {
LAB_0023c9e4:
                          if (lVar28 != 0) {
                            FUN_0023e068(lVar28);
                          }
                          goto LAB_0023c9f4;
                        }
                        for (lVar29 = 0; ((uint)lVar29 & 0xffff) < uVar32; lVar29 = lVar29 + 1) {
                          puVar31 = *(undefined1 **)(param_2 + 8);
                          *(undefined1 **)(param_2 + 8) = puVar31 + 2;
                          *(ushort *)(lVar28 + lVar29 * 2) = CONCAT11(*puVar31,puVar31[1]);
                        }
                        FUN_0023fb10(param_2);
                        uVar8 = puVar35[1];
                        puVar35[8] = 0;
                        puVar35[9] = 0;
                        puVar35[10] = 0;
                        puVar35[0xb] = 0;
                        lVar29 = (ulong)uVar8 * 4;
                        lVar26 = FUN_0023dfd4(lVar29,&local_4);
                        *(long *)(puVar35 + 8) = lVar26;
                        if (local_4 != 0) goto LAB_0023c9e4;
                        local_4 = FUN_0023fad8(param_2,(ulong)uVar8 << 2);
                        if (local_4 != 0) {
                          if (lVar26 != 0) {
                            FUN_0023e068(lVar26);
                          }
                          goto LAB_0023c9e4;
                        }
                        for (puVar21 = (undefined2 *)(lVar26 + 2);
                            (undefined2 *)(lVar26 + lVar29 + 2) != puVar21; puVar21 = puVar21 + 2) {
                          puVar31 = *(undefined1 **)(param_2 + 8);
                          *(undefined1 **)(param_2 + 8) = puVar31 + 2;
                          puVar21[-1] = CONCAT11(*puVar31,puVar31[1]);
                          *(undefined1 **)(param_2 + 8) = puVar31 + 4;
                          *puVar21 = CONCAT11(puVar31[2],puVar31[3]);
                        }
                        FUN_0023fb10(param_2);
                        local_8 = 0;
                      }
                      else {
LAB_0023c9f4:
                        local_8 = local_4;
                        if (local_4 != 0) goto LAB_0023c9fc;
                      }
                      puVar35 = puVar35 + 0xc;
                      local_8 = FUN_0023fab8(param_2,uVar17);
                    }
                  }
                }
                lVar41 = lVar41 + 1;
                local_c = uVar15;
                if (uVar15 != 0) break;
                local_c = FUN_0023fab8(param_2,uVar18);
              }
              for (lVar41 = 0; ((uint)lVar41 & 0xffff) < local_50; lVar41 = lVar41 + 1) {
                FUN_00236dc4(lVar27 + lVar41 * 0x10);
              }
              if (lVar27 != 0) {
                FUN_0023e068(lVar27);
              }
            }
          }
          FUN_0023f184(param_1 + 4);
        }
      }
      return local_c;
    }
    break;
  case 8:
    iVar14 = FUN_0023fad8(param_2,2);
    if (iVar14 != 0) {
      return iVar14;
    }
    lVar27 = *(long *)(param_2 + 8);
    *(long *)(param_2 + 8) = lVar27 + 2;
    *(char *)param_1 = *(char *)(lVar27 + 1);
    FUN_0023fb10(param_2);
    cVar1 = (char)*param_1;
    if (cVar1 == '\x02') {
      iVar14 = FUN_0023fab0(param_2);
      local_4 = FUN_0023fad8(param_2,2);
      if (local_4 != 0) {
        return local_4;
      }
      puVar31 = *(undefined1 **)(param_2 + 8);
      iVar14 = iVar14 + -2;
      *(undefined1 **)(param_2 + 8) = puVar31 + 2;
      uVar6 = puVar31[1];
      uVar7 = *puVar31;
      FUN_0023fb10(param_2);
      uVar18 = FUN_0023fab0(param_2);
      local_4 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar14);
      if (local_4 != 0) {
        return local_4;
      }
      psVar20 = param_1 + 4;
      local_4 = FUN_0023ef28(psVar20,param_2);
      if (local_4 != 0) {
        return local_4;
      }
      local_4 = FUN_0023fab8(param_2,uVar18);
      local_4 = FUN_0023fad8(param_2,8);
      if (local_4 == 0) {
        puVar31 = *(undefined1 **)(param_2 + 8);
        *(undefined1 **)(param_2 + 8) = puVar31 + 2;
        uVar6 = puVar31[1];
        uVar7 = *puVar31;
        *(undefined1 **)(param_2 + 8) = puVar31 + 4;
        uVar2 = puVar31[2];
        uVar3 = puVar31[3];
        *(undefined1 **)(param_2 + 8) = puVar31 + 6;
        uVar4 = puVar31[4];
        uVar5 = puVar31[5];
        *(undefined1 **)(param_2 + 8) = puVar31 + 8;
        uVar15 = (uint)CONCAT11(puVar31[6],puVar31[7]);
        param_1[0x40] = CONCAT11(puVar31[6],puVar31[7]);
        FUN_0023fb10(param_2);
        local_4 = FUN_0023f5c4(param_1 + 0x14,0xffffffff,CONCAT11(uVar7,uVar6),iVar14,param_2);
        if (local_4 == 0) {
          local_4 = FUN_0023f5c4(param_1 + 0x24,uVar15,CONCAT11(uVar2,uVar3),iVar14,param_2);
          if (local_4 == 0) {
            local_4 = FUN_0023f5c4(param_1 + 0x34,0xffffffff,CONCAT11(uVar4,uVar5),iVar14,param_2);
            if (local_4 == 0) {
              param_1[0x10] = 0;
              param_1[0x20] = 0;
              param_1[0x30] = 0;
              param_1[0x44] = 0;
              param_1[0x45] = 0;
              param_1[0x46] = 0;
              param_1[0x47] = 0;
              lVar27 = FUN_0023dfd4((ulong)uVar15 << 4,&local_4);
              *(long *)(param_1 + 0x44) = lVar27;
              if (local_4 == 0) {
                lVar41 = 0;
                uVar36 = 0;
                while( true ) {
                  if (uVar15 == uVar36) {
                    return 0;
                  }
                  local_4 = FUN_0023fad8(param_2,2);
                  if (local_4 != 0) break;
                  puVar31 = *(undefined1 **)(param_2 + 8);
                  *(undefined1 **)(param_2 + 8) = puVar31 + 2;
                  iVar16 = (uint)CONCAT11(*puVar31,puVar31[1]) + iVar14;
                  FUN_0023fb10(param_2);
                  if (iVar14 == iVar16) {
                    lVar28 = *(long *)(param_1 + 0x44);
                    *(undefined2 *)(lVar28 + lVar41) = 0;
                    *(undefined8 *)(lVar28 + lVar41 + 8) = 0;
                  }
                  else {
                    uVar18 = FUN_0023fab0(param_2);
                    local_4 = FUN_0023fab8(param_2,iVar16);
                    if ((local_4 != 0) ||
                       (local_4 = FUN_00236fe4(psVar20,lVar27 + lVar41,param_2), local_4 != 0))
                    break;
                    local_4 = FUN_0023fab8(param_2,uVar18);
                  }
                  lVar41 = lVar41 + 0x10;
                  uVar36 = uVar36 + 1 & 0xffff;
                }
                for (lVar41 = lVar27; lVar27 + (ulong)uVar36 * 0x10 != lVar41;
                    lVar41 = lVar41 + 0x10) {
                  FUN_002374dc(lVar41);
                }
                if (lVar27 != 0) {
                  FUN_0023e068(lVar27);
                }
              }
              FUN_0023f668(param_1 + 0x34);
            }
            FUN_0023f668(param_1 + 0x24);
          }
          FUN_0023f668(param_1 + 0x14);
        }
      }
      goto LAB_0023b2c0;
    }
    if (cVar1 == '\x03') {
      iVar14 = FUN_0023fab0(param_2);
      local_4 = FUN_0023fad8(param_2,2);
      if (local_4 != 0) {
        return local_4;
      }
      puVar31 = *(undefined1 **)(param_2 + 8);
      *(undefined1 **)(param_2 + 8) = puVar31 + 2;
      param_1[4] = CONCAT11(*puVar31,puVar31[1]);
      FUN_0023fb10(param_2);
      uVar9 = param_1[4];
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      lVar27 = FUN_0023dfd4((ulong)uVar9 * 0x18,&local_4);
      *(long *)(param_1 + 8) = lVar27;
      if (local_4 != 0) {
        return local_4;
      }
      iVar14 = iVar14 + -2;
      for (lVar41 = 0; ((uint)lVar41 & 0xffff) < (uint)uVar9; lVar41 = lVar41 + 1) {
        local_4 = FUN_0023fad8(param_2,2);
        if (local_4 != 0) goto LAB_0023d720;
        puVar31 = *(undefined1 **)(param_2 + 8);
        *(undefined1 **)(param_2 + 8) = puVar31 + 2;
        uVar6 = puVar31[1];
        uVar7 = *puVar31;
        FUN_0023fb10(param_2);
        uVar18 = FUN_0023fab0(param_2);
        local_4 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar7,uVar6) + iVar14);
        if (local_4 != 0) goto LAB_0023d720;
        local_4 = FUN_0023ef28(lVar27 + lVar41 * 0x18,param_2);
        if (local_4 != 0) goto LAB_0023d720;
        local_4 = FUN_0023fab8(param_2,uVar18);
      }
      local_4 = FUN_0023fad8(param_2,2);
      if (local_4 == 0) {
        puVar31 = *(undefined1 **)(param_2 + 8);
        *(undefined1 **)(param_2 + 8) = puVar31 + 2;
        param_1[0xc] = CONCAT11(*puVar31,puVar31[1]);
        FUN_0023fb10(param_2);
        uVar9 = param_1[0xc];
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        lVar28 = FUN_0023dfd4((ulong)uVar9 * 0x18,&local_4);
        *(long *)(param_1 + 0x10) = lVar28;
        if (local_4 == 0) {
          lVar29 = lVar28;
          for (uVar15 = 0; uVar9 != uVar15; uVar15 = uVar15 + 1 & 0xffff) {
            local_4 = FUN_0023fad8(param_2,2);
            if (local_4 != 0) goto LAB_0023d700;
            puVar31 = *(undefined1 **)(param_2 + 8);
            *(undefined1 **)(param_2 + 8) = puVar31 + 2;
            uVar6 = *puVar31;
            uVar7 = puVar31[1];
            FUN_0023fb10(param_2);
            uVar18 = FUN_0023fab0(param_2);
            local_4 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar6,uVar7) + iVar14);
            if (local_4 != 0) goto LAB_0023d700;
            local_4 = FUN_0023ef28(lVar29,param_2);
            lVar29 = lVar29 + 0x18;
            if (local_4 != 0) goto LAB_0023d700;
            local_4 = FUN_0023fab8(param_2,uVar18);
          }
          local_4 = FUN_0023fad8(param_2,2);
          if (local_4 == 0) {
            puVar31 = *(undefined1 **)(param_2 + 8);
            *(undefined1 **)(param_2 + 8) = puVar31 + 2;
            param_1[0x14] = CONCAT11(*puVar31,puVar31[1]);
            FUN_0023fb10(param_2);
            param_1[0x18] = 0;
            param_1[0x19] = 0;
            param_1[0x1a] = 0;
            param_1[0x1b] = 0;
            uVar9 = param_1[0x14];
            lVar29 = FUN_0023dfd4((uint)uVar9 * 0x18,&local_4);
            *(long *)(param_1 + 0x18) = lVar29;
            if (local_4 == 0) {
              lVar26 = lVar29;
              for (uVar36 = 0; uVar9 != uVar36; uVar36 = uVar36 + 1 & 0xffff) {
                local_4 = FUN_0023fad8(param_2,2);
                if (local_4 != 0) goto LAB_0023d6e0;
                puVar31 = *(undefined1 **)(param_2 + 8);
                *(undefined1 **)(param_2 + 8) = puVar31 + 2;
                uVar6 = *puVar31;
                uVar7 = puVar31[1];
                FUN_0023fb10(param_2);
                uVar18 = FUN_0023fab0(param_2);
                local_4 = FUN_0023fab8(param_2,(uint)CONCAT11(uVar6,uVar7) + iVar14);
                if (local_4 != 0) goto LAB_0023d6e0;
                local_4 = FUN_0023ef28(lVar26,param_2);
                lVar26 = lVar26 + 0x18;
                if (local_4 != 0) goto LAB_0023d6e0;
                local_4 = FUN_0023fab8(param_2,uVar18);
              }
              local_4 = FUN_0023fad8(param_2,2);
              if (local_4 == 0) {
                puVar31 = *(undefined1 **)(param_2 + 8);
                *(undefined1 **)(param_2 + 8) = puVar31 + 2;
                param_1[0x1c] = CONCAT11(*puVar31,puVar31[1]);
                FUN_0023fb10(param_2);
                uVar9 = param_1[0x1c];
                param_1[0x20] = 0;
                param_1[0x21] = 0;
                param_1[0x22] = 0;
                param_1[0x23] = 0;
                lVar26 = (ulong)uVar9 * 4;
                lVar30 = FUN_0023dfd4(lVar26,&local_4);
                *(long *)(param_1 + 0x20) = lVar30;
                if (local_4 == 0) {
                  local_4 = FUN_0023fad8(param_2,(ulong)uVar9 << 2);
                  if (local_4 == 0) {
                    for (puVar21 = (undefined2 *)(lVar30 + 2);
                        (undefined2 *)(lVar30 + lVar26 + 2) != puVar21; puVar21 = puVar21 + 2) {
                      puVar31 = *(undefined1 **)(param_2 + 8);
                      *(undefined1 **)(param_2 + 8) = puVar31 + 2;
                      puVar21[-1] = CONCAT11(*puVar31,puVar31[1]);
                      *(undefined1 **)(param_2 + 8) = puVar31 + 4;
                      *puVar21 = CONCAT11(puVar31[2],puVar31[3]);
                    }
                    goto LAB_0023ced0;
                  }
                  if (lVar30 != 0) {
                    FUN_0023e068(lVar30);
                  }
                }
              }
LAB_0023d6e0:
              for (local_20 = lVar29; lVar29 + (ulong)uVar36 * 0x18 != local_20;
                  local_20 = local_20 + 0x18) {
                FUN_0023f184(local_20);
              }
              if (lVar29 != 0) {
                FUN_0023e068(lVar29);
              }
            }
          }
LAB_0023d700:
          for (local_18 = (ushort *)lVar28; local_18 != (ushort *)(lVar28 + (ulong)uVar15 * 0x18);
              local_18 = (ushort *)((long)local_18 + 0x18)) {
            FUN_0023f184(local_18);
          }
          if (lVar28 != 0) {
            FUN_0023e068(lVar28);
          }
        }
      }
LAB_0023d720:
      for (lVar28 = lVar27; lVar27 + lVar41 * 0x18 != lVar28; lVar28 = lVar28 + 0x18) {
        FUN_0023f184(lVar28);
      }
      if (lVar27 == 0) {
        return local_4;
      }
      goto LAB_0023cfc4;
    }
    if (cVar1 == '\x01') {
      iVar14 = FUN_00237540(param_1 + 4,param_2);
      return iVar14;
    }
  }
  uVar19 = 0x157f;
LAB_0023b164:
  iVar14 = FUN_0023e074(uVar19);
  return iVar14;
LAB_0023b82c:
  plVar38 = plVar33 + (ulong)uVar13 * 2;
  for (; plVar38 != plVar33; plVar33 = plVar33 + 2) {
    lVar41 = *plVar33;
    if ((uVar8 & 0xf0) == 0) {
      if (lVar41 != 0) {
        FUN_0023e068(lVar41);
        *plVar33 = 0;
      }
    }
    else {
      for (lVar28 = 0; ((uint)lVar28 & 0xffff) < uVar36; lVar28 = lVar28 + 1) {
        if (uVar9 != 0) {
          FUN_00238914(lVar41 + 8 + lVar28 * 0x20,uVar9);
        }
        if (uVar11 != 0) {
          FUN_00238914(lVar41 + 0x18 + lVar28 * 0x20,uVar11);
        }
      }
      if (lVar41 != 0) {
        FUN_0023e068(lVar41);
      }
    }
  }
  if (lVar27 != 0) {
    FUN_0023e068();
  }
LAB_0023b848:
  FUN_0023f668(param_1 + 0x20);
LAB_0023b850:
  FUN_0023f668(param_1 + 0x14);
LAB_0023b498:
  uVar15 = local_4;
LAB_0023b6ec:
  if (uVar15 == 0) {
    return 0;
  }
  goto LAB_0023ba14;
}

