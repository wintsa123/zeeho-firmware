// 功能：功能未能确认；可见对 switchD_007c5b20::caseD_1、SUB86 的调用。
// rea decompile_all
// name: FUN_008a53cc
// address: 0x8a53cc
// body: available
// range: 0x8a53cc-0x8a6bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008a53cc(long *param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  code *pcVar12;
  bool bVar13;
  char cVar14;
  uint uVar18;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  long *plVar23;
  ulong uVar24;
  char cVar15;
  char cVar16;
  undefined1 uVar17;
  int iVar19;
  byte *pbVar25;
  undefined8 uVar26;
  undefined8 *puVar27;
  int iVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  long lVar31;
  ulong *puVar32;
  ulong *puVar33;
  ulong uVar34;
  ulong *puVar35;
  ulong *puVar36;
  ulong *puVar37;
  undefined8 uVar38;
  ulong uVar39;
  ulong uVar40;
  long lVar41;
  ulong uVar42;
  ulong uVar43;
  long lVar44;
  short sVar45;
  long lVar46;
  long lVar47;
  long lVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  long local_118;
  char local_b0;
  undefined7 uStack_af;
  long local_a8;
  byte local_a0;
  undefined7 uStack_9f;
  undefined8 local_98;
  long local_90;
  undefined4 local_88;
  void *local_80;
  uint local_78;
  void *local_70;
  uint local_68;
  void *local_60;
  uint local_58;
  undefined1 local_50 [16];
  long local_40;
  long *local_38;
  undefined1 local_30 [16];
  long local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  long local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  plVar23 = *(long **)(param_2 + 0x20);
  lVar44 = *plVar23;
  uVar21 = *(uint *)(plVar23 + 1);
  uVar40 = (ulong)uVar21;
  cVar14 = **(char **)(param_2 + 0x28);
  lVar47 = *(long *)(*(char **)(param_2 + 0x28) + 8);
  sVar45 = *(short *)(lVar44 + 0x18);
  uVar43 = plVar23[6];
  local_a0 = *(byte *)(*(long *)(lVar44 + 0x28) + uVar40 * 0x10);
  lVar41 = plVar23[5];
  uVar18 = *(uint *)(plVar23 + 6);
  uVar42 = (ulong)uVar18;
  local_98 = *(undefined8 *)(*(long *)(lVar44 + 0x28) + uVar40 * 0x10 + 8);
  local_b0 = cVar14;
  local_a8 = lVar47;
  if (sVar45 == 0x31) {
    local_30._0_8_ = 0;
    local_30._8_8_ = local_30._8_8_ & 0xffffffff00000000;
    auVar49 = FUN_007d7788(*param_1,0x31,local_30,CONCAT71(uStack_af,cVar14),lVar47);
    if (local_30._0_8_ == 0) {
      return auVar49;
    }
    FUN_00ef1b74(local_30);
    return auVar49;
  }
  local_90 = *(long *)(param_2 + 0x40);
  if (local_90 != 0) {
    FUN_00ef4498(&local_90,local_90,2);
    sVar45 = *(short *)(lVar44 + 0x18);
  }
  bVar5 = local_a0;
  local_88 = *(undefined4 *)(param_2 + 0x3c);
  if (sVar45 != 0x75) {
    if (sVar45 != 0x7b) goto LAB_008a5478;
switchD_008a59c4_default:
    plVar23 = *(long **)(lVar44 + 0x20);
    lVar46 = *plVar23;
    uVar24 = (ulong)*(uint *)(plVar23 + 1);
    if ((*(char *)(*(long *)(lVar46 + 0x28) + uVar24 * 0x10) == cVar14) &&
       ((cVar14 != '\0' || (lVar47 == *(long *)(*(long *)(lVar46 + 0x28) + uVar24 * 0x10 + 8))))) {
      uVar24 = plVar23[1] & 0xffffffff00000000U | uVar24;
    }
    else {
      auVar49 = FUN_007e0588(*param_1,lVar46,plVar23[1] & 0xffffffff00000000U | uVar24,&local_90,
                             CONCAT71(uStack_af,local_b0),local_a8);
      uVar24 = auVar49._8_8_;
      lVar46 = auVar49._0_8_;
    }
    goto LAB_008a5514;
  }
  lVar31 = *(long *)(lVar44 + 0x20);
  if ((*(long *)(lVar31 + 0x50) == lVar41) && (*(uint *)(lVar31 + 0x58) == uVar18)) {
    lVar46 = *(long *)(lVar31 + 0x28);
    uVar24 = *(ulong *)(lVar31 + 0x30);
    if (local_a0 == 0) {
      cVar14 = FUN_00b44b00(&local_a0);
      if (cVar14 != '\0') goto LAB_008a59c8;
    }
    else if ((byte)(local_a0 - 0xe) < 0x4c || (byte)(local_a0 - 2) < 6) {
LAB_008a59c8:
      auVar49 = FUN_007e045c(*param_1,lVar46,uVar24,&local_90,CONCAT71(uStack_af,local_b0),local_a8)
      ;
      uVar24 = auVar49._8_8_;
      lVar46 = auVar49._0_8_;
      goto LAB_008a5514;
    }
    goto LAB_008a5514;
  }
LAB_008a5478:
  if ((*(short *)(lVar41 + 0x18) == 10) || (*(short *)(lVar41 + 0x18) == 0x21)) {
    local_118 = lVar41;
  }
  else {
    local_118 = 0;
  }
  if (local_a0 == 0) {
    uVar18 = FUN_00b44b50(&local_a0);
  }
  else {
    switch(local_a0) {
    case 0xe:
    case 0x19:
    case 0x23:
    case 0x2c:
    case 0x34:
    case 0x3b:
    case 0x3c:
    case 0x42:
    case 0x48:
    case 0x4e:
    case 0x54:
    case 0x5f:
    case 0x65:
    case 0x6e:
    case 0x73:
      uVar18 = 1;
      break;
    case 0xf:
    case 0x1a:
    case 0x24:
    case 0x2d:
    case 0x35:
    case 0x3d:
    case 0x43:
    case 0x49:
    case 0x4f:
    case 0x55:
    case 0x5a:
    case 0x60:
    case 0x66:
    case 0x6b:
    case 0x6f:
    case 0x74:
      uVar18 = 2;
      break;
    case 0x10:
    case 0x1b:
    case 0x25:
    case 0x2e:
    case 0x36:
    case 0x5b:
    case 0x61:
    case 0x67:
      uVar18 = 3;
      break;
    case 0x11:
    case 0x1c:
    case 0x26:
    case 0x2f:
    case 0x37:
    case 0x3e:
    case 0x44:
    case 0x4a:
    case 0x50:
    case 0x56:
    case 0x5c:
    case 0x62:
    case 0x68:
    case 0x6c:
    case 0x70:
    case 0x75:
      uVar18 = 4;
      break;
    case 0x12:
    case 0x1d:
    case 0x27:
    case 0x30:
    case 0x38:
    case 0x3f:
    case 0x45:
    case 0x4b:
    case 0x51:
    case 0x57:
    case 0x5d:
    case 99:
    case 0x69:
    case 0x6d:
    case 0x71:
    case 0x76:
      uVar18 = 8;
      break;
    case 0x13:
    case 0x1e:
    case 0x28:
    case 0x31:
    case 0x39:
    case 0x40:
    case 0x46:
    case 0x4c:
    case 0x52:
    case 0x58:
    case 0x5e:
    case 100:
    case 0x6a:
    case 0x72:
      uVar18 = 0x10;
      break;
    case 0x14:
    case 0x1f:
    case 0x29:
    case 0x32:
    case 0x3a:
    case 0x41:
    case 0x47:
    case 0x4d:
    case 0x53:
    case 0x59:
      uVar18 = 0x20;
      break;
    case 0x15:
    case 0x20:
    case 0x2a:
    case 0x33:
      uVar18 = 0x40;
      break;
    case 0x16:
    case 0x21:
    case 0x2b:
      uVar18 = 0x80;
      break;
    case 0x17:
      uVar18 = 0x200;
      break;
    case 0x18:
      uVar18 = 0x400;
      break;
    case 0x22:
      uVar18 = 0x100;
      break;
    default:
      goto switchD_008a59c4_default;
    }
  }
  if (local_118 != 0) {
    lVar31 = *(long *)(local_118 + 0x50);
    uVar22 = *(uint *)(lVar31 + 0x20);
    if (uVar22 < 0x41) {
      uVar24 = *(ulong *)(lVar31 + 0x18);
LAB_008a54cc:
      if (uVar24 < uVar18) {
        if (((sVar45 == 0x74) && (bVar5 != 0)) &&
           (*(long *)(param_1[1] + ((long)(int)(uint)bVar5 + 0xe) * 8) != 0)) {
          cVar15 = FUN_007c9100(lVar44,1,uVar40);
          if (cVar15 == '\0') {
            pcVar12 = *(code **)(*(long *)param_1[1] + 0x410);
            if (pcVar12 != (code *)&LAB_0062b1ac) {
              cVar15 = (*pcVar12)((long *)param_1[1],CONCAT71(uStack_9f,local_a0),local_98);
              if (cVar15 == '\0') {
                sVar45 = *(short *)(lVar44 + 0x18);
                goto LAB_008a5684;
              }
              goto LAB_008a5a1c;
            }
          }
          else {
LAB_008a5a1c:
            lVar31 = *(long *)(local_118 + 0x50);
            if (*(uint *)(lVar31 + 0x20) < 0x41) {
              uVar24 = *(ulong *)(lVar31 + 0x18);
            }
            else {
              uVar24 = **(ulong **)(lVar31 + 0x18);
            }
            lVar31 = (uVar24 & 0xffffffff) * 0x28;
            lVar46 = *(long *)(*(long *)(lVar44 + 0x20) + lVar31);
            uVar24 = (ulong)*(uint *)(*(long *)(lVar44 + 0x20) + lVar31 + 8);
            if ((*(char *)(*(long *)(lVar46 + 0x28) + uVar24 * 0x10) == cVar14) &&
               ((cVar14 != '\0' ||
                (lVar47 == *(long *)(*(long *)(lVar46 + 0x28) + uVar24 * 0x10 + 8)))))
            goto LAB_008a5514;
          }
          sVar45 = *(short *)(lVar44 + 0x18);
        }
LAB_008a5684:
        cVar14 = '\x01';
        if (sVar45 == 0xac) {
          if (local_a0 == 0) {
            cVar15 = FUN_00b44b00(&local_a0);
          }
          else {
            cVar15 = (byte)(local_a0 - 0xe) < 0x4c || (byte)(local_a0 - 2) < 6;
          }
          cVar14 = '\x01';
          if (cVar15 != '\0') {
            cVar16 = FUN_007c9100(lVar44,1,uVar40);
            cVar14 = cVar15;
            if (cVar16 != '\0') {
              pbVar25 = (byte *)FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
              bVar5 = *pbVar25;
              lVar47 = *(long *)(local_118 + 0x50);
              if (*(uint *)(lVar47 + 0x20) < 0x41) {
                iVar19 = (int)*(undefined8 *)(lVar47 + 0x18);
              }
              else {
                iVar19 = (int)**(undefined8 **)(lVar47 + 0x18);
              }
              plVar23 = *(long **)(lVar44 + 0x20);
              iVar28 = uVar18 - 1;
              uVar24 = plVar23[1];
              if ((bVar5 ^ 1) != 0) {
                iVar28 = 0;
              }
              lVar47 = *plVar23;
              uVar34 = (ulong)*(uint *)(plVar23 + 1);
              if (iVar28 == iVar19) {
                cVar14 = *(char *)(*(long *)(lVar47 + 0x28) + uVar34 * 0x10);
                local_30._8_8_ = *(ulong *)(*(long *)(lVar47 + 0x28) + uVar34 * 0x10 + 8);
                local_30[0] = cVar14;
                if (cVar14 == '\0') {
                  cVar14 = FUN_00b44b28(local_30);
                }
                else {
                  cVar14 = (byte)(cVar14 - 2U) < 6;
                }
                if (cVar14 != '\0') {
                  auVar49 = FUN_007df47c(*param_1,0x9f,&local_90,CONCAT71(uStack_af,local_b0),
                                         local_a8,lVar47,uVar24 & 0xffffffff00000000 | uVar34,0);
                  uVar24 = auVar49._8_8_;
                  lVar46 = auVar49._0_8_;
                  goto LAB_008a5514;
                }
              }
              cVar14 = cVar16;
              if (*(char *)((long)param_1 + 0x19) != '\0') {
                local_30._8_8_ = *(undefined8 *)(*(long *)(lVar47 + 0x28) + uVar34 * 0x10 + 8);
                local_30[0] = *(undefined1 *)(*(long *)(lVar47 + 0x28) + uVar34 * 0x10);
                cVar15 = FUN_007c5468(local_30);
                auVar49._8_8_ = local_30._8_8_;
                auVar49._0_8_ = local_30._0_8_;
                if ((cVar15 != '\0') && (local_30 = auVar49, *(short *)(lVar47 + 0x18) == 0x7b)) {
                  local_50._0_8_ = **(undefined8 **)(lVar47 + 0x20);
                  local_50._8_8_ = (*(undefined8 **)(lVar47 + 0x20))[1];
                  uVar22 = switchD_007c5b20::caseD_1();
                  local_30 = FUN_0062f260(&local_a0);
                  uVar20 = FUN_0062f470(local_30);
                  iVar28 = 0;
                  if ((bVar5 ^ 1) == 0) {
                    uVar6 = 0;
                    if (uVar20 != 0) {
                      uVar6 = uVar22 / uVar20;
                    }
                    iVar28 = uVar6 - 1;
                  }
                  if ((iVar28 == iVar19) && (uVar20 < uVar22)) {
                    auVar49 = FUN_007e045c(*param_1,local_50._0_8_,local_50._8_8_,&local_90,
                                           CONCAT71(uStack_af,local_b0),local_a8);
                    uVar24 = auVar49._8_8_;
                    lVar46 = auVar49._0_8_;
                    goto LAB_008a5514;
                  }
                }
              }
            }
          }
        }
        goto LAB_008a5690;
      }
    }
    else {
      iVar19 = FUN_00fd9f6c(lVar31 + 0x18);
      if (uVar22 - iVar19 < 0x41) {
        uVar24 = **(ulong **)(lVar31 + 0x18);
        goto LAB_008a54cc;
      }
    }
    local_30._0_8_ = 0;
    local_30._8_8_ = local_30._8_8_ & 0xffffffff00000000;
    auVar49 = FUN_007d7788(*param_1,0x31,local_30,CONCAT71(uStack_af,local_b0),local_a8);
    uVar24 = auVar49._8_8_;
    lVar46 = auVar49._0_8_;
    if (local_30._0_8_ != 0) {
      FUN_00ef1b74(local_30);
    }
    goto LAB_008a5514;
  }
  cVar14 = '\0';
LAB_008a5690:
  plVar23 = *(long **)(param_2 + 0x20);
  lVar31 = *param_1;
  lVar46 = plVar23[5];
  uVar24 = plVar23[1];
  lVar48 = *plVar23;
  uVar22 = *(uint *)(plVar23 + 1);
  lVar47 = plVar23[6];
  if ((*(short *)(lVar46 + 0x18) == 10) || (*(short *)(lVar46 + 0x18) == 0x21)) {
    sVar45 = *(short *)(lVar48 + 0x18);
    if (((ushort)(sVar45 - 0x35U) < 7) ||
       ((((int)sVar45 - 0x82U & 0xfffb) < 3 || ((ushort)(sVar45 - 0x52U) < 5)))) {
      cVar15 = FUN_007c9100(lVar48,1,uVar22);
      if (cVar15 != '\0') {
        pcVar12 = *(code **)(**(long **)(lVar31 + 0x10) + 0x408);
        if (pcVar12 != (code *)&LAB_0062b1a4) {
          cVar15 = (*pcVar12)(*(long **)(lVar31 + 0x10),lVar48,
                              uVar24 & 0xffffffff00000000 | (ulong)uVar22);
          if (cVar15 != '\0') {
            puVar27 = *(undefined8 **)(lVar48 + 0x20);
            uVar26 = *puVar27;
            uVar30 = puVar27[1];
            uVar29 = puVar27[5];
            uVar3 = puVar27[6];
            cVar15 = FUN_00872e5c(uVar26,uVar30,1);
            if (cVar15 == '\0') {
              cVar15 = FUN_00872e5c(uVar29,uVar3,1);
              if (cVar15 == '\0') goto LAB_008a56c8;
            }
            local_30._0_8_ = *(long *)(param_2 + 0x40);
            FUN_00620e6c(local_30);
            local_30._8_4_ = *(undefined4 *)(param_2 + 0x3c);
            uVar17 = **(undefined1 **)(param_2 + 0x28);
            uVar38 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
            auVar49 = FUN_007e3d8c(lVar31,0x76,local_30,uVar17,uVar38,uVar26,uVar30,lVar47,lVar46,
                                   lVar47,0);
            auVar50 = FUN_007e3d8c(lVar31,0x76,local_30,uVar17,uVar38,uVar29,uVar3,lVar47,lVar46,
                                   lVar47,0);
            auVar49 = FUN_007e3d8c(lVar31,*(undefined2 *)(lVar48 + 0x18),local_30,uVar17,uVar38,
                                   auVar49._0_8_,auVar49._8_8_,*(undefined2 *)(lVar48 + 0x18),
                                   auVar50,0);
            lVar46 = auVar49._0_8_;
            if (local_30._0_8_ != 0) {
              FUN_00ef1b74(local_30);
            }
            if (lVar46 != 0) {
              uVar24 = auVar49._8_8_ & 0xffffffff;
              goto LAB_008a5514;
            }
          }
        }
      }
    }
  }
LAB_008a56c8:
  if ((cVar14 != '\0') && (*(short *)(lVar44 + 0x18) == 0x7a)) {
    lVar47 = *(long *)(local_118 + 0x50);
    if (*(uint *)(lVar47 + 0x20) < 0x41) {
      uVar24 = *(ulong *)(lVar47 + 0x18);
    }
    else {
      uVar24 = **(ulong **)(lVar47 + 0x18);
    }
    uVar22 = *(uint *)(*(long *)(lVar44 + 0x50) + (uVar24 & 0xffffffff) * 4);
    if (uVar22 == 0xffffffff) {
      auVar49 = FUN_007d7930(*param_1,CONCAT71(uStack_af,local_b0),local_a8);
      uVar24 = auVar49._8_8_;
      lVar46 = auVar49._0_8_;
      goto LAB_008a5514;
    }
    plVar23 = *(long **)(lVar44 + 0x20);
    if ((int)uVar22 < (int)uVar18) {
      uVar4 = (undefined4)plVar23[1];
      lVar47 = *plVar23;
    }
    else {
      lVar47 = plVar23[5];
      uVar22 = uVar22 - uVar18;
      uVar4 = (undefined4)plVar23[6];
    }
    if (*(short *)(lVar47 + 0x18) == 0x74) {
      lVar41 = *(long *)(lVar47 + 0x20) + (ulong)uVar22 * 0x28;
      lVar44 = *(long *)(*(long *)(lVar47 + 0x20) + (ulong)uVar22 * 0x28);
      uVar21 = *(uint *)(lVar41 + 8);
      auVar8._8_4_ = uVar21;
      auVar8._0_8_ = lVar44;
      auVar8._12_4_ = 0;
      auVar50._8_4_ = uVar21;
      auVar50._0_8_ = lVar44;
      auVar50._12_4_ = 0;
      uVar43 = *(ulong *)(lVar41 + 8);
      lVar41 = (ulong)uVar21 * 0x10;
      cVar14 = *(char *)(*(long *)(lVar44 + 0x28) + lVar41);
      if ((cVar14 != local_b0) ||
         ((cVar14 == '\0' &&
          (auVar50 = auVar8, local_a8 != *(long *)(*(long *)(lVar44 + 0x28) + lVar41 + 8))))) {
        uVar43 = uVar43 & 0xffffffff00000000 | (ulong)uVar21;
        auVar50 = FUN_007e0588(*param_1,lVar44,uVar43,&local_90,CONCAT71(uStack_af,local_b0),
                               local_a8);
      }
      lVar46 = auVar50._0_8_;
      uVar24 = uVar43 & 0xffffffff00000000 | auVar50._8_8_ & 0xffffffff;
      goto LAB_008a5514;
    }
    plVar23 = (long *)param_1[1];
    if ((char)param_1[3] != '\0') {
      uVar20 = (uint)local_a0;
      cVar14 = FUN_00864568(plVar23,0x76,local_a0,local_98);
      if ((((cVar14 == '\0') && (uVar20 != 0)) && (plVar23[(long)(int)uVar20 + 0xe] != 0)) &&
         (*(char *)((long)plVar23 + (ulong)uVar20 * 0x113 + 0xa9a) != '\x02')) goto LAB_008a56d8;
    }
    pcVar12 = *(code **)(*plVar23 + 0x30);
    uVar26 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
    uVar17 = (*pcVar12)(plVar23,uVar26);
    lVar41 = *param_1;
    FUN_007e2ee4(lVar41,(long)(int)uVar22,&local_90,uVar17,0,0,0);
    auVar49 = FUN_007e3d8c(lVar41,0x76,&local_90,CONCAT71(uStack_af,local_b0),local_a8,lVar47,uVar4)
    ;
    uVar24 = auVar49._8_8_;
    lVar46 = auVar49._0_8_;
    goto LAB_008a5514;
  }
LAB_008a56d8:
  for (lVar47 = *(long *)(lVar44 + 0x30); lVar47 != 0; lVar47 = *(long *)(lVar47 + 0x20)) {
    if (*(short *)(*(long *)(lVar47 + 0x10) + 0x18) != 0x76) goto LAB_008a56f0;
    plVar23 = *(long **)(*(long *)(lVar47 + 0x10) + 0x20);
    if (((*plVar23 != lVar44) || (*(uint *)(plVar23 + 1) != uVar21)) ||
       ((*(short *)(plVar23[5] + 0x18) != 10 && (*(short *)(plVar23[5] + 0x18) != 0x21))))
    goto LAB_008a56f0;
  }
  FUN_00864ac8(&local_80,(ulong)uVar18);
  for (lVar47 = *(long *)(lVar44 + 0x30); lVar47 != 0; lVar47 = *(long *)(lVar47 + 0x20)) {
    lVar31 = *(long *)(*(long *)(*(long *)(*(long *)(lVar47 + 0x10) + 0x20) + 0x28) + 0x50);
    uVar21 = *(uint *)(lVar31 + 0x20);
    if (uVar21 < 0x41) {
      uVar24 = *(ulong *)(lVar31 + 0x18);
joined_r0x008a5c20:
      if (uVar24 < uVar18) {
        uVar34 = 1L << ((uint)uVar24 & 0x3f);
        if (local_78 < 0x41) {
          local_80 = (void *)((ulong)local_80 | uVar34);
        }
        else {
          uVar21 = (uint)uVar24 >> 6;
          *(ulong *)((long)local_80 + (ulong)uVar21 * 8) =
               *(ulong *)((long)local_80 + (ulong)uVar21 * 8) | uVar34;
        }
      }
    }
    else {
      iVar19 = FUN_00fd9f6c(lVar31 + 0x18);
      if (uVar21 - iVar19 < 0x41) {
        uVar24 = **(ulong **)(lVar31 + 0x18);
        goto joined_r0x008a5c20;
      }
    }
  }
  local_30._0_8_ = *param_1;
  local_30._10_6_ = SUB86((ulong)local_30._8_8_ >> 0x10,0);
  local_30[9] = (char)param_1[3];
  local_30[8] = *(undefined1 *)((long)param_1 + 0x19);
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_68 = 1;
  local_70 = (void *)0x0;
  local_58 = 1;
  local_60 = (void *)0x0;
  cVar14 = FUN_0084838c(param_1[1],lVar44,uVar40,&local_80,&local_70,&local_60,local_30,0,1);
  if (cVar14 != '\0') {
    FUN_0087c148(param_1,lVar44);
    do {
      cVar15 = '\x01';
      bVar13 = (bool)ExclusiveMonitorPass(0x13ba838,0x10);
      if (bVar13) {
        cVar15 = ExclusiveMonitorsStatus();
        DAT_013ba838 = DAT_013ba838 + 1;
      }
    } while (cVar15 != '\0');
    if (DAT_013ba83c == '\0') {
      FUN_01002ae4();
    }
    local_40 = *param_1;
    local_50._8_8_ = *(undefined8 *)(local_40 + 0x280);
    *(undefined1 **)(local_40 + 0x280) = local_50;
    local_50._0_8_ = &PTR_LAB_013a4e40;
    local_38 = param_1;
    FUN_007ecae0(*param_1,local_20,CONCAT44(uStack_14,local_18),local_10,CONCAT44(uStack_4,local_8))
    ;
    FUN_0087c148(param_1,local_10);
    lVar47 = *(long *)(local_10 + 0x30);
    if (lVar47 != 0) {
      do {
        uVar24 = *(ulong *)(lVar47 + 0x10);
        if (*(short *)(uVar24 + 0x18) != 0xe4) {
          uVar21 = *(uint *)(param_1 + 0x48);
          iVar19 = 0;
          lVar31 = param_1[5];
          puVar33 = (ulong *)param_1[0x46];
          uVar22 = (uint)uVar24;
          if (uVar21 != 0) {
            uVar6 = uVar21 - 1;
            uVar20 = (uint)(uVar24 >> 4) & 0xfffffff ^ uVar22 >> 9;
            uVar39 = (ulong)(uVar20 & uVar6);
            puVar32 = puVar33 + uVar39 * 2;
            uVar34 = puVar33[uVar39 * 2];
            if (uVar24 == uVar34) goto LAB_008a62b4;
            if (uVar34 == 0xfffffffffffffff8) {
LAB_008a64fc:
              puVar35 = puVar32;
            }
            else {
              iVar19 = 1;
              puVar35 = (ulong *)0x0;
              do {
                if ((puVar35 == (ulong *)0x0) && (uVar34 == 0xfffffffffffffff0)) {
                  puVar35 = puVar32;
                }
                uVar1 = (int)uVar39 + iVar19;
                iVar19 = iVar19 + 1;
                uVar39 = (ulong)(uVar1 & uVar6);
                puVar32 = puVar33 + uVar39 * 2;
                uVar34 = puVar33[uVar39 * 2];
                if (uVar24 == uVar34) goto LAB_008a62b4;
              } while (uVar34 != 0xfffffffffffffff8);
              if (puVar35 == (ulong *)0x0) goto LAB_008a64fc;
            }
            iVar19 = uVar21 * 2;
            iVar28 = (int)param_1[0x47] + 1;
            if ((uint)(iVar28 * 4) < uVar21 * 3) {
              if ((uVar21 - *(int *)((long)param_1 + 0x23c)) - iVar28 <= uVar21 >> 3) {
                uVar6 = uVar6 | uVar6 >> 1;
                uVar6 = uVar6 | uVar6 >> 2;
                uVar6 = uVar6 | uVar6 >> 4;
                uVar6 = uVar6 | uVar6 >> 8;
                uVar22 = (uVar6 | uVar6 >> 0x10) + 1;
                if (uVar22 < 0x40) {
                  uVar22 = 0x40;
                }
                *(uint *)(param_1 + 0x48) = uVar22;
                puVar27 = operator_new((ulong)uVar22 << 4);
                param_1[0x46] = (long)puVar27;
                if (puVar33 == (ulong *)0x0) {
                  uVar21 = *(uint *)(param_1 + 0x48);
                  *(undefined4 *)(param_1 + 0x47) = 0;
                  *(undefined4 *)((long)param_1 + 0x23c) = 0;
                  puVar2 = puVar27 + (ulong)uVar21 * 2;
                  if (puVar27 != puVar2) {
                    do {
                      if (puVar27 != (undefined8 *)0x0) {
                        *puVar27 = 0xfffffffffffffff8;
                      }
                      puVar27 = puVar27 + 2;
                    } while (puVar2 != puVar27);
                    uVar21 = *(uint *)(param_1 + 0x48);
                  }
                }
                else {
                  *(undefined4 *)(param_1 + 0x47) = 0;
                  *(undefined4 *)((long)param_1 + 0x23c) = 0;
                  puVar2 = puVar27 + (ulong)*(uint *)(param_1 + 0x48) * 2;
                  for (; puVar32 = puVar33, puVar27 != puVar2; puVar27 = puVar27 + 2) {
                    if (puVar27 != (undefined8 *)0x0) {
                      *puVar27 = 0xfffffffffffffff8;
                    }
                  }
                  for (; puVar32 != puVar33 + (ulong)uVar21 * 2; puVar32 = puVar32 + 2) {
                    uVar34 = *puVar32;
                    if ((uVar34 != 0xfffffffffffffff8) && (uVar34 != 0xfffffffffffffff0)) {
                      if ((int)param_1[0x48] == 0) goto LAB_008a63f0;
                      uVar22 = (uint)(uVar34 >> 4) & 0xfffffff ^ (uint)uVar34 >> 9;
                      iVar19 = 1;
                      puVar35 = (ulong *)0x0;
                      while( true ) {
                        uVar22 = uVar22 & (int)param_1[0x48] - 1U;
                        lVar46 = (ulong)uVar22 * 0x10;
                        puVar37 = (ulong *)(param_1[0x46] + lVar46);
                        uVar39 = *(ulong *)(param_1[0x46] + lVar46);
                        puVar36 = puVar37;
                        if (uVar34 == uVar39) break;
                        if (uVar39 == 0xfffffffffffffff8) {
                          puVar36 = puVar35;
                          if (puVar35 == (ulong *)0x0) {
                            puVar36 = puVar37;
                          }
                          break;
                        }
                        if ((uVar39 != 0xfffffffffffffff0) || (puVar35 != (ulong *)0x0)) {
                          puVar37 = puVar35;
                        }
                        uVar22 = iVar19 + uVar22;
                        iVar19 = iVar19 + 1;
                        puVar35 = puVar37;
                      }
                      *puVar36 = uVar34;
                      *(int *)(puVar36 + 1) = (int)puVar32[1];
                      *(int *)(param_1 + 0x47) = (int)param_1[0x47] + 1;
                    }
                  }
                  operator_delete(puVar33);
                  uVar21 = *(uint *)(param_1 + 0x48);
                }
                if (uVar21 == 0) goto LAB_008a67cc;
                iVar19 = 1;
                puVar33 = (ulong *)0x0;
                while( true ) {
                  uVar20 = uVar20 & uVar21 - 1;
                  lVar46 = (ulong)uVar20 * 0x10;
                  puVar35 = (ulong *)(param_1[0x46] + lVar46);
                  uVar34 = *(ulong *)(param_1[0x46] + lVar46);
                  if (uVar24 == uVar34) break;
                  if (uVar34 == 0xfffffffffffffff8) {
                    iVar28 = (int)param_1[0x47];
                    if (puVar33 != (ulong *)0x0) goto LAB_008a6aa4;
                    iVar28 = iVar28 + 1;
                    goto LAB_008a6530;
                  }
                  if ((uVar34 != 0xfffffffffffffff0) || (puVar33 != (ulong *)0x0)) {
                    puVar35 = puVar33;
                  }
                  uVar20 = iVar19 + uVar20;
                  iVar19 = iVar19 + 1;
                  puVar33 = puVar35;
                }
                iVar28 = (int)param_1[0x47] + 1;
              }
LAB_008a6530:
              *(int *)(param_1 + 0x47) = iVar28;
              if (*puVar35 != 0xfffffffffffffff8) {
                *(int *)((long)param_1 + 0x23c) = *(int *)((long)param_1 + 0x23c) + -1;
              }
              *puVar35 = uVar24;
              *(int *)(puVar35 + 1) = (int)lVar31;
              uVar21 = *(uint *)(param_1 + 5);
              if (*(uint *)((long)param_1 + 0x2c) <= uVar21) {
                FUN_00ffe354(param_1 + 4,param_1 + 6,0,8);
                uVar21 = *(uint *)(param_1 + 5);
              }
              *(ulong *)(param_1[4] + (ulong)uVar21 * 8) = uVar24;
              *(int *)(param_1 + 5) = (int)param_1[5] + 1;
              goto LAB_008a62b4;
            }
          }
          uVar20 = iVar19 - 1U | iVar19 - 1U >> 1;
          uVar20 = uVar20 | uVar20 >> 2;
          uVar20 = uVar20 | uVar20 >> 4;
          uVar20 = uVar20 | uVar20 >> 8;
          uVar20 = (uVar20 | uVar20 >> 0x10) + 1;
          if (uVar20 < 0x40) {
            uVar20 = 0x40;
          }
          *(uint *)(param_1 + 0x48) = uVar20;
          puVar27 = operator_new((ulong)uVar20 << 4);
          param_1[0x46] = (long)puVar27;
          if (puVar33 == (ulong *)0x0) {
            uVar21 = *(uint *)(param_1 + 0x48);
            *(undefined4 *)(param_1 + 0x47) = 0;
            *(undefined4 *)((long)param_1 + 0x23c) = 0;
            puVar2 = puVar27 + (ulong)uVar21 * 2;
            if (puVar27 != puVar2) {
              do {
                if (puVar27 != (undefined8 *)0x0) {
                  *puVar27 = 0xfffffffffffffff8;
                }
                puVar27 = puVar27 + 2;
              } while (puVar2 != puVar27);
              uVar21 = *(uint *)(param_1 + 0x48);
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x47) = 0;
            *(undefined4 *)((long)param_1 + 0x23c) = 0;
            puVar2 = puVar27 + (ulong)*(uint *)(param_1 + 0x48) * 2;
            for (; puVar32 = puVar33, puVar27 != puVar2; puVar27 = puVar27 + 2) {
              if (puVar27 != (undefined8 *)0x0) {
                *puVar27 = 0xfffffffffffffff8;
              }
            }
            for (; puVar32 != puVar33 + (ulong)uVar21 * 2; puVar32 = puVar32 + 2) {
              uVar34 = *puVar32;
              if ((uVar34 != 0xfffffffffffffff8) && (uVar34 != 0xfffffffffffffff0)) {
                if ((int)param_1[0x48] == 0) {
LAB_008a63f0:
                    /* WARNING: Does not return */
                  pcVar12 = (code *)SoftwareBreakpoint(1000,0x8a63fc);
                  uRam0000000000000000 = uVar34;
                  (*pcVar12)();
                }
                uVar20 = (uint)(uVar34 >> 4) & 0xfffffff ^ (uint)uVar34 >> 9;
                iVar19 = 1;
                puVar35 = (ulong *)0x0;
                while( true ) {
                  uVar20 = uVar20 & (int)param_1[0x48] - 1U;
                  lVar46 = (ulong)uVar20 * 0x10;
                  puVar37 = (ulong *)(param_1[0x46] + lVar46);
                  uVar39 = *(ulong *)(param_1[0x46] + lVar46);
                  puVar36 = puVar37;
                  if (uVar34 == uVar39) break;
                  if (uVar39 == 0xfffffffffffffff8) {
                    puVar36 = puVar35;
                    if (puVar35 == (ulong *)0x0) {
                      puVar36 = puVar37;
                    }
                    break;
                  }
                  if ((uVar39 != 0xfffffffffffffff0) || (puVar35 != (ulong *)0x0)) {
                    puVar37 = puVar35;
                  }
                  uVar20 = iVar19 + uVar20;
                  iVar19 = iVar19 + 1;
                  puVar35 = puVar37;
                }
                *puVar36 = uVar34;
                *(int *)(puVar36 + 1) = (int)puVar32[1];
                *(int *)(param_1 + 0x47) = (int)param_1[0x47] + 1;
              }
            }
            operator_delete(puVar33);
            uVar21 = *(uint *)(param_1 + 0x48);
          }
          if (uVar21 != 0) {
            uVar22 = uVar22 >> 4 ^ uVar22 >> 9;
            iVar19 = 1;
            puVar32 = (ulong *)0x0;
LAB_008a67ac:
            uVar22 = uVar22 & uVar21 - 1;
            lVar46 = (ulong)uVar22 * 0x10;
            puVar35 = (ulong *)(param_1[0x46] + lVar46);
            uVar34 = *(ulong *)(param_1[0x46] + lVar46);
            if (uVar24 == uVar34) {
              iVar28 = (int)param_1[0x47] + 1;
            }
            else {
              if (uVar34 != 0xfffffffffffffff8) goto LAB_008a6bb8;
              iVar28 = (int)param_1[0x47];
              puVar33 = puVar35;
              if (puVar32 != (ulong *)0x0) {
                puVar33 = puVar32;
              }
LAB_008a6aa4:
              puVar35 = puVar33;
              iVar28 = iVar28 + 1;
            }
            goto LAB_008a6530;
          }
LAB_008a67cc:
          *(int *)(param_1 + 0x47) = (int)param_1[0x47] + 1;
                    /* WARNING: Does not return */
          pcVar12 = (code *)SoftwareBreakpoint(1000,0x8a67e4);
          (*pcVar12)();
        }
LAB_008a62b4:
        lVar47 = *(long *)(lVar47 + 0x20);
      } while (lVar47 != 0);
    }
    if (*(long *)(local_20 + 0x30) == 0) {
      FUN_0087d5a0(param_1);
    }
    *(undefined8 *)(local_40 + 0x280) = local_50._8_8_;
  }
  if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
    operator_delete__(local_60);
  }
  if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
    operator_delete__(local_70);
  }
  auVar9._8_8_ = local_30._8_8_;
  auVar9._0_8_ = local_30._0_8_;
  if (cVar14 != '\0') {
    if (*(short *)(param_2 + 0x18) != 0) {
      FUN_0087c148(param_1,param_2);
    }
    auVar11._8_8_ = local_30._8_8_;
    auVar11._0_8_ = local_30._0_8_;
    auVar10._8_8_ = local_50._8_8_;
    auVar10._0_8_ = local_50._0_8_;
    uVar24 = 0;
    lVar46 = param_2;
    if (0x40 < local_78) {
      local_50 = auVar10;
      local_30 = auVar11;
      if (local_80 != (void *)0x0) {
        operator_delete__(local_80);
      }
    }
    goto LAB_008a5514;
  }
  if ((0x40 < local_78) && (local_30 = auVar9, local_80 != (void *)0x0)) {
    operator_delete__(local_80);
  }
LAB_008a56f0:
  local_50 = FUN_0062f34c(&local_a0);
  uVar29 = local_50._8_8_;
  uVar26 = local_50._0_8_;
  cVar14 = FUN_007c5680(&local_b0,uVar26,uVar29);
  if (cVar14 == '\0') {
LAB_008a5720:
    if (*(short *)(lVar44 + 0x18) == 0xac) {
      cVar14 = FUN_007c9100(lVar44,1,uVar40);
      if (cVar14 != '\0') {
        lVar47 = (ulong)*(uint *)(*(long **)(lVar44 + 0x20) + 1) * 0x10;
        lVar31 = *(long *)(**(long **)(lVar44 + 0x20) + 0x28);
        cVar14 = *(char *)(lVar31 + lVar47);
        uVar30 = *(undefined8 *)(lVar31 + lVar47 + 8);
        local_30[0] = cVar14;
        local_30._8_8_ = uVar30;
        if (cVar14 == '\0') {
          cVar14 = FUN_00b44b3c(local_30);
        }
        else {
          cVar14 = (byte)(cVar14 - 0xeU) < 0x69;
        }
        if (cVar14 != '\0') {
          auVar49 = FUN_0062f34c(local_30);
          cVar14 = FUN_007c549c(local_50,auVar49._0_8_,auVar49._8_8_);
          if (cVar14 == '\0') {
            uVar21 = FUN_0062f3e0(local_30);
            plVar23 = (long *)(lVar44 + 0x20);
            bVar13 = uVar21 != uVar18;
            lVar44 = *(long *)*plVar23;
            uVar40 = (ulong)*(uint *)((long *)*plVar23 + 1);
            auVar49 = FUN_0062f34c(local_30);
            goto LAB_008a5730;
          }
        }
      }
    }
    else {
      bVar13 = false;
      auVar49 = local_50;
LAB_008a5730:
      bVar5 = *(byte *)(param_1 + 3);
      local_50 = auVar49;
      if (bVar5 < (local_118 == 0)) {
        cVar14 = FUN_007c9100(lVar44,1,uVar40);
        if ((((cVar14 == '\0') || (*(short *)(lVar44 + 0x18) != 0xca)) ||
            ((*(byte *)(lVar44 + 0x1b) >> 2 & 3) != 0)) ||
           ((*(ushort *)(lVar44 + 0x1a) >> 7 & 7) != 0)) {
LAB_008a68e0:
          bVar5 = *(byte *)(param_1 + 3);
          goto LAB_008a5748;
        }
        cVar14 = FUN_007d5868(lVar41,lVar44);
        if (((cVar14 != '\0') || (*(short *)(lVar44 + 0x18) != 0xca)) ||
           ((*(byte *)(lVar44 + 0x1a) >> 3 & 1) != 0)) goto LAB_008a68e0;
        uVar42 = uVar43 & 0xffffffff00000000 | uVar42;
        uVar26 = CONCAT71(uStack_9f,local_a0);
LAB_008a6758:
        auVar49 = FUN_00216a40(param_1,param_2,uVar26,local_98,lVar41,uVar42,lVar44);
        uVar24 = auVar49._8_8_;
        lVar46 = auVar49._0_8_;
        goto LAB_008a5514;
      }
LAB_008a5748:
      if ((local_118 == 0) < bVar5) {
        lVar47 = *(long *)(local_118 + 0x50);
        if (*(uint *)(lVar47 + 0x20) < 0x41) {
          uVar24 = *(ulong *)(lVar47 + 0x18);
        }
        else {
          uVar24 = **(ulong **)(lVar47 + 0x18);
        }
        sVar45 = *(short *)(lVar44 + 0x18);
        iVar19 = (int)uVar24;
        if (sVar45 == 0xca) {
          if (((*(byte *)(lVar44 + 0x1b) >> 2 & 3) == 0) &&
             ((*(ushort *)(lVar44 + 0x1a) >> 7 & 7) == 0)) {
LAB_008a670c:
            lVar47 = lVar44;
LAB_008a6710:
            lVar44 = lVar47;
            if (lVar44 != 0) {
LAB_008a6714:
              cVar14 = FUN_007c9100(lVar44,1,0);
              if ((cVar14 != '\0') && ((*(byte *)(lVar44 + 0x1a) >> 3 & 1) == 0)) {
                if (iVar19 == -1) {
                  auVar49 = FUN_007d7930(*param_1,uVar26,uVar29);
                  uVar24 = auVar49._8_8_;
                  lVar46 = auVar49._0_8_;
                  goto LAB_008a5514;
                }
                uVar42 = uVar43 & 0xffffffff00000000 | uVar42;
                uVar26 = CONCAT71(uStack_9f,local_a0);
                goto LAB_008a6758;
              }
            }
          }
        }
        else if (sVar45 == 0x7b) {
          lVar31 = **(long **)(lVar44 + 0x20);
          lVar47 = (ulong)*(uint *)(*(long **)(lVar44 + 0x20) + 1) * 0x10;
          cVar14 = *(char *)(*(long *)(lVar31 + 0x28) + lVar47);
          if (cVar14 == local_50[0]) {
            if (((cVar14 == '\0') &&
                (local_50._8_8_ != *(long *)(*(long *)(lVar31 + 0x28) + lVar47 + 8))) ||
               (*(short *)(lVar31 + 0x18) != 0xca)) {
LAB_008a6860:
              lVar44 = 0;
              goto LAB_008a670c;
            }
            if ((*(byte *)(lVar31 + 0x1b) >> 2 & 3) == 0) {
              if ((*(ushort *)(lVar31 + 0x1a) >> 7 & 7) != 0) goto LAB_008a6860;
              cVar14 = FUN_007c9100(lVar44,1,uVar40);
              if (cVar14 == '\0') goto LAB_008a57b0;
              lVar47 = **(long **)(lVar44 + 0x20);
              if (*(short *)(lVar44 + 0x18) == 0x7a) goto LAB_008a69a8;
              goto LAB_008a6710;
            }
          }
        }
        else if (sVar45 == 0x7a) {
          lVar47 = 0;
LAB_008a69a8:
          cVar14 = FUN_007c9100(lVar44,1,uVar40);
          if ((cVar14 != '\0') && (!bVar13)) {
            iVar28 = -1;
            if (iVar19 <= (int)uVar18) {
              iVar28 = *(int *)(*(long *)(lVar44 + 0x50) + (uVar24 & 0xffffffff) * 4);
            }
            plVar23 = *(long **)(lVar44 + 0x20);
            if ((int)uVar18 <= iVar28) {
              plVar23 = plVar23 + 5;
            }
            lVar44 = *plVar23;
            if (*(short *)(lVar44 + 0x18) == 0xac) {
              cVar14 = FUN_007c9100(lVar44,1,(int)plVar23[1]);
              if (cVar14 == '\0') goto LAB_008a57b0;
              lVar44 = **(long **)(lVar44 + 0x20);
            }
            if (((*(short *)(lVar44 + 0x18) != 0xca) || ((*(byte *)(lVar44 + 0x1b) >> 2 & 3) != 0))
               || ((*(ushort *)(lVar44 + 0x1a) >> 7 & 7) != 0)) goto LAB_008a6710;
            iVar19 = iVar28 - uVar18;
            if (iVar28 < (int)uVar18) {
              iVar19 = iVar28;
            }
            auVar49 = FUN_007e2ee4(*param_1,(long)iVar19,&local_90,
                                   *(undefined1 *)(*(long *)(lVar41 + 0x28) + uVar42 * 0x10),
                                   *(undefined8 *)(*(long *)(lVar41 + 0x28) + uVar42 * 0x10 + 8),0,0
                                  );
            lVar41 = auVar49._0_8_;
            uVar42 = auVar49._8_8_ & 0xffffffff;
            uVar43 = uVar43 & 0xffffffff00000000;
            goto LAB_008a6714;
          }
        }
      }
    }
  }
  else {
    cVar14 = (**(code **)(*(long *)param_1[1] + 0x368))
                       ((long *)param_1[1],uVar26,uVar29,CONCAT71(uStack_af,local_b0),local_a8);
    if (cVar14 != '\0') goto LAB_008a5720;
  }
LAB_008a57b0:
  uVar24 = 0;
  lVar46 = 0;
LAB_008a5514:
  if (local_90 != 0) {
    FUN_00ef1b74(&local_90);
  }
  auVar7._8_8_ = uVar24;
  auVar7._0_8_ = lVar46;
  return auVar7;
LAB_008a6bb8:
  if ((uVar34 != 0xfffffffffffffff0) || (puVar32 != (ulong *)0x0)) {
    puVar35 = puVar32;
  }
  puVar32 = puVar35;
  uVar22 = iVar19 + uVar22;
  iVar19 = iVar19 + 1;
  goto LAB_008a67ac;
}

