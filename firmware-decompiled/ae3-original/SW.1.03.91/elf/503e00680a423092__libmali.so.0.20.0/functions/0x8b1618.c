// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00b44b3c。
// rea decompile_all
// name: FUN_008b1618
// address: 0x8b1618
// body: available
// range: 0x8b1618-0x8b205b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008b1618(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long *plVar15;
  undefined8 uVar16;
  ulong uVar17;
  undefined8 *puVar18;
  short sVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  undefined8 uVar26;
  ulong uVar27;
  long lVar28;
  undefined1 auVar29 [16];
  char local_40;
  undefined7 uStack_3f;
  undefined8 local_38;
  long local_30;
  undefined4 local_28;
  long local_20;
  undefined4 local_18;
  long local_10;
  ulong local_8;
  
  plVar11 = *(long **)(param_2 + 0x20);
  local_30 = *(long *)(param_2 + 0x40);
  lVar28 = *plVar11;
  uVar6 = *(uint *)(plVar11 + 1);
  uVar20 = (ulong)uVar6;
  uVar24 = plVar11[1];
  uVar22 = plVar11[6];
  lVar21 = plVar11[5];
  uVar7 = *(uint *)(plVar11 + 6);
  uVar27 = (ulong)uVar7;
  cVar9 = *(char *)(*(long *)(lVar28 + 0x28) + uVar20 * 0x10);
  uVar26 = *(undefined8 *)(*(long *)(lVar28 + 0x28) + uVar20 * 0x10 + 8);
  local_40 = cVar9;
  local_38 = uVar26;
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  local_28 = *(undefined4 *)(param_2 + 0x3c);
  lVar13 = lVar28;
  if (cVar9 == '\0') {
    cVar8 = FUN_00b44b3c(&local_40);
    if (cVar8 != '\0') goto LAB_008b172c;
LAB_008b16ac:
    if (*(short *)(lVar28 + 0x18) == 0x31) {
LAB_008b17ac:
      uVar25 = uVar24 & 0xffffffff00000000 | uVar20;
      goto LAB_008b1774;
    }
    if (*(short *)(lVar21 + 0x18) == 0x31) {
LAB_008b1768:
      uVar25 = uVar22 & 0xffffffff00000000 | uVar27;
      lVar13 = lVar21;
      goto LAB_008b1774;
    }
    uVar25 = uVar24 & 0xffffffff00000000 | uVar20;
    uVar23 = uVar22 & 0xffffffff00000000 | uVar27;
    lVar12 = FUN_007d25b8(*param_1,lVar28,uVar25);
    if (lVar12 != 0) {
      lVar13 = FUN_007d25b8(*param_1,lVar21,uVar23);
      if (lVar13 != 0) {
        auVar29 = FUN_007e61a4(*param_1,0x35,&local_30,CONCAT71(uStack_3f,local_40),local_38,lVar28,
                               lVar21);
        uVar25 = auVar29._8_8_;
        lVar13 = auVar29._0_8_;
        goto LAB_008b1774;
      }
      auVar29 = FUN_007e3d8c(*param_1,0x35,&local_30,CONCAT71(uStack_3f,local_40),local_38,lVar21,
                             uVar23);
      goto LAB_008b173c;
    }
    cVar8 = FUN_007c8ad4(lVar21,uVar23);
    if (cVar8 != '\0') goto LAB_008b1774;
    cVar8 = FUN_0087281c(lVar21,uVar23,1);
    if (cVar8 != '\0') {
      sVar19 = *(short *)(lVar28 + 0x18);
      if (sVar19 == 0x36) {
        cVar8 = FUN_0087281c(**(undefined8 **)(lVar28 + 0x20),(*(undefined8 **)(lVar28 + 0x20))[1],1
                            );
        if (cVar8 != '\0') {
          uVar26 = *param_1;
          auVar29 = FUN_007e3d8c(uVar26,0x35,&local_30,CONCAT71(uStack_3f,local_40),local_38,lVar21,
                                 uVar23);
          puVar18 = (undefined8 *)(*(long *)(lVar28 + 0x20) + 0x28);
          auVar29 = FUN_007e3d8c(uVar26,0x36,&local_30,CONCAT71(uStack_3f,local_40),local_38,
                                 auVar29._0_8_,auVar29._8_8_,puVar18,*puVar18,
                                 *(undefined8 *)(*(long *)(lVar28 + 0x20) + 0x30),0);
          uVar25 = auVar29._8_8_;
          lVar13 = auVar29._0_8_;
          goto LAB_008b1774;
        }
        sVar19 = *(short *)(lVar28 + 0x18);
      }
      if (sVar19 == 0x9c) {
        cVar8 = FUN_007c9100(lVar28,1,uVar20);
        if ((cVar8 != '\0') && (cVar8 = FUN_007ca848(lVar21,uVar23), cVar8 != '\0')) {
          local_10 = **(long **)(lVar28 + 0x20);
          local_8 = (*(long **)(lVar28 + 0x20))[1];
          if (*(char *)(param_1 + 3) != '\0') {
            uVar16 = param_1[1];
            lVar13 = (local_8 & 0xffffffff) * 0x10;
            cVar8 = FUN_00864568(uVar16,0x84,*(undefined1 *)(*(long *)(local_10 + 0x28) + lVar13),
                                 *(undefined8 *)(*(long *)(local_10 + 0x28) + lVar13 + 8));
            if ((cVar8 == '\0') || (cVar8 = FUN_00864568(uVar16,0x9d,cVar9,uVar26), cVar8 == '\0'))
            goto LAB_008b1a04;
          }
          iVar10 = FUN_0071b450(&local_10);
          if (iVar10 == 1) {
            lVar21 = (local_8 & 0xffffffff) * 0x10;
            auVar29 = FUN_007e53ec(*param_1,&local_30,local_10,local_8,
                                   *(undefined1 *)(*(long *)(local_10 + 0x28) + lVar21),
                                   *(undefined8 *)(*(long *)(local_10 + 0x28) + lVar21 + 8));
            auVar29 = FUN_007df47c(*param_1,0x9d,&local_30,CONCAT71(uStack_3f,local_40),local_38,
                                   auVar29._0_8_,auVar29._8_8_,0);
            uVar25 = auVar29._8_8_;
            lVar13 = auVar29._0_8_;
            goto LAB_008b1774;
          }
        }
LAB_008b1a04:
        sVar19 = *(short *)(lVar28 + 0x18);
      }
      if (sVar19 == 0x83) {
        plVar11 = *(long **)(lVar28 + 0x20);
        if ((((*(short *)(*plVar11 + 0x18) == 0xe) || (*(short *)(*plVar11 + 0x18) == 0x25)) &&
            ((*(short *)(plVar11[5] + 0x18) == 10 || (*(short *)(plVar11[5] + 0x18) == 0x21)))) &&
           (cVar8 = FUN_007cfef4(*param_1,*plVar11,plVar11[1],plVar11[5],plVar11[6]), cVar8 != '\0')
           ) {
          auVar29 = FUN_007e3d8c(*param_1,0x35,&local_30,CONCAT71(uStack_3f,local_40),local_38,
                                 lVar21,uVar22 & 0xffffffff00000000 | uVar27);
          auVar29 = FUN_007e3d8c(*param_1,0x35,&local_30,CONCAT71(uStack_3f,local_40),local_38,
                                 **(undefined8 **)(lVar28 + 0x20),
                                 (*(undefined8 **)(lVar28 + 0x20))[1],*param_1,auVar29,0);
          uVar25 = auVar29._8_8_;
          lVar13 = auVar29._0_8_;
          goto LAB_008b1774;
        }
      }
    }
    auVar29 = FUN_00875134(param_1,param_2);
    if (auVar29._0_8_ == 0) {
      uVar23 = uVar24 & 0xffffffff00000000 | uVar20;
      uVar25 = uVar22 & 0xffffffff00000000 | uVar27;
      auVar29 = FUN_0087e538(param_1,0x35,&local_30,lVar28,uVar23,lVar21,uVar25,
                             *(undefined2 *)(param_2 + 0x48));
      if (auVar29._0_8_ == 0) {
        if ((*(short *)(lVar28 + 0x18) == 0x36) &&
           (cVar8 = FUN_007ca7f0(**(undefined8 **)(lVar28 + 0x20),
                                 (*(undefined8 **)(lVar28 + 0x20))[1]), cVar8 != '\0')) {
          lVar13 = *(long *)(lVar28 + 0x20);
          uVar26 = CONCAT71(uStack_3f,local_40);
          uVar16 = *param_1;
LAB_008b1e58:
          auVar29 = FUN_007e3d8c(uVar16,0x36,&local_30,uVar26,local_38,lVar21,uVar25,0x36,
                                 *(undefined8 *)(lVar13 + 0x28),*(undefined8 *)(lVar13 + 0x30),0);
          uVar25 = auVar29._8_8_;
          lVar13 = auVar29._0_8_;
          goto LAB_008b1774;
        }
        sVar19 = *(short *)(lVar21 + 0x18);
        if (sVar19 == 0x36) {
          cVar8 = FUN_007ca7f0(**(undefined8 **)(lVar21 + 0x20),(*(undefined8 **)(lVar21 + 0x20))[1]
                              );
          if (cVar8 != '\0') {
            lVar13 = *(long *)(lVar21 + 0x20);
            uVar26 = CONCAT71(uStack_3f,local_40);
            uVar16 = *param_1;
            lVar21 = lVar28;
            uVar25 = uVar23;
            goto LAB_008b1e58;
          }
          sVar19 = *(short *)(lVar21 + 0x18);
          if (sVar19 != 0x36) goto LAB_008b18a0;
          plVar11 = *(long **)(lVar21 + 0x20);
          if (lVar28 == plVar11[5]) {
            if (*(uint *)(plVar11 + 6) == uVar6) {
              uVar25 = plVar11[1];
              lVar13 = *plVar11;
              goto LAB_008b1774;
            }
            uVar17 = (ulong)*(short *)(lVar28 + 0x18);
            if ((*(short *)(lVar28 + 0x18) != 0x36) ||
               (plVar15 = *(long **)(lVar28 + 0x20), plVar15[5] != lVar21)) goto LAB_008b1edc;
            goto LAB_008b1fac;
          }
          uVar17 = (ulong)*(short *)(lVar28 + 0x18);
          if (*(short *)(lVar28 + 0x18) == 0x36) goto LAB_008b1ef8;
LAB_008b1edc:
          if (*(short *)(plVar11[5] + 0x18) == 0x35) {
            plVar15 = *(long **)(plVar11[5] + 0x20);
            if ((lVar28 == *plVar15) && (*(uint *)(plVar15 + 1) == uVar6)) {
              uVar26 = *param_1;
              lVar21 = plVar15[5];
              lVar28 = plVar15[6];
            }
            else {
              if ((lVar28 != plVar15[5]) || (*(uint *)(plVar15 + 6) != uVar6)) goto LAB_008b1eec;
              uVar26 = *param_1;
              lVar21 = *plVar15;
              lVar28 = plVar15[1];
            }
            auVar29 = FUN_007e3d8c(uVar26,0x36,&local_30,CONCAT71(uStack_3f,local_40),local_38,
                                   *plVar11,plVar11[1],uVar17,lVar21,lVar28,0);
            uVar25 = auVar29._8_8_;
            lVar13 = auVar29._0_8_;
            goto LAB_008b1774;
          }
LAB_008b1eec:
          uVar16 = 0x36;
          iVar10 = 0x36;
LAB_008b1c80:
          if (((*(short *)(*plVar11 + 0x18) == 0x36) &&
              (puVar18 = *(undefined8 **)(*plVar11 + 0x20), lVar28 == puVar18[5])) &&
             (*(uint *)(puVar18 + 6) == uVar6)) {
            auVar29 = FUN_007e3d8c(*param_1,uVar16,&local_30,CONCAT71(uStack_3f,local_40),local_38,
                                   *puVar18,puVar18[1],plVar11[6],plVar11[5],plVar11[6],0);
            goto LAB_008b173c;
          }
          if (((int)uVar17 == 0x36) && (iVar10 == 0x36)) {
            puVar18 = *(undefined8 **)(lVar28 + 0x20);
            lVar13 = *plVar11;
            lVar2 = plVar11[1];
            lVar12 = plVar11[5];
            lVar3 = plVar11[6];
            uVar16 = *puVar18;
            uVar4 = puVar18[1];
            uVar1 = puVar18[5];
            uVar5 = puVar18[6];
            cVar8 = FUN_0087281c(uVar16,uVar4,0);
            if ((cVar8 != '\0') || (cVar8 = FUN_0087281c(lVar13,lVar2,0), cVar8 != '\0')) {
              local_20 = *(long *)(lVar28 + 0x40);
              uVar26 = *param_1;
              FUN_00620e6c(&local_20);
              local_18 = *(undefined4 *)(lVar28 + 0x3c);
              auVar29 = FUN_007e3d8c(uVar26,0x35,&local_20,CONCAT71(uStack_3f,local_40),local_38,
                                     uVar16,uVar4,local_18,lVar13,lVar2,0);
              local_10 = *(long *)(lVar21 + 0x40);
              uVar26 = *param_1;
              FUN_00620e6c(&local_10);
              local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(lVar21 + 0x3c));
              FUN_007e3d8c(uVar26,0x35,&local_10,CONCAT71(uStack_3f,local_40),local_38,uVar1,uVar5,
                           *(undefined4 *)(lVar21 + 0x3c),lVar12,lVar3,0);
              auVar29 = FUN_007e3d8c(uVar26,0x36,&local_30,CONCAT71(uStack_3f,local_40),local_38,
                                     auVar29._0_8_,auVar29._8_8_);
              uVar25 = auVar29._8_8_;
              if (local_10 != 0) {
                FUN_00ef1b74(&local_10);
              }
              lVar13 = auVar29._0_8_;
              if (local_20 != 0) {
                FUN_00ef1b74(&local_20);
              }
              goto LAB_008b1774;
            }
          }
        }
        else {
LAB_008b18a0:
          uVar17 = (ulong)sVar19;
          uVar14 = (ulong)*(short *)(lVar28 + 0x18);
          if (*(short *)(lVar28 + 0x18) == 0x36) {
LAB_008b1ef8:
            plVar15 = *(long **)(lVar28 + 0x20);
            if (plVar15[5] == lVar21) {
LAB_008b1fac:
              if (*(uint *)(plVar15 + 6) == uVar7) {
                uVar25 = plVar15[1];
                lVar13 = *plVar15;
                goto LAB_008b1774;
              }
            }
            uVar14 = 0x36;
            if ((int)uVar17 == 0x36) {
              plVar11 = *(long **)(lVar21 + 0x20);
              goto LAB_008b1edc;
            }
          }
          if (((int)uVar17 - 0x35U & 0xffff) < 2) {
            uVar16 = 0x35;
            plVar11 = *(long **)(lVar21 + 0x20);
            uVar17 = uVar14 & 0xffffffff;
            iVar10 = 0x35;
            goto LAB_008b1c80;
          }
        }
        auVar29 = FUN_00212698(param_2,*param_1);
        if ((auVar29._0_8_ == 0) && (auVar29 = FUN_00212cb4(param_2,*param_1), auVar29._0_8_ == 0))
        {
          cVar8 = FUN_008a6c00(param_1,param_2,0);
          if (cVar8 != '\0') {
            uVar25 = 0;
            lVar13 = param_2;
            goto LAB_008b1774;
          }
          if ((*(char *)(param_1 + 3) == '\0') ||
             (cVar9 = FUN_00864568(param_1[1],0x83,cVar9,uVar26), cVar9 != '\0')) {
            uVar23 = uVar24 & 0xffffffff00000000 | uVar20;
            uVar25 = uVar22 & 0xffffffff00000000 | uVar27;
            cVar9 = FUN_007cfef4(*param_1,lVar28,uVar23,lVar21,uVar25);
            if (cVar9 != '\0') {
              auVar29 = FUN_007e3d8c(*param_1,0x83,&local_30,CONCAT71(uStack_3f,local_40),local_38,
                                     lVar28,uVar23);
              uVar25 = auVar29._8_8_;
              lVar13 = auVar29._0_8_;
              goto LAB_008b1774;
            }
          }
          uVar20 = uVar23 & 0xffffffff00000000 | uVar20;
          cVar9 = FUN_007ca734(lVar28,uVar20);
          if (cVar9 != '\0') {
            uVar25 = uVar25 & 0xffffffff00000000 | uVar27;
            cVar9 = FUN_007ca848(lVar21,uVar25);
            if (cVar9 != '\0') {
              uVar26 = *param_1;
              auVar29 = FUN_007e2ee4(uVar26,0,&local_30,CONCAT71(uStack_3f,local_40),local_38,0,0);
              puVar18 = *(undefined8 **)(lVar28 + 0x20);
              auVar29 = FUN_007e3d8c(uVar26,0x36,&local_30,CONCAT71(uStack_3f,local_40),local_38,
                                     auVar29._0_8_,auVar29._8_8_,puVar18,*puVar18,puVar18[1],0);
              uVar25 = auVar29._8_8_;
              lVar13 = auVar29._0_8_;
              goto LAB_008b1774;
            }
          }
          uVar27 = uVar25 & 0xffffffff00000000 | uVar27;
          auVar29 = FUN_00213778(param_1,param_1 + 1,lVar28,uVar20,lVar21,uVar27,param_2);
          uVar25 = auVar29._8_8_;
          lVar13 = auVar29._0_8_;
          if (lVar13 != 0) goto LAB_008b1774;
          auVar29 = FUN_00213778(param_1,param_1 + 1,lVar21,uVar27,lVar28,uVar20,param_2);
          if (auVar29._0_8_ == 0) {
            uVar25 = uVar25 & 0xffffffff00000000;
            goto LAB_008b1774;
          }
        }
      }
    }
  }
  else {
    if (0x68 < (byte)(cVar9 - 0xeU)) goto LAB_008b16ac;
LAB_008b172c:
    auVar29 = FUN_0087c2dc(param_1,param_2);
    if (auVar29._0_8_ == 0) {
      cVar8 = FUN_007c6358(lVar21);
      if (cVar8 == '\0') {
        cVar8 = FUN_007c6358(lVar28);
        if (cVar8 == '\0') goto LAB_008b16ac;
        goto LAB_008b1768;
      }
      goto LAB_008b17ac;
    }
  }
LAB_008b173c:
  uVar25 = auVar29._8_8_;
  lVar13 = auVar29._0_8_;
LAB_008b1774:
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  auVar29._8_8_ = uVar25;
  auVar29._0_8_ = lVar13;
  return auVar29;
}

