// 功能：功能未能确认；根据 local_120 分派处理分支。
// rea decompile_all
// name: FUN_0088e040
// address: 0x88e040
// body: available
// range: 0x88e040-0x88ec47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0088e040(long *param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  undefined1 auVar7 [12];
  char cVar8;
  uint uVar11;
  undefined1 (*pauVar15) [12];
  ulong *puVar16;
  undefined1 uVar9;
  byte bVar10;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 *puVar17;
  undefined1 (*pauVar18) [16];
  long lVar19;
  long lVar20;
  ulong uVar21;
  undefined8 extraout_x1;
  undefined8 *puVar22;
  long lVar23;
  undefined8 uVar24;
  ulong uVar25;
  code *pcVar26;
  long lVar27;
  long *plVar28;
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  uint local_1d0;
  uint local_1c8;
  ulong local_1c0;
  undefined8 local_1b8;
  undefined1 **local_1b0;
  long local_198;
  undefined4 local_148;
  long local_140;
  ulong local_138;
  long local_130;
  undefined4 local_128;
  byte local_120;
  undefined7 uStack_11f;
  undefined8 local_118;
  byte local_110;
  undefined7 uStack_10f;
  ulong local_108;
  char local_100;
  undefined7 uStack_ff;
  undefined8 local_f8;
  long local_f0;
  undefined4 local_e8;
  undefined1 *local_e0;
  ulong local_d8;
  undefined1 local_d0 [64];
  undefined1 (*local_90) [16];
  ulong local_88;
  long local_80 [16];
  
  pauVar15 = *(undefined1 (**) [12])(param_2 + 0x20);
  local_130 = *(long *)(param_2 + 0x40);
  lVar27 = *(long *)*pauVar15;
  uVar2 = *(uint *)(*pauVar15 + 8);
  uVar29 = (ulong)uVar2;
  auVar32._12_4_ = 0;
  auVar32._0_12_ = *pauVar15;
  lVar30 = *(long *)(pauVar15[6] + 8);
  iVar3 = *(int *)(pauVar15[7] + 4);
  local_140 = *(long *)(pauVar15[3] + 4);
  local_138 = *(ulong *)pauVar15[4];
  if (local_130 != 0) {
    FUN_00ef4498(&local_130,local_130,2);
  }
  lVar19 = local_140;
  local_128 = *(undefined4 *)(param_2 + 0x3c);
  sVar5 = *(short *)(local_140 + 0x18);
  if (sVar5 == 0x31) goto LAB_0088e160;
  local_120 = *(byte *)(*(long *)(lVar27 + 0x28) + uVar29 * 0x10);
  local_118 = *(undefined8 *)(*(long *)(lVar27 + 0x28) + uVar29 * 0x10 + 8);
  if (local_120 == 0) {
    local_1d0 = FUN_00b44b50(&local_120);
    goto LAB_0088e0ec;
  }
  switch(local_120) {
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
    local_1d0 = 1;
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
    local_1d0 = 2;
    break;
  case 0x10:
  case 0x1b:
  case 0x25:
  case 0x2e:
  case 0x36:
  case 0x5b:
  case 0x61:
  case 0x67:
    local_1d0 = 3;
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
    local_1d0 = 4;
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
    local_1d0 = 8;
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
    local_1d0 = 0x10;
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
    local_1d0 = 0x20;
    break;
  case 0x15:
  case 0x20:
  case 0x2a:
  case 0x33:
    local_1d0 = 0x40;
    break;
  case 0x16:
  case 0x21:
  case 0x2b:
    local_1d0 = 0x80;
    break;
  case 0x17:
    local_1d0 = 0x200;
    break;
  case 0x18:
    local_1d0 = 0x400;
    break;
  case 0x22:
    local_1d0 = 0x100;
    break;
  default:
    goto switchD_0088e268_default;
  }
LAB_0088e0ec:
  if ((((sVar5 == 0x76) && (plVar28 = *(long **)(lVar19 + 0x20), lVar27 == *plVar28)) &&
      (*(uint *)(plVar28 + 1) == uVar2)) && ((plVar28[5] == lVar30 && ((int)plVar28[6] == iVar3))))
  goto LAB_0088e160;
  if ((*(short *)(lVar30 + 0x18) == 10) || (*(short *)(lVar30 + 0x18) == 0x21)) {
switchD_0088e268_default:
    puVar16 = *(ulong **)(*(long *)(lVar30 + 0x50) + 0x18);
    if (0x40 < *(uint *)(*(long *)(lVar30 + 0x50) + 0x20)) {
      puVar16 = (ulong *)*puVar16;
    }
    local_1c8 = (uint)puVar16;
    lVar30 = *(long *)(*(long *)(param_2 + 0x20) + 0x28);
    if ((*(short *)(lVar30 + 0x18) == 0xac) &&
       (cVar8 = FUN_007c9100(lVar30,1,*(undefined4 *)(*(long *)(param_2 + 0x20) + 0x30)),
       cVar8 != '\0')) {
      lVar19 = **(long **)(lVar30 + 0x20);
      uVar2 = *(uint *)(*(long **)(lVar30 + 0x20) + 1);
      lVar20 = *(long *)(lVar19 + 0x28);
      lVar30 = (ulong)uVar2 * 0x10;
      bVar10 = *(byte *)(lVar20 + lVar30);
      uVar25 = *(ulong *)(lVar20 + lVar30 + 8);
      local_90 = (undefined1 (*) [16])CONCAT71(local_90._1_7_,bVar10);
      local_88 = uVar25;
      if (bVar10 == 0) {
        cVar8 = FUN_00b44b3c(&local_90);
      }
      else {
        cVar8 = (byte)(bVar10 - 0xe) < 0x69;
      }
      if (cVar8 != '\0') {
        plVar28 = *(long **)(param_2 + 0x20);
        lVar20 = *plVar28;
        uVar4 = *(uint *)(plVar28 + 1);
        uVar21 = plVar28[1];
        lVar23 = *(long *)(lVar20 + 0x28);
        lVar30 = (ulong)uVar4 * 0x10;
        cVar8 = *(char *)(lVar23 + lVar30);
        local_f8 = *(undefined8 *)(lVar23 + lVar30 + 8);
        local_110 = bVar10;
        local_108 = uVar25;
        local_100 = cVar8;
        uVar11 = FUN_0062f3e0();
        if (cVar8 == '\0') {
          uVar12 = FUN_00b44b5c();
        }
        else {
          uVar12 = FUN_005c814c(&local_100);
        }
        local_1b0 = (undefined1 **)(ulong)uVar12;
        if (bVar10 != 0) goto switchD_0088e934_default;
        uVar13 = FUN_00b44b5c(&local_110);
        local_1b0._0_4_ = uVar12;
        do {
          uVar12 = 0;
          if (uVar13 != 0) {
            uVar12 = (uint)local_1b0 / uVar13;
          }
          local_d8 = 0x1000000000;
          uVar13 = uVar12 * uVar11;
          local_1b0 = &local_e0;
          local_e0 = local_d0;
          if (0x10 < uVar13) {
            FUN_00ffe354(local_1b0,local_e0,(ulong)uVar13,4);
          }
          local_d8 = CONCAT44(local_d8._4_4_,uVar13);
          if (local_e0 + (ulong)uVar13 * 4 != local_e0) {
            memset(local_e0,0,
                   ((long)(local_e0 + (ulong)uVar13 * 4) - (long)(local_e0 + 4) &
                   0xfffffffffffffffcU) + 4);
          }
          lVar30 = 0;
          uVar14 = 0;
          if (uVar13 != 0) {
            do {
              while( true ) {
                uVar6 = 0;
                if (uVar11 != 0) {
                  uVar6 = uVar14 / uVar11;
                }
                if (local_1c8 != uVar6) break;
                iVar3 = uVar14 - local_1c8 * uVar11;
                uVar14 = uVar14 + 1;
                *(uint *)(local_e0 + lVar30) = iVar3 + uVar13;
                lVar30 = lVar30 + 4;
                if (uVar14 == uVar13) goto LAB_0088e634;
              }
              *(uint *)(local_e0 + lVar30) = uVar14;
              uVar14 = uVar14 + 1;
              lVar30 = lVar30 + 4;
            } while (uVar14 != uVar13);
          }
LAB_0088e634:
          if (local_110 == 0) {
            uVar9 = FUN_00b45f20(&local_110);
            local_198 = extraout_x1;
            goto LAB_0088e64c;
          }
          switch(local_110) {
          case 0xe:
          case 0xf:
          case 0x10:
          case 0x11:
          case 0x12:
          case 0x13:
          case 0x14:
          case 0x15:
          case 0x16:
          case 0x17:
          case 0x18:
          case 0x3c:
          case 0x3d:
          case 0x3e:
          case 0x3f:
          case 0x40:
          case 0x41:
            goto switchD_0088e934_caseD_e;
          case 0x19:
          case 0x1a:
          case 0x1b:
          case 0x1c:
          case 0x1d:
          case 0x1e:
          case 0x1f:
          case 0x20:
          case 0x21:
          case 0x22:
          case 0x42:
          case 0x43:
          case 0x44:
          case 0x45:
          case 0x46:
          case 0x47:
            uVar9 = 3;
            local_198 = 0;
            goto LAB_0088e64c;
          case 0x23:
          case 0x24:
          case 0x25:
          case 0x26:
          case 0x27:
          case 0x28:
          case 0x29:
          case 0x2a:
          case 0x2b:
          case 0x48:
          case 0x49:
          case 0x4a:
          case 0x4b:
          case 0x4c:
          case 0x4d:
            uVar9 = 4;
            local_198 = 0;
            goto LAB_0088e64c;
          case 0x2c:
          case 0x2d:
          case 0x2e:
          case 0x2f:
          case 0x30:
          case 0x31:
          case 0x32:
          case 0x33:
          case 0x4e:
          case 0x4f:
          case 0x50:
          case 0x51:
          case 0x52:
          case 0x53:
            uVar9 = 5;
            local_198 = 0;
            goto LAB_0088e64c;
          case 0x34:
          case 0x35:
          case 0x36:
          case 0x37:
          case 0x38:
          case 0x39:
          case 0x3a:
          case 0x54:
          case 0x55:
          case 0x56:
          case 0x57:
          case 0x58:
          case 0x59:
            uVar9 = 6;
            local_198 = 0;
            goto LAB_0088e64c;
          case 0x3b:
            uVar9 = 7;
            local_198 = 0;
            goto LAB_0088e64c;
          case 0x5a:
          case 0x5b:
          case 0x5c:
          case 0x5d:
          case 0x5e:
          case 0x6b:
          case 0x6c:
          case 0x6d:
            uVar9 = 8;
            local_198 = 0;
            goto LAB_0088e64c;
          case 0x5f:
          case 0x60:
          case 0x61:
          case 0x62:
          case 99:
          case 100:
          case 0x6e:
          case 0x6f:
          case 0x70:
          case 0x71:
          case 0x72:
            uVar9 = 9;
            local_198 = 0;
            goto LAB_0088e64c;
          case 0x65:
          case 0x66:
          case 0x67:
          case 0x68:
          case 0x69:
          case 0x6a:
          case 0x73:
          case 0x74:
          case 0x75:
          case 0x76:
            uVar9 = 10;
            local_198 = 0;
            goto LAB_0088e64c;
          default:
switchD_0088e934_default:
            uVar13 = FUN_005c814c();
          }
        } while( true );
      }
    }
    goto LAB_0088e1dc;
  }
  if (*(short *)(lVar27 + 0x18) == 0x31) {
    pcVar26 = *(code **)(*(long *)param_1[1] + 0x108);
    if ((pcVar26 != (code *)&LAB_0062afcc) &&
       (cVar8 = (*pcVar26)((long *)param_1[1],CONCAT71(uStack_11f,local_120),local_118),
       cVar8 != '\0')) {
      local_90 = (undefined1 (*) [16])local_80;
      local_88 = 0x800000000;
      FUN_007fa414(&local_90,local_1d0,&local_140);
      auVar32 = FUN_007e204c(*param_1,CONCAT71(uStack_11f,local_120),local_118,&local_130,local_90,
                             local_88 & 0xffffffff);
      FUN_007fa02c(&local_90);
      goto LAB_0088e160;
    }
  }
  goto LAB_0088e114;
switchD_0088e934_caseD_e:
  uVar9 = 2;
  local_198 = 0;
LAB_0088e64c:
  uVar24 = *(undefined8 *)(*param_1 + 0x30);
  bVar10 = FUN_005c820c(uVar9,uVar13);
  if (bVar10 == 0) {
    auVar32 = FUN_00b45044(uVar24,uVar9,local_198,uVar13);
    local_1b8 = auVar32._8_8_;
    local_1c0 = auVar32._0_8_;
    bVar10 = auVar32[0];
  }
  else {
    local_1b8 = 0;
  }
  uVar25 = local_1c0 & 0xffffffffffffff00 | (ulong)bVar10;
  pcVar26 = *(code **)(*(long *)param_1[1] + 0x160);
  if (pcVar26 == (code *)&LAB_0062affc) {
LAB_0088e6b0:
    local_f0 = *(long *)(param_2 + 0x40);
    FUN_00620e6c(&local_f0);
    local_e8 = *(undefined4 *)(param_2 + 0x3c);
    auVar32 = FUN_007d7930(*param_1,CONCAT71(uStack_10f,local_110),local_108);
    local_90 = (undefined1 (*) [16])local_80;
    local_88 = 0x800000000;
    if (8 < uVar12) {
      FUN_00ffe354(&local_90,local_90,(ulong)uVar12,0x10);
    }
    local_88 = CONCAT44(local_88._4_4_,uVar12);
    for (pauVar18 = local_90; local_90 + uVar12 != pauVar18; pauVar18 = pauVar18 + 1) {
      if (pauVar18 != (undefined1 (*) [16])0x0) {
        *pauVar18 = auVar32;
      }
    }
    *(long *)*local_90 = lVar19;
    *(uint *)((long)*local_90 + 8) = uVar2;
    auVar32 = FUN_007e1d48(*param_1,0x77,&local_f0,uVar25,local_1b8,local_90,uVar12,0);
    auVar33 = FUN_007e0ac4(*param_1,uVar25,local_1b8,lVar20,
                           uVar21 & 0xffffffff00000000 | (ulong)uVar4);
    auVar34 = FUN_007e6df8(*param_1,uVar25,local_1b8,&local_f0,auVar33._0_8_,auVar33._8_8_,
                           auVar32._0_8_,auVar32._8_8_,local_e0,local_d8 & 0xffffffff);
    FUN_0087c148(param_1,auVar32._0_8_);
    FUN_0087c148(param_1,auVar33._0_8_);
    FUN_0087c148(param_1,auVar34._0_8_);
    auVar32 = FUN_007e0ac4(*param_1,CONCAT71(uStack_ff,local_100),local_f8,auVar34._0_8_,
                           auVar34._8_8_);
    local_198 = auVar32._0_8_;
    uVar31 = auVar32._8_8_ & 0xffffffff;
    if (local_90 != (undefined1 (*) [16])local_80) {
      free(local_90);
    }
    if (local_f0 != 0) {
      FUN_00ef1b74(&local_f0);
    }
  }
  else {
    local_198 = 0;
    uVar31 = 0;
    cVar8 = (*pcVar26)((long *)param_1[1],local_e0,local_d8 & 0xffffffff,uVar25,local_1b8);
    if (cVar8 != '\0') goto LAB_0088e6b0;
  }
  auVar32._8_8_ = uVar31;
  auVar32._0_8_ = local_198;
  if (local_e0 != local_d0) {
    free(local_e0);
  }
  if (local_198 != 0) goto LAB_0088e160;
LAB_0088e1dc:
  if ((*(short *)(lVar27 + 0x18) == 0x75) && (cVar8 = FUN_007c9100(lVar27,1,uVar29), cVar8 != '\0'))
  {
    puVar22 = *(undefined8 **)(lVar27 + 0x20);
    sVar5 = *(short *)(puVar22[10] + 0x18);
    if ((sVar5 == 10) || (sVar5 == 0x21)) {
      lVar30 = *(long *)(puVar22[10] + 0x50);
      puVar17 = *(undefined8 **)(lVar30 + 0x18);
      if (0x40 < *(uint *)(lVar30 + 0x20)) {
        puVar17 = (undefined8 *)*puVar17;
      }
      if (local_1c8 < (uint)puVar17) {
        auVar32 = FUN_007e15d4(*param_1,0x75,&local_130,CONCAT71(uStack_11f,local_120),local_118,
                               *puVar22,puVar22[1]);
        FUN_0087c148(param_1,auVar32._0_8_);
        lVar30 = *param_1;
        local_90 = *(undefined1 (**) [16])(lVar27 + 0x40);
        FUN_00620e6c(&local_90);
        local_88 = CONCAT44(local_88._4_4_,*(undefined4 *)(lVar27 + 0x3c));
        lVar27 = *(long *)(lVar27 + 0x20);
        auVar32 = FUN_007e15d4(lVar30,0x75,&local_90,CONCAT71(uStack_11f,local_120),local_118,
                               auVar32._0_8_,auVar32._8_8_,(undefined8 *)(lVar27 + 0x28),
                               *(undefined8 *)(lVar27 + 0x28),*(undefined8 *)(lVar27 + 0x30),
                               *(undefined8 *)(lVar27 + 0x50),*(undefined8 *)(lVar27 + 0x58),0);
        if (local_90 != (undefined1 (*) [16])0x0) {
          FUN_00ef1b74(&local_90);
        }
        goto LAB_0088e160;
      }
    }
  }
  if (((char)param_1[3] == '\0') ||
     (cVar8 = FUN_00864568(param_1[1],0x74,local_120,local_118), cVar8 != '\0')) {
    local_88 = 0x800000000;
    sVar5 = *(short *)(lVar27 + 0x18);
    local_90 = (undefined1 (*) [16])local_80;
    if (sVar5 == 0x74) {
      cVar8 = FUN_007c9100(lVar27,1,uVar29);
      if (cVar8 == '\0') {
        sVar5 = *(short *)(lVar27 + 0x18);
        goto LAB_0088e230;
      }
      uVar25 = local_88 & 0xffffffff;
      plVar28 = *(long **)(lVar27 + 0x20);
      plVar1 = plVar28 + (ulong)*(ushort *)(lVar27 + 0x38) * 5;
      uVar29 = ((long)((ulong)*(ushort *)(lVar27 + 0x38) * 0x28) >> 3) * -0x3333333333333333;
      if ((local_88 >> 0x20) - uVar25 < uVar29) {
        FUN_00ffe354(&local_90,(undefined1 (*) [16])local_80,uVar29 + uVar25,0x10);
        uVar25 = local_88 & 0xffffffff;
      }
      pauVar18 = local_90 + uVar25;
      if (plVar28 != plVar1) {
        do {
          if (pauVar18 != (undefined1 (*) [16])0x0) {
            lVar27 = plVar28[1];
            *(long *)*pauVar18 = *plVar28;
            *(long *)((long)*pauVar18 + 8) = lVar27;
          }
          plVar28 = plVar28 + 5;
          pauVar18 = pauVar18 + 1;
        } while (plVar1 != plVar28);
        uVar25 = local_88 & 0xffffffff;
      }
      uVar29 = uVar29 + uVar25;
      local_88 = CONCAT44(local_88._4_4_,(int)uVar29);
LAB_0088eac0:
      pauVar18 = local_90;
      uVar29 = uVar29 & 0xffffffff;
      uVar25 = (ulong)puVar16 & 0xffffffff;
      if (uVar25 < uVar29) {
        lVar30 = *(long *)(*(long *)*local_90 + 0x28);
        lVar27 = (ulong)*(uint *)((long)*local_90 + 8) * 0x10;
        local_d8 = *(ulong *)(lVar30 + lVar27 + 8);
        local_e0 = (undefined1 *)CONCAT71(local_e0._1_7_,*(undefined1 *)(lVar30 + lVar27));
        cVar8 = FUN_007c5468(&local_e0);
        auVar33._8_8_ = local_138;
        auVar33._0_8_ = local_140;
        auVar7 = auVar33._0_12_;
        if (cVar8 != '\0') {
          auVar32 = FUN_007e045c(*param_1,local_140,local_138,&local_130,local_e0,local_d8);
          auVar7 = auVar32._0_12_;
        }
        *(long *)pauVar18[uVar25] = auVar7._0_8_;
        local_148 = auVar7._8_4_;
        *(undefined4 *)((long)pauVar18[uVar25] + 8) = local_148;
        uVar29 = local_88 & 0xffffffff;
      }
      auVar32 = FUN_007e204c(*param_1,CONCAT71(uStack_11f,local_120),local_118,&local_130,local_90,
                             uVar29);
    }
    else {
LAB_0088e230:
      if (sVar5 == 0x31) {
        lVar27 = (local_138 & 0xffffffff) * 0x10;
        uVar29 = (ulong)local_1d0;
        auVar32 = FUN_007d7930(*param_1,*(undefined1 *)(*(long *)(local_140 + 0x28) + lVar27),
                               *(undefined8 *)(*(long *)(local_140 + 0x28) + lVar27 + 8));
        uVar25 = local_88 & 0xffffffff;
        if ((local_88 >> 0x20) - uVar25 < uVar29) {
          FUN_00ffe354(&local_90,local_80,uVar29 + uVar25);
          uVar25 = local_88 & 0xffffffff;
        }
        pauVar18 = local_90 + uVar25;
        uVar21 = uVar29;
        if (uVar29 != 0) {
          do {
            if (pauVar18 != (undefined1 (*) [16])0x0) {
              *pauVar18 = auVar32;
            }
            uVar21 = uVar21 - 1;
            pauVar18 = pauVar18 + 1;
          } while (uVar21 != 0);
          uVar25 = local_88 & 0xffffffff;
        }
        uVar29 = uVar29 + uVar25;
        local_88 = CONCAT44(local_88._4_4_,(int)uVar29);
        goto LAB_0088eac0;
      }
      auVar32 = ZEXT816(0);
    }
    FUN_007fa02c(&local_90);
    goto LAB_0088e160;
  }
LAB_0088e114:
  auVar32 = ZEXT816(0);
LAB_0088e160:
  if (local_130 != 0) {
    FUN_00ef1b74(&local_130);
  }
  return auVar32;
}

