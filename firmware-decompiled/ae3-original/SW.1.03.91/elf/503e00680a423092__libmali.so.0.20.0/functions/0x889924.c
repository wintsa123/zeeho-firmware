// 功能：功能未能确认；根据 *(undefined4 *)(plVar21[10] + 0x4c) 分派处理分支。
// rea decompile_all
// name: FUN_00889924
// address: 0x889924
// body: available
// range: 0x889924-0x88aa2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00889924(undefined8 *param_1,long param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  short sVar3;
  undefined4 uVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  uint uVar16;
  long lVar17;
  long extraout_x1;
  undefined8 uVar18;
  long lVar19;
  undefined8 uVar20;
  long *plVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  undefined8 *puVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [12];
  uint local_d0;
  byte local_85;
  undefined4 local_84;
  char local_80;
  undefined7 uStack_7f;
  undefined8 local_78;
  long local_70;
  undefined4 local_68;
  byte local_60;
  undefined7 uStack_5f;
  undefined8 local_58;
  long local_50;
  undefined4 local_48;
  undefined1 auStack_40 [24];
  byte *local_28;
  undefined8 *local_20;
  undefined4 *local_18;
  long *local_10;
  byte *local_8;
  
  plVar21 = *(long **)(param_2 + 0x20);
  uVar16 = *(uint *)(plVar21 + 1);
  uVar26 = plVar21[1];
  uVar27 = uVar26 & 0xffffffff00000000 | (ulong)uVar16;
  local_d0 = *(uint *)(plVar21 + 6);
  lVar24 = *plVar21;
  uVar22 = plVar21[6];
  lVar25 = plVar21[5];
  uVar23 = uVar22 & 0xffffffff00000000 | (ulong)local_d0;
  lVar10 = FUN_007ca504(lVar24,uVar27,1);
  lVar11 = FUN_007ca504(lVar25,uVar23,1);
  local_70 = *(long *)(param_2 + 0x40);
  cVar8 = **(char **)(param_2 + 0x28);
  uVar12 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  local_80 = cVar8;
  local_78 = uVar12;
  if (local_70 != 0) {
    FUN_00ef4498(&local_70,local_70,2);
  }
  uVar1 = *(ushort *)(param_2 + 0x48);
  local_68 = *(undefined4 *)(param_2 + 0x3c);
  lVar17 = *(long *)*param_1;
  if (cVar8 == '\0') {
    cVar7 = FUN_00b44b3c(&local_80);
    if (cVar7 != '\0') goto LAB_00889ad4;
  }
  else if ((byte)(cVar8 - 0xeU) < 0x69) {
LAB_00889ad4:
    auVar29 = FUN_0087c2dc(param_1,param_2);
    if (auVar29._0_8_ != 0) goto LAB_00889a8c;
  }
  bVar5 = lVar11 != 0;
  if ((!bVar5) || (lVar10 == 0)) {
    if (((((*(short *)(lVar24 + 0x18) != 0xb) && (*(short *)(lVar24 + 0x18) != 0x22)) &&
         (cVar7 = FUN_007c65d4(lVar24), cVar7 == '\0')) ||
        ((*(short *)(lVar25 + 0x18) == 0xb || (*(short *)(lVar25 + 0x18) == 0x22)))) ||
       (cVar7 = FUN_007c65d4(lVar25), cVar7 != '\0')) {
      if (bVar5) {
        lVar10 = *(long *)(lVar11 + 0x50);
        if (*(byte *)(lVar10 + 0x38) == 1) {
LAB_00889cf8:
          auVar29._8_8_ = uVar26 & 0xffffffff00000000 | (ulong)uVar16;
          auVar29._0_8_ = lVar24;
          goto LAB_00889a8c;
        }
        if ((*(byte *)(lVar10 + 0x38) & 0xf) == 0) {
          FUN_00fd1da8(0x3ff0000000000000);
          uVar13 = FUN_00fcdbf8();
          FUN_00fd5fac(&local_20,auStack_40,uVar13);
          FUN_00fce240(auStack_40);
          FUN_00fd6248(&local_28,*(undefined8 *)(lVar10 + 0x20),0,auStack_40);
          puVar28 = *(undefined8 **)(lVar10 + 0x20);
          if (puVar28 == local_20) {
            puVar15 = (undefined8 *)FUN_00fcdc28();
            if (puVar28 == puVar15) {
              cVar7 = FUN_00fd4970(lVar10 + 0x20,&local_20);
            }
            else {
              cVar7 = FUN_00fce01c();
            }
            FUN_005deeac(&local_20);
            if (cVar7 != '\0') {
              *(undefined1 *)(lVar10 + 0x38) = 1;
              goto LAB_00889cf8;
            }
          }
          else {
            FUN_005deeac(&local_20);
          }
          *(byte *)(lVar10 + 0x38) = *(byte *)(lVar10 + 0x38) | 8;
        }
      }
      auVar29 = FUN_00875134(param_1,param_2);
      lVar10 = auVar29._8_8_;
      if (auVar29._0_8_ != 0) goto LAB_00889a8c;
      if ((*(byte *)(lVar17 + 0x298) >> 1 & 1) == 0) {
        if ((((uVar1 >> 6 & 1) == 0) || ((uVar1 >> 4 & 1) == 0)) || (!bVar5)) {
          if ((uVar1 >> 0xb & 1) != 0) goto LAB_00889d54;
          goto LAB_00889d7c;
        }
        lVar19 = *(long *)(lVar11 + 0x50);
        lVar10 = lVar19 + 0x18;
        cVar7 = FUN_00869a58(lVar10);
        if (cVar7 != '\0') goto LAB_00889bfc;
        if ((uVar1 >> 0xb & 1) != 0) goto LAB_00889d54;
LAB_00889d8c:
        cVar7 = FUN_0086acf0(lVar19 + 0x38,lVar10);
        if (cVar7 != '\0') {
          auVar29 = FUN_007e3d8c(*param_1,0x52,&local_70,CONCAT71(uStack_7f,local_80),local_78,
                                 lVar24,uVar26 & 0xffffffff00000000 | (ulong)uVar16);
          goto LAB_00889a8c;
        }
        cVar7 = FUN_0086ae20(*(long *)(lVar11 + 0x50) + 0x38,*(long *)(lVar11 + 0x50) + 0x18);
        if (cVar7 == '\0') goto LAB_00889ef0;
        cVar7 = *(char *)(param_1 + 3);
        if (cVar7 != '\0') {
          uVar13 = param_1[1];
          cVar9 = FUN_00864568(uVar13,0xb0,cVar8,uVar12);
          if (cVar9 == '\0') goto LAB_00889ef8;
        }
        auVar29 = FUN_007df47c(*param_1,0xb0,&local_70,CONCAT71(uStack_7f,local_80),local_78,lVar24,
                               uVar26 & 0xffffffff00000000 | (ulong)uVar16,0);
        goto LAB_00889a8c;
      }
      if (bVar5) {
        cVar7 = FUN_00869a58(*(long *)(lVar11 + 0x50) + 0x18);
        lVar10 = extraout_x1;
        if (cVar7 != '\0') {
LAB_00889bfc:
          auVar29._8_8_ = uVar22 & 0xffffffff00000000 | (ulong)local_d0;
          auVar29._0_8_ = lVar25;
          goto LAB_00889a8c;
        }
      }
LAB_00889d54:
      lVar10 = FUN_008645bc(lVar25,lVar10);
      if (lVar10 == 0) {
LAB_0088a1cc:
        sVar3 = *(short *)(lVar24 + 0x18);
      }
      else {
        sVar3 = *(short *)(lVar24 + 0x18);
        if (sVar3 == 0x54) {
          puVar28 = *(undefined8 **)(lVar24 + 0x20);
          uVar20 = puVar28[5];
          uVar13 = puVar28[1];
          uVar14 = *puVar28;
          uVar18 = puVar28[6];
          lVar10 = FUN_008645bc(uVar20);
          if ((lVar10 != 0) && (lVar10 = FUN_008645bc(uVar14), lVar10 == 0)) {
            FUN_007e3d8c(*param_1,0x54,&local_70,CONCAT71(uStack_7f,local_80),local_78,uVar20,uVar18
                        );
            auVar29 = FUN_007e3d8c(*param_1,0x54,&local_70,CONCAT71(uStack_7f,local_80),local_78,
                                   uVar14,uVar13);
            goto LAB_00889a8c;
          }
          goto LAB_0088a1cc;
        }
      }
      if ((((sVar3 == 0x52) && (cVar7 = FUN_007c9100(lVar24,1,uVar16), cVar7 != '\0')) &&
          (plVar21 = *(long **)(lVar24 + 0x20), *plVar21 == plVar21[5])) &&
         ((int)plVar21[1] == (int)plVar21[6])) {
        auVar29 = FUN_007e3bb4(0x4000000000000000,*param_1,&local_70,CONCAT71(uStack_7f,local_80),
                               local_78,0);
        FUN_007e3d8c(*param_1,0x54,&local_70,CONCAT71(uStack_7f,local_80),local_78,auVar29._0_8_,
                     auVar29._8_8_);
        auVar29 = FUN_007e3d8c(*param_1,0x54,&local_70,CONCAT71(uStack_7f,local_80),local_78,
                               **(undefined8 **)(lVar24 + 0x20),(*(undefined8 **)(lVar24 + 0x20))[1]
                              );
        goto LAB_00889a8c;
      }
LAB_00889d7c:
      if (bVar5) {
        lVar19 = *(long *)(lVar11 + 0x50);
        lVar10 = lVar19 + 0x18;
        goto LAB_00889d8c;
      }
LAB_00889ef0:
      cVar7 = *(char *)(param_1 + 3);
      uVar13 = param_1[1];
LAB_00889ef8:
      lVar17 = lVar17 + 0x298;
      cVar7 = FUN_00875d64(lVar24,uVar16,cVar7,uVar13,lVar17,0);
      if (((cVar7 != '\0') &&
          (cVar9 = FUN_00875d64(lVar25,local_d0,*(undefined1 *)(param_1 + 3),param_1[1],lVar17,0),
          cVar9 != '\0')) && ((cVar9 == '\x02' || (cVar7 == '\x02')))) {
        auVar29 = FUN_00876068(lVar24,uVar16,*param_1,*(undefined1 *)(param_1 + 3),0);
        uVar12 = *param_1;
        FUN_00876068(lVar25,local_d0,uVar12,*(undefined1 *)(param_1 + 3),0);
        auVar29 = FUN_007e3d8c(uVar12,0x54,&local_70,CONCAT71(uStack_7f,local_80),local_78,
                               auVar29._0_8_,auVar29._8_8_);
        goto LAB_00889a8c;
      }
      if (((uVar1 >> 6 & 1) != 0) && ((uVar1 >> 4 & 1) != 0)) {
        if (*(short *)(lVar24 + 0x18) == 0x94) {
          cVar7 = FUN_00864568(param_1[1],0xb1,cVar8,uVar12);
          if (cVar7 != '\0') {
            lVar10 = lVar24;
            goto LAB_0088a4c0;
          }
        }
        else if ((*(short *)(lVar25 + 0x18) == 0x94) &&
                (cVar7 = FUN_00864568(param_1[1],0xb1,cVar8,uVar12), cVar7 != '\0')) {
          lVar10 = lVar25;
          lVar25 = lVar24;
          local_d0 = uVar16;
LAB_0088a4c0:
          plVar21 = *(long **)(lVar10 + 0x20);
          lVar10 = plVar21[5];
          if ((*(short *)(lVar10 + 0x18) == 0xb) || (*(short *)(lVar10 + 0x18) == 0x22)) {
            lVar11 = plVar21[10];
            if (((*(short *)(lVar11 + 0x18) == 0xb) || (*(short *)(lVar11 + 0x18) == 0x22)) &&
               (((*(short *)(*plVar21 + 0x18) == 0x97 &&
                 (plVar21 = *(long **)(*plVar21 + 0x20), lVar25 == *plVar21)) &&
                (uVar16 = *(uint *)(plVar21 + 1), uVar16 == local_d0)))) {
              sVar3 = *(short *)(plVar21[5] + 0x18);
              if ((sVar3 == 0xb) || (sVar3 == 0x22)) {
                lVar24 = *(long *)(plVar21[5] + 0x50) + 0x18;
                cVar7 = FUN_00869a58(lVar24);
                if ((cVar7 != '\0') && (cVar7 = FUN_00869aac(lVar24), cVar7 == '\0')) {
                  lVar24 = lVar11;
                  switch(*(undefined4 *)(plVar21[10] + 0x4c)) {
                  case 2:
                  case 3:
                  case 10:
                  case 0xb:
                  case 0x12:
                  case 0x13:
                    break;
                  case 4:
                  case 5:
                  case 0xc:
                  case 0xd:
                  case 0x14:
                  case 0x15:
                    lVar24 = lVar10;
                    lVar10 = lVar11;
                    break;
                  default:
                    goto switchD_0088a58c_caseD_6;
                  }
                  cVar7 = FUN_0086ae20(*(long *)(lVar10 + 0x50) + 0x38,
                                       *(long *)(lVar10 + 0x50) + 0x18);
                  if (((cVar7 != '\0') &&
                      (cVar7 = FUN_0086abc4(*(long *)(lVar24 + 0x50) + 0x38,
                                            *(long *)(lVar24 + 0x50) + 0x18), cVar7 != '\0')) &&
                     (cVar8 = FUN_00864568(param_1[1],0xb0,cVar8,uVar12), cVar8 != '\0')) {
                    uVar12 = *param_1;
                    auVar29 = FUN_007df47c(uVar12,0xb1,&local_70,CONCAT71(uStack_7f,local_80),
                                           local_78,lVar25,
                                           uVar22 & 0xffffffff00000000 | (ulong)uVar16,0);
                    auVar29 = FUN_007df47c(uVar12,0xb0,&local_70,CONCAT71(uStack_7f,local_80),
                                           local_78,auVar29._0_8_,auVar29._8_8_,0);
                    goto LAB_00889a8c;
                  }
                  cVar8 = FUN_0086abc4(*(long *)(lVar10 + 0x50) + 0x38,
                                       *(long *)(lVar10 + 0x50) + 0x18);
                  if ((cVar8 != '\0') &&
                     (cVar8 = FUN_0086ae20(*(long *)(lVar24 + 0x50) + 0x38,
                                           *(long *)(lVar24 + 0x50) + 0x18), cVar8 != '\0')) {
                    auVar29 = FUN_007df47c(*param_1,0xb1,&local_70,CONCAT71(uStack_7f,local_80),
                                           local_78,lVar25,
                                           uVar22 & 0xffffffff00000000 | (ulong)uVar16,0);
                    goto LAB_00889a8c;
                  }
                }
              }
            }
          }
        }
      }
switchD_0088a58c_caseD_6:
      plVar21 = *(long **)(param_2 + 0x20);
      local_50 = *(long *)(param_2 + 0x40);
      lVar11 = plVar21[1];
      local_60 = **(byte **)(param_2 + 0x28);
      lVar10 = plVar21[5];
      local_58 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
      lVar25 = *plVar21;
      lVar24 = plVar21[6];
      if (local_50 != 0) {
        FUN_00ef4498(&local_50,local_50,2);
      }
      local_48 = *(undefined4 *)(param_2 + 0x3c);
      uVar2 = *(undefined2 *)(param_2 + 0x48);
      lVar17 = *(long *)*param_1;
      if (((*(byte *)(lVar17 + 0x298) >> 2 & 1) == 0) ||
         ((*(int *)(lVar17 + 0x2b8) != 0 && ((*(byte *)(lVar17 + 0x298) >> 1 & 1) == 0)))) {
LAB_0088a05c:
        uVar23 = 0;
        lVar17 = 0;
      }
      else {
        cVar8 = (**(code **)(*(long *)param_1[1] + 1000))
                          ((long *)param_1[1],CONCAT71(uStack_5f,local_60),local_58);
        if (cVar8 == '\0') {
          if (((*(byte *)(lVar17 + 0x298) >> 1 & 1) != 0) && (*(char *)(param_1 + 3) != '\0')) {
            plVar21 = (long *)param_1[1];
            bVar5 = false;
            goto LAB_0088a024;
          }
          goto LAB_0088a05c;
        }
        if (*(char *)(param_1 + 3) == '\0') {
          local_84 = 0x6f;
          plVar21 = (long *)param_1[1];
        }
        else {
          plVar21 = (long *)param_1[1];
          if ((local_60 == 1) || ((local_60 != 0 && (plVar21[(ulong)local_60 + 0xe] != 0)))) {
            cVar8 = *(char *)((long)plVar21 + (ulong)local_60 * 0x113 + 0xa8f);
            if (cVar8 != '\0') {
              bVar5 = cVar8 == '\x04';
              if ((*(byte *)(lVar17 + 0x298) >> 1 & 1) != 0) goto LAB_0088a024;
              goto LAB_0088a1e4;
            }
            if ((*(byte *)(lVar17 + 0x298) >> 1 & 1) != 0) {
              bVar5 = true;
              goto LAB_0088a024;
            }
          }
          else {
            bVar5 = false;
            if ((*(byte *)(lVar17 + 0x298) >> 1 & 1) == 0) goto LAB_0088a05c;
LAB_0088a024:
            if ((local_60 == 1) || ((local_60 != 0 && (plVar21[(ulong)local_60 + 0xe] != 0)))) {
              bVar6 = *(char *)((long)plVar21 + (ulong)local_60 * 0x113 + 0xa90) == '\0';
              if (bVar6 < (bVar5 ^ 1U)) goto LAB_0088a05c;
              local_84 = 0x70;
              if (!bVar6) {
                local_84 = 0x6f;
              }
              goto LAB_0088a1ec;
            }
LAB_0088a1e4:
            if (!bVar5) goto LAB_0088a05c;
          }
          local_84 = 0x6f;
        }
LAB_0088a1ec:
        local_85 = (**(code **)(*plVar21 + 0x110))(plVar21,CONCAT71(uStack_5f,local_60),local_58);
        if ((*(short *)(lVar25 + 0x18) == 0x52) &&
           (((local_85 != 0 ||
             ((*(long *)(lVar25 + 0x30) != 0 && (*(long *)(*(long *)(lVar25 + 0x30) + 0x20) == 0))))
            && (lVar17 = FUN_007ca504(*(undefined8 *)(*(long *)(lVar25 + 0x20) + 0x28),
                                      *(undefined8 *)(*(long *)(lVar25 + 0x20) + 0x30),1),
               lVar17 != 0)))) {
          lVar19 = *(long *)(lVar17 + 0x50);
          if (*(byte *)(lVar19 + 0x38) != 1) {
            if ((*(byte *)(lVar19 + 0x38) & 0xf) == 0) {
              FUN_00fd1da8(0x3ff0000000000000,auStack_40);
              uVar12 = FUN_00fcdbf8();
              FUN_00fd5fac(&local_20,auStack_40,uVar12);
              FUN_00fce240(auStack_40);
              FUN_00fd6248(&local_28,*(undefined8 *)(lVar19 + 0x20),0,auStack_40);
              puVar28 = *(undefined8 **)(lVar19 + 0x20);
              if (puVar28 == local_20) {
                puVar15 = (undefined8 *)FUN_00fcdc28();
                if (puVar28 == puVar15) {
                  cVar8 = FUN_00fd4970(lVar19 + 0x20,&local_20);
                }
                else {
                  cVar8 = FUN_00fce01c();
                }
                FUN_005deeac(&local_20);
                if (cVar8 != '\0') {
                  *(undefined1 *)(lVar19 + 0x38) = 1;
                  goto LAB_0088a7a4;
                }
              }
              else {
                FUN_005deeac(&local_20);
              }
              *(byte *)(lVar19 + 0x38) = *(byte *)(lVar19 + 0x38) | 8;
              lVar19 = *(long *)(lVar17 + 0x50);
            }
            if (*(byte *)(lVar19 + 0x38) == 3) {
LAB_0088a2f4:
              uVar4 = local_84;
              uVar12 = *param_1;
              puVar28 = *(undefined8 **)(lVar25 + 0x20);
              FUN_007df47c(uVar12,0xb0,&local_50,CONCAT71(uStack_5f,local_60),local_58,lVar10,lVar24
                           ,0);
              auVar29 = FUN_007e15d4(uVar12,uVar4,&local_50,CONCAT71(uStack_5f,local_60),local_58,
                                     *puVar28,puVar28[1]);
              lVar17 = auVar29._0_8_;
              uVar23 = auVar29._8_8_ & 0xffffffff;
              if (lVar17 != 0) goto LAB_0088a064;
            }
            else if ((*(byte *)(lVar19 + 0x38) & 0x27) == 0) {
              cVar8 = FUN_00620fb4(0xbff0000000000000,lVar19 + 0x18);
              if (cVar8 != '\0') {
                *(undefined1 *)(lVar19 + 0x38) = 3;
                goto LAB_0088a2f4;
              }
              *(byte *)(lVar19 + 0x38) = *(byte *)(lVar19 + 0x38) | 0x20;
            }
            goto LAB_0088a220;
          }
LAB_0088a7a4:
          auVar29 = FUN_007e15d4(*param_1,local_84,&local_50,CONCAT71(uStack_5f,local_60),local_58,
                                 **(undefined8 **)(lVar25 + 0x20),
                                 (*(undefined8 **)(lVar25 + 0x20))[1]);
          lVar17 = auVar29._0_8_;
          uVar23 = auVar29._8_8_ & 0xffffffff;
          if (lVar17 == 0) goto LAB_0088a220;
        }
        else {
LAB_0088a220:
          if (((*(short *)(lVar10 + 0x18) != 0x52) ||
              ((local_85 == 0 &&
               ((*(long *)(lVar10 + 0x30) == 0 || (*(long *)(*(long *)(lVar10 + 0x30) + 0x20) != 0))
               )))) || (lVar17 = FUN_007ca504(*(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x28),
                                              *(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x30),1),
                       lVar17 == 0)) goto LAB_0088a22c;
          lVar19 = *(long *)(lVar17 + 0x50);
          if (*(byte *)(lVar19 + 0x38) == 1) {
LAB_0088a9b0:
            auVar29 = FUN_007e15d4(*param_1,local_84,&local_50,CONCAT71(uStack_5f,local_60),local_58
                                   ,**(undefined8 **)(lVar10 + 0x20),
                                   (*(undefined8 **)(lVar10 + 0x20))[1]);
LAB_0088a8f8:
            lVar17 = auVar29._0_8_;
            uVar23 = auVar29._8_8_ & 0xffffffff;
            if (lVar17 != 0) goto LAB_0088a064;
          }
          else {
            if ((*(byte *)(lVar19 + 0x38) & 0xf) == 0) {
              FUN_00fd1da8(0x3ff0000000000000,auStack_40);
              uVar12 = FUN_00fcdbf8();
              FUN_00fd5fac(&local_20,auStack_40,uVar12);
              FUN_00fce240(auStack_40);
              FUN_00fd6248(&local_28,*(undefined8 *)(lVar19 + 0x20),0,auStack_40);
              puVar28 = *(undefined8 **)(lVar19 + 0x20);
              if (puVar28 == local_20) {
                puVar15 = (undefined8 *)FUN_00fcdc28();
                if (puVar28 == puVar15) {
                  cVar8 = FUN_00fd4970(lVar19 + 0x20,&local_20);
                }
                else {
                  cVar8 = FUN_00fce01c();
                }
                FUN_005deeac(&local_20);
                if (cVar8 != '\0') {
                  *(undefined1 *)(lVar19 + 0x38) = 1;
                  goto LAB_0088a9b0;
                }
              }
              else {
                FUN_005deeac(&local_20);
              }
              *(byte *)(lVar19 + 0x38) = *(byte *)(lVar19 + 0x38) | 8;
              lVar19 = *(long *)(lVar17 + 0x50);
            }
            if (*(byte *)(lVar19 + 0x38) == 3) {
LAB_0088a894:
              uVar4 = local_84;
              uVar12 = *param_1;
              puVar28 = *(undefined8 **)(lVar10 + 0x20);
              FUN_007df47c(uVar12,0xb0,&local_50,CONCAT71(uStack_5f,local_60),local_58,lVar25,lVar11
                           ,0);
              auVar29 = FUN_007e15d4(uVar12,uVar4,&local_50,CONCAT71(uStack_5f,local_60),local_58,
                                     *puVar28,puVar28[1]);
              goto LAB_0088a8f8;
            }
            if ((*(byte *)(lVar19 + 0x38) & 0x27) == 0) {
              cVar8 = FUN_00620fb4(0xbff0000000000000,lVar19 + 0x18);
              if (cVar8 != '\0') {
                *(undefined1 *)(lVar19 + 0x38) = 3;
                goto LAB_0088a894;
              }
              *(byte *)(lVar19 + 0x38) = *(byte *)(lVar19 + 0x38) | 0x20;
            }
          }
LAB_0088a22c:
          local_28 = &local_85;
          local_18 = &local_84;
          local_8 = &local_60;
          local_20 = param_1;
          local_10 = &local_50;
          auVar29 = FUN_00868dbc(&local_28,lVar25,lVar10,lVar24,uVar2);
          lVar17 = auVar29._0_8_;
          if (lVar17 == 0) {
            auVar30 = FUN_00868dbc(&local_28,lVar10,lVar25,lVar11,uVar2);
            uVar16 = auVar30._8_4_;
            lVar17 = auVar30._0_8_;
            if (lVar17 == 0) {
              uVar16 = 0;
            }
            uVar23 = (ulong)uVar16;
          }
          else {
            uVar23 = auVar29._8_8_ & 0xffffffff;
          }
        }
      }
LAB_0088a064:
      auVar29._8_8_ = uVar23;
      auVar29._0_8_ = lVar17;
      if (local_50 != 0) {
        FUN_00ef1b74(&local_50);
      }
      if (lVar17 == 0) {
        auVar29 = ZEXT816(0);
      }
      else {
        FUN_0087c148(param_1);
      }
      goto LAB_00889a8c;
    }
    uVar13 = *param_1;
    uVar12 = CONCAT71(uStack_7f,local_80);
  }
  else {
    uVar13 = *param_1;
    uVar12 = CONCAT71(uStack_7f,local_80);
    lVar25 = lVar24;
    uVar23 = uVar27;
  }
  auVar29 = FUN_007e3d8c(uVar13,0x54,&local_70,uVar12,local_78,lVar25,uVar23);
LAB_00889a8c:
  if (local_70 != 0) {
    FUN_00ef1b74(&local_70);
  }
  return auVar29;
}

