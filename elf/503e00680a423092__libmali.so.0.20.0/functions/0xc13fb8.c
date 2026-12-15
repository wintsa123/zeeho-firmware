// 功能：功能未能确认；通过 *param_1 + 0x38 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00c13fb8
// address: 0xc13fb8
// body: available
// range: 0xc13fb8-0xc147e7 inclusive
// range: 0xc147f8-0xc1480f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00c13fb8(long *param_1,long *param_2)

{
  int iVar1;
  ulong uVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  long lVar15;
  undefined8 *puVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  ulong uVar20;
  undefined8 *puVar21;
  undefined8 in_x7;
  int iVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  long *plVar26;
  undefined8 uVar27;
  long *plVar28;
  uint uVar29;
  ulong uVar30;
  uint uVar31;
  undefined1 auVar32 [16];
  long ***ppplVar33;
  undefined8 **ppuVar34;
  undefined8 uVar35;
  uint uStack_244;
  char *apcStack_238 [2];
  undefined1 uStack_228;
  undefined1 uStack_227;
  uint local_1a4;
  long local_1a0;
  long *local_198;
  long *local_190;
  long *local_188;
  uint *local_180;
  long *local_178;
  undefined1 *local_170;
  undefined4 local_168;
  undefined4 local_164;
  undefined1 local_160 [64];
  undefined8 *local_120;
  uint local_118;
  undefined4 local_114;
  undefined8 local_110 [16];
  long **local_90;
  int local_88;
  undefined4 local_84;
  long *local_80;
  long **local_78;
  
  cVar6 = (**(code **)(*param_1 + 0x38))();
  if (cVar6 != '\0') {
    return 0;
  }
  if (*(char *)(*param_2 + 8) != '\x10') {
    return 0;
  }
  lVar23 = param_2[-6];
  uVar27 = *(undefined8 *)(*param_2 + 0x20);
  local_1a4 = *(byte *)(param_2 + 2) - 0x18;
  lVar24 = param_2[-3];
  if (*(char *)(lVar23 + 0x10) == 'V') {
    lVar17 = FUN_00c11a44(lVar23);
    if (lVar17 != 0) {
      lVar15 = FUN_00c11a14(lVar23);
      if (lVar15 != 0) {
        lVar9 = FUN_007a21f8(lVar23,2);
        if ((((((*(byte *)(lVar9 + 0x10) < 0x11) &&
               (local_1a0 = lVar9, *(char *)(lVar24 + 0x10) == 'V')) &&
              (lVar10 = FUN_00c11a44(lVar24), lVar10 != 0)) &&
             ((lVar11 = FUN_00c11a14(lVar24), lVar11 != 0 &&
              (lVar12 = FUN_007a21f8(lVar24,2), lVar9 == lVar12)))) && (*(long *)(lVar23 + 8) != 0))
           && (((*(long *)(*(long *)(lVar23 + 8) + 8) == 0 && (*(long *)(lVar24 + 8) != 0)) &&
               ((*(long *)(*(long *)(lVar24 + 8) + 8) == 0 &&
                (cVar6 = FUN_00ed3dc0(lVar23), cVar6 != '\0')))))) {
          local_80 = (long *)CONCAT62(local_80._2_6_,0x101);
          lVar23 = FUN_00c13614(param_1[2],local_1a4,lVar17,lVar10,&local_90,0);
          if ((byte)(*(char *)(lVar23 + 0x10) - 0x24U) < 0x12) {
            FUN_00ece018(lVar23,param_2,1);
          }
          local_80 = (long *)CONCAT62(local_80._2_6_,0x101);
          lVar24 = FUN_00c13614(param_1[2],local_1a4,lVar15,lVar11,&local_90,0);
          if ((byte)(*(char *)(lVar24 + 0x10) - 0x24U) < 0x12) {
            FUN_00ece018(lVar24,param_2,1);
          }
          local_80 = (long *)CONCAT62(local_80._2_6_,0x101);
          uVar27 = FUN_00f0bbf8(0x38,3);
          FUN_00ed36dc(uVar27,lVar23,lVar24,local_1a0,&local_90,0);
          return uVar27;
        }
      }
    }
  }
  cVar6 = FUN_00e450a0(param_2,0,0);
  if (cVar6 == '\0') {
    return 0;
  }
  local_180 = &local_1a4;
  local_188 = param_1;
  local_178 = param_2;
  if (*(char *)(lVar23 + 0x10) == 'V') {
    local_90 = &local_198;
    local_80 = &local_1a0;
    cVar6 = FUN_00c11b6c(&local_90,lVar23);
    lVar17 = local_1a0;
    if ((((cVar6 != '\0') && (*(char *)(lVar24 + 0x10) == 'V')) &&
        (plVar19 = (long *)FUN_00c11a44(lVar24), plVar19 != (long *)0x0)) &&
       (((lVar15 = FUN_00c11a14(lVar24), *(char *)(lVar15 + 0x10) == '\t' &&
         (lVar15 = FUN_007a21f8(lVar24,2), lVar17 == lVar15)) && (*local_198 == *plVar19)))) {
      if (((*(long *)(lVar23 + 8) == 0) || (*(long *)(*(long *)(lVar23 + 8) + 8) != 0)) &&
         ((*(long *)(lVar24 + 8) == 0 || (*(long *)(*(long *)(lVar24 + 8) + 8) != 0)))) {
        cVar6 = lVar23 == lVar24;
      }
      if (cVar6 != '\0') {
        uVar27 = FUN_00c13770(&local_188,local_198,plVar19,lVar17);
        return uVar27;
      }
    }
  }
  local_78 = &local_190;
  lVar23 = *(long *)(param_2[-6] + 8);
  local_90 = &local_198;
  local_80 = &local_1a0;
  if (lVar23 == 0) {
LAB_00c14098:
    plVar19 = (long *)param_2[-3];
LAB_00c1409c:
    if (plVar19[1] == 0) {
      return 0;
    }
    if (*(long *)(plVar19[1] + 8) != 0) {
      return 0;
    }
    if ((char)plVar19[2] != 'V') {
      return 0;
    }
    cVar6 = FUN_00c11b6c(&local_90);
    if (cVar6 == '\0') {
      return 0;
    }
    plVar19 = (long *)param_2[-6];
    if (0x10 < *(byte *)(plVar19 + 2)) {
      return 0;
    }
  }
  else {
    if (*(long *)(lVar23 + 8) != 0) goto LAB_00c14098;
    if (*(char *)(param_2[-6] + 0x10) != 'V') goto LAB_00c14098;
    cVar6 = FUN_00c11b6c(&local_90);
    if (cVar6 == '\0') goto LAB_00c14098;
    plVar19 = (long *)param_2[-3];
    if (0x10 < *(byte *)(plVar19 + 2)) goto LAB_00c1409c;
  }
  ppplVar33 = &local_90;
  uVar29 = (uint)uVar27;
  *local_78 = plVar19;
  if (uVar29 < (uint)*(undefined8 *)(*local_198 + 0x20)) {
    return 0;
  }
  local_170 = local_160;
  bVar5 = *(byte *)(lVar24 + 0x10) < 0x11;
  local_164 = 0x10;
  uVar25 = (ulong)bVar5;
  local_168 = 0;
  FUN_00ed3980(local_1a0,&local_170);
  lVar23 = *local_190;
  uVar8 = (uint)*(ulong *)(*local_198 + 0x20);
  if (*(char *)(lVar23 + 8) == '\x10') {
    lVar23 = **(long **)(lVar23 + 0x10);
  }
  uVar30 = *(ulong *)(*local_198 + 0x20) & 0xffffffff;
  ppuVar34 = &local_120;
  uVar13 = FUN_00e939c8(lVar23);
  local_118 = 0;
  local_114 = 0x10;
  local_120 = local_110;
  if (0x10 < uVar30) {
    FUN_00ffe354(ppuVar34,local_120,uVar30,8);
  }
  if (local_120 != local_120 + uVar30) {
    puVar21 = local_120 + 1;
    uVar14 = (ulong)local_120 >> 3 & 1;
    uVar20 = (ulong)((long)(local_120 + uVar30) - (long)puVar21) >> 3;
    uVar30 = uVar20 + 1;
    if (uVar30 < uVar14) {
      uVar14 = uVar30;
    }
    if (uVar30 < 7) {
      uVar14 = uVar30;
LAB_00c14380:
      *local_120 = uVar13;
      if (uVar14 != 1) {
        local_120[1] = uVar13;
        puVar21 = local_120 + 2;
        if (uVar14 != 2) {
          local_120[2] = uVar13;
          puVar21 = local_120 + 3;
          if (uVar14 != 3) {
            local_120[3] = uVar13;
            puVar21 = local_120 + 4;
            if (uVar14 != 4) {
              local_120[4] = uVar13;
              puVar21 = local_120 + 5;
              if (uVar14 == 6) {
                local_120[5] = uVar13;
                puVar21 = local_120 + 6;
              }
            }
          }
        }
      }
      if (uVar14 == uVar30) goto LAB_00c14424;
    }
    else {
      if (uVar14 != 0) goto LAB_00c14380;
      puVar21 = local_120;
    }
    uVar2 = ((uVar30 - uVar14) - 2 >> 1) + 1;
    if (uVar14 != uVar20) {
      uVar20 = 0;
      puVar16 = local_120 + uVar14;
      do {
        puVar16[1] = uVar13;
        *puVar16 = uVar13;
        uVar20 = uVar20 + 1;
        puVar16 = puVar16 + 2;
      } while (uVar20 < uVar2);
      puVar21 = puVar21 + uVar2 * 2;
      if (uVar2 * 2 == uVar30 - uVar14) goto LAB_00c14424;
    }
    *puVar21 = uVar13;
  }
LAB_00c14424:
  lVar23 = 0;
  uVar30 = 0;
  local_118 = uVar8;
  if (uVar29 != 0) {
    do {
      uVar31 = (uint)uVar30;
      lVar24 = FUN_00e98888(local_190,uVar30);
      iVar7 = *(int *)(local_170 + lVar23);
      if (iVar7 < 0) {
        if (uVar8 <= uVar31) {
          if (bVar5) {
            lVar24 = FUN_00e9b02c(local_1a4,uVar13,lVar24,0,0);
          }
          else {
            lVar24 = FUN_00e9b02c(local_1a4,lVar24,uVar13,0,0);
          }
          if (*(char *)(lVar24 + 0x10) != '\t') goto LAB_00c144c0;
        }
      }
      else {
        if ((lVar24 == 0) ||
           (((*(char *)(local_120[iVar7] + 0x10) != '\t' && (lVar24 != local_120[iVar7])) ||
            (uVar8 <= uVar31)))) {
LAB_00c144c0:
          if (local_120 != local_110) {
            free(local_120);
          }
          if (local_170 == local_160) {
            return 0;
          }
          free(local_170);
          return 0;
        }
        local_120[iVar7] = lVar24;
      }
      uVar30 = (ulong)(uVar31 + 1);
      lVar23 = lVar23 + 4;
    } while (uVar29 != uVar31 + 1);
  }
  plVar19 = (long *)FUN_00e98150(local_120,local_118);
  uVar29 = local_1a4;
  bVar3 = *(byte *)(param_2 + 2);
  if ((bVar3 - 0x2a < 2) || ((bVar3 - 0x2d & 0xff) < 2)) {
LAB_00c14560:
    uVar14 = (ulong)local_1a4;
    uVar13 = **(undefined8 **)(*plVar19 + 0x10);
    auVar32 = FUN_00e995bc(uVar14,uVar13,bVar5);
    puVar21 = auVar32._8_8_;
    lVar24 = auVar32._0_8_;
    if (lVar24 == 0) {
      if (!bVar5) {
                    /* WARNING: Could not recover jumptable at 0x00c147e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar27 = (*(code *)(&UNK_00c147e8 + (long)(char)(&DAT_012a5d50)[uVar29 - 0xe] * 4))();
        return uVar27;
      }
      if ((int)uVar29 < 0x15) {
FUN_00c14810:
        uVar35 = 0xc14580;
        cVar6 = *(char *)(puVar21 + 2);
        lVar17 = puVar21[-6];
        lVar15 = puVar21[-3];
        if (cVar6 == '&') {
          lVar17 = puVar21[-3];
          lVar15 = puVar21[-6];
        }
        bVar5 = 0x17 < *(byte *)(lVar17 + 0x10);
        uVar29 = (uint)*(byte *)(lVar17 + 0x10);
        bVar4 = bVar5 || uVar29 == 5;
        if (!bVar5 && uVar29 != 5) {
          return 0;
        }
        if (bVar5) {
          if (uVar29 == 0x3f) goto LAB_00c14a38;
LAB_00c14890:
          if (bVar5) {
            uVar29 = uVar29 - 0x18;
          }
          else {
            uVar29 = (uint)*(ushort *)(lVar17 + 0x12);
          }
          if (uVar29 != 0x26) {
            return 0;
          }
          if ((*(byte *)(lVar17 + 0x17) >> 6 & 1) == 0) {
            puVar16 = (undefined8 *)(lVar17 + ((ulong)*(uint *)(lVar17 + 0x14) & 0xfffffff) * -0x18)
            ;
          }
          else {
            puVar16 = *(undefined8 **)(lVar17 + -8);
          }
          plVar28 = (long *)*puVar16;
          if (plVar28 == (long *)0x0) {
            return 0;
          }
          bVar3 = *(byte *)(lVar15 + 0x10);
          uVar29 = (uint)bVar3;
          bVar5 = 0x17 < bVar3;
          if (!bVar5 && bVar3 != 5) {
            uStack_244 = 0x26;
            bVar4 = false;
LAB_00c148e8:
            lVar17 = *(long *)(lVar17 + 8);
            goto LAB_00c148ec;
          }
          bVar4 = false;
          uStack_244 = 0x26;
LAB_00c14b58:
          if (bVar5) {
            uVar8 = uVar29 - 0x18;
          }
          else {
            uVar8 = (uint)*(ushort *)(lVar15 + 0x12);
          }
          if (uVar8 != 0x26) {
            if (bVar5) goto LAB_00c14b6c;
LAB_00c14bf8:
            uVar8 = (uint)*(ushort *)(lVar15 + 0x12);
LAB_00c14b70:
            if (uVar8 == 0x27) {
              if ((*(byte *)(lVar15 + 0x17) >> 6 & 1) == 0) {
                puVar16 = (undefined8 *)
                          (lVar15 + ((ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff) * -0x18);
              }
              else {
                puVar16 = *(undefined8 **)(lVar15 + -8);
              }
              plVar18 = (long *)*puVar16;
              if (plVar18 != (long *)0x0) goto LAB_00c14b9c;
            }
            goto LAB_00c148e8;
          }
          plVar18 = (long *)FUN_00c11a44(lVar15);
          if (plVar18 == (long *)0x0) {
            if (!bVar5) goto LAB_00c14bf8;
LAB_00c14b6c:
            uVar8 = uVar29 - 0x18;
            goto LAB_00c14b70;
          }
LAB_00c14b9c:
          if (*plVar28 != *plVar18) goto LAB_00c148e8;
          if (bVar5) {
            uVar8 = uVar29 - 0x18;
          }
          else {
            uVar8 = (uint)*(ushort *)(lVar15 + 0x12);
          }
          lVar17 = *(long *)(lVar17 + 8);
          if ((uStack_244 != uVar8) ||
             (((lVar17 == 0 || (*(long *)(lVar17 + 8) != 0)) &&
              ((*(long *)(lVar15 + 8) == 0 || (*(long *)(*(long *)(lVar15 + 8) + 8) != 0))))))
          goto LAB_00c148ec;
        }
        else {
          if (*(short *)(lVar17 + 0x12) != 0x27) goto LAB_00c14890;
LAB_00c14a38:
          if ((*(byte *)(lVar17 + 0x17) >> 6 & 1) == 0) {
            puVar16 = (undefined8 *)(lVar17 + ((ulong)*(uint *)(lVar17 + 0x14) & 0xfffffff) * -0x18)
            ;
          }
          else {
            puVar16 = *(undefined8 **)(lVar17 + -8);
          }
          plVar28 = (long *)*puVar16;
          if (plVar28 == (long *)0x0) goto LAB_00c14890;
          bVar3 = *(byte *)(lVar15 + 0x10);
          uVar29 = (uint)bVar3;
          bVar5 = 0x17 < uVar29;
          if (bVar5 || bVar3 == 5) {
            uStack_244 = 0x27;
            bVar4 = true;
            uVar29 = (uint)bVar3;
            goto LAB_00c14b58;
          }
          uStack_244 = 0x27;
          lVar17 = *(long *)(lVar17 + 8);
LAB_00c148ec:
          if (lVar17 == 0) {
            return 0;
          }
          if (*(long *)(lVar17 + 8) != 0) {
            return 0;
          }
          if (0x10 < uVar29) {
            return 0;
          }
          plVar18 = (long *)FUN_00e9a8b0(lVar15,*plVar28,0);
          lVar17 = FUN_00e9acd4(uStack_244,plVar18,*puVar21,0);
          if (lVar15 != lVar17) {
            return 0;
          }
          cVar6 = *(char *)(puVar21 + 2);
        }
        plVar26 = plVar18;
        if (cVar6 != '&') {
          plVar26 = plVar28;
          if (cVar6 != '&') {
            if (cVar6 == '(') {
              if (bVar4) {
                iVar7 = FUN_00e55190(plVar28,plVar18,_DAT_00000040,_DAT_00000028,puVar21,
                                     _DAT_00000038,1,in_x7,uVar14,plVar19,lVar24,uVar13,ppplVar33,
                                     uVar25,uVar27,ppuVar34,lVar23,uVar30,uVar35);
                bVar5 = iVar7 == 2;
              }
              else {
                iVar7 = FUN_00e4fdd8();
                bVar5 = iVar7 == 2;
              }
            }
            else if (bVar4) {
              iVar7 = FUN_00e54e90(plVar28,plVar18,_DAT_00000040,_DAT_00000028,puVar21);
              bVar5 = iVar7 == 2;
            }
            else {
              iVar7 = FUN_00e50b2c(plVar28,plVar18,_DAT_00000040,_DAT_00000028,puVar21,_DAT_00000038
                                   ,1);
              bVar5 = iVar7 == 2;
            }
            goto LAB_00c1497c;
          }
          plVar28 = plVar18;
        }
        plVar18 = plVar28;
        if (bVar4) {
          iVar7 = FUN_00e54fbc(plVar26,plVar18,_DAT_00000040,_DAT_00000028,puVar21,_DAT_00000038);
        }
        else {
          iVar7 = FUN_00e50c9c();
        }
        bVar5 = iVar7 == 2;
LAB_00c1497c:
        if (!bVar5) {
          return 0;
        }
        apcStack_238[0] = "narrow";
        uStack_228 = 3;
        uStack_227 = 1;
        lVar23 = FUN_00c13614(_DAT_00000010,*(byte *)(puVar21 + 2) - 0x18,plVar26,plVar18,
                              apcStack_238,0);
        if ((byte)(*(char *)(lVar23 + 0x10) - 0x24U) < 0x12) {
          if (bVar4) {
            FUN_00ecdea4();
          }
          else {
            FUN_00ecde84(lVar23,1);
          }
        }
        uStack_228 = 1;
        uStack_227 = 1;
        uVar27 = FUN_00ed54bc(uStack_244,lVar23,*puVar21,apcStack_238,0);
        return uVar27;
      }
      if ((int)uVar29 < 0x17) {
        lVar24 = FUN_00e985c8(uVar13,1,0);
      }
      else {
        if (uVar29 != 0x17) goto FUN_00c14810;
        lVar24 = FUN_00e991d0(0x3ff0000000000000,uVar13);
      }
    }
    local_90 = &local_80;
    uVar25 = *(ulong *)(*plVar19 + 0x20) & 0xffffffff;
    local_88 = 0;
    local_84 = 0x10;
    iVar7 = (int)*(ulong *)(*plVar19 + 0x20);
    if (0x10 < uVar25) {
      FUN_00ffe354(ppplVar33,local_90,uVar25,8);
    }
    local_88 = iVar7;
    if (local_90 + uVar25 != local_90) {
      memset(local_90,0,((long)(local_90 + uVar25) - (long)(local_90 + 1) & 0xfffffffffffffff8U) + 8
            );
    }
    lVar23 = 0;
    iVar22 = 0;
    if (iVar7 != 0) {
      do {
        iVar1 = iVar22 + 1;
        lVar15 = FUN_00e98888(plVar19,iVar22);
        lVar17 = lVar24;
        if (*(char *)(lVar15 + 0x10) != '\t') {
          lVar17 = lVar15;
        }
        *(long *)((long)local_90 + lVar23) = lVar17;
        lVar23 = lVar23 + 8;
        iVar22 = iVar1;
      } while (iVar7 != iVar1);
    }
    plVar19 = (long *)FUN_00e98150(local_90,local_88);
    if (local_90 != &local_80) {
      free(local_90);
    }
  }
  else if (bVar3 - 0x30 < 3) {
    plVar28 = plVar19;
    if (!bVar5) goto LAB_00c14648;
    goto LAB_00c14560;
  }
  plVar28 = plVar19;
  if (bVar5) {
    plVar28 = local_198;
    local_198 = plVar19;
  }
LAB_00c14648:
  uVar27 = FUN_00c13770(&local_188,plVar28,local_198,local_1a0);
  if (local_120 != local_110) {
    free(local_120);
  }
  if (local_170 != local_160) {
    free(local_170);
  }
  return uVar27;
}

