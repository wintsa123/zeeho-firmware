// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_008fa548
// address: 0x8fa548
// body: available
// range: 0x8fa548-0x8fb2df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008fa548(undefined8 *param_1,long *param_2,long param_3,ulong param_4)

{
  byte bVar1;
  short sVar2;
  long lVar3;
  undefined1 (*pauVar4) [12];
  undefined8 uVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined8 extraout_x1;
  int iVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [12];
  ulong uVar27;
  void **local_1f0;
  undefined8 local_1e0;
  byte *local_1a0;
  long local_150;
  undefined4 local_148;
  byte local_140;
  undefined7 uStack_13f;
  undefined8 local_138;
  byte local_130;
  undefined7 uStack_12f;
  undefined8 local_128;
  void *local_120;
  undefined8 local_118;
  undefined1 (*local_110) [12];
  undefined8 local_108;
  undefined1 local_100 [256];
  
  lVar3 = (param_4 & 0xffffffff) * 0x10;
  local_150 = *(long *)(param_3 + 0x40);
  bVar1 = *(byte *)(*(long *)(param_3 + 0x28) + lVar3);
  if (local_150 != 0) {
    FUN_00ef4498(&local_150,local_150,2);
  }
  plVar10 = *(long **)(param_3 + 0x20);
  local_148 = *(undefined4 *)(param_3 + 0x3c);
  lVar13 = plVar10[5];
  lVar21 = *plVar10;
  uVar18 = plVar10[1];
  uVar9 = *(uint *)(plVar10 + 1);
  uVar19 = plVar10[6];
  lVar22 = plVar10[10];
  uVar20 = plVar10[0xb];
  if ((((bVar1 == 0) ||
       (lVar11 = *param_2 + (ulong)(uint)bVar1 * 0x113, *(char *)(lVar11 + 0xaa2) == '\x02')) ||
      (*(char *)(lVar11 + 0xaa4) == '\x02')) ||
     ((*(char *)(lVar11 + 0xaa3) == '\x02' || (*(char *)(lVar11 + 0xa94) == '\x02')))) {
switchD_008fa67c_default:
    auVar23 = FUN_007e83c0(*param_1,param_3,0);
    goto LAB_008fa62c;
  }
  uVar7 = (uint)bVar1;
  switch(uVar7 - 0xe) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
    uVar8 = 2;
    goto LAB_008fa684;
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    uVar8 = 3;
    goto LAB_008fa684;
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x5d:
  case 0x5e:
  case 0x5f:
    uVar8 = 4;
    goto LAB_008fa684;
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
    goto switchD_008fa67c_caseD_1e;
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
    uVar8 = 6;
LAB_008fa684:
    do {
      switch(uVar7 - 0xe) {
      case 0:
      case 0xb:
      case 0x15:
      case 0x1e:
      case 0x26:
      case 0x2d:
      case 0x2e:
      case 0x34:
      case 0x3a:
      case 0x40:
      case 0x46:
      case 0x51:
      case 0x57:
      case 0x60:
      case 0x65:
        goto switchD_008fa6b0_caseD_0;
      case 1:
      case 0xc:
      case 0x16:
      case 0x1f:
      case 0x27:
      case 0x2f:
      case 0x35:
      case 0x3b:
      case 0x41:
      case 0x47:
      case 0x4c:
      case 0x52:
      case 0x58:
      case 0x5d:
      case 0x61:
      case 0x66:
        iVar15 = 2;
        goto LAB_008fa6cc;
      case 2:
      case 0xd:
      case 0x17:
      case 0x20:
      case 0x28:
      case 0x4d:
      case 0x53:
      case 0x59:
        iVar15 = 3;
        goto LAB_008fa6cc;
      case 3:
      case 0xe:
      case 0x18:
      case 0x21:
      case 0x29:
      case 0x30:
      case 0x36:
      case 0x3c:
      case 0x42:
      case 0x48:
      case 0x4e:
      case 0x54:
      case 0x5a:
      case 0x5e:
      case 0x62:
      case 0x67:
        iVar15 = 4;
        goto LAB_008fa6cc;
      case 4:
      case 0xf:
      case 0x19:
      case 0x22:
      case 0x2a:
      case 0x31:
      case 0x37:
      case 0x3d:
      case 0x43:
      case 0x49:
      case 0x4f:
      case 0x55:
      case 0x5b:
      case 0x5f:
      case 99:
      case 0x68:
        iVar15 = 8;
        goto LAB_008fa6cc;
      case 5:
      case 0x10:
      case 0x1a:
      case 0x23:
      case 0x2b:
      case 0x32:
      case 0x38:
      case 0x3e:
      case 0x44:
      case 0x4a:
      case 0x50:
      case 0x56:
      case 0x5c:
      case 100:
        iVar15 = 0x10;
        goto LAB_008fa6cc;
      case 6:
      case 0x11:
      case 0x1b:
      case 0x24:
      case 0x2c:
      case 0x33:
      case 0x39:
      case 0x3f:
      case 0x45:
      case 0x4b:
        iVar15 = 0x20;
        goto LAB_008fa6cc;
      case 7:
      case 0x12:
      case 0x1c:
      case 0x25:
        iVar15 = 0x40;
        goto LAB_008fa6cc;
      case 8:
      case 0x13:
      case 0x1d:
        iVar15 = 0x80;
        goto LAB_008fa6cc;
      case 9:
        local_140 = 0;
        switch(uVar8) {
        case 2:
          goto switchD_008fabfc_caseD_2;
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
          goto switchD_008fabfc_caseD_3;
        }
        goto switchD_008fa710_default;
      case 10:
        iVar15 = 0x400;
        goto LAB_008fa718;
      case 0x14:
        iVar15 = 0x100;
        goto LAB_008fa718;
      default:
switchD_008fa67c_caseD_1e:
        uVar8 = 5;
      }
    } while( true );
  case 0x2d:
    uVar8 = 7;
switchD_008fa6b0_caseD_0:
    iVar15 = 1;
LAB_008fa6cc:
    if (((uVar7 - 0x6b & 0xff) < 0xc) || ((uVar7 - 0x3c & 0xff) < 0x1e)) {
      local_140 = 0;
      switch(uVar8) {
      case 2:
        if (iVar15 == 1) {
          local_140 = 0x3c;
        }
        else if (iVar15 == 2) {
          local_140 = 0x3d;
        }
        else if (iVar15 == 4) {
          local_140 = 0x3e;
        }
        else if (iVar15 == 8) {
          local_140 = 0x3f;
        }
        else if (iVar15 == 0x10) {
          local_140 = 0x40;
        }
        else {
          local_140 = 0;
          if (iVar15 == 0x20) {
            local_140 = 0x41;
          }
        }
        break;
      case 3:
        if (iVar15 == 1) {
          local_140 = 0x42;
        }
        else if (iVar15 == 2) {
          local_140 = 0x43;
        }
        else if (iVar15 == 4) {
          local_140 = 0x44;
        }
        else if (iVar15 == 8) {
          local_140 = 0x45;
        }
        else if (iVar15 == 0x10) {
          local_140 = 0x46;
        }
        else {
          local_140 = 0;
          if (iVar15 == 0x20) {
            local_140 = 0x47;
          }
        }
        break;
      case 4:
        if (iVar15 == 1) {
          local_140 = 0x48;
        }
        else if (iVar15 == 2) {
          local_140 = 0x49;
        }
        else if (iVar15 == 4) {
          local_140 = 0x4a;
        }
        else if (iVar15 == 8) {
          local_140 = 0x4b;
        }
        else if (iVar15 == 0x10) {
          local_140 = 0x4c;
        }
        else {
          local_140 = 0;
          if (iVar15 == 0x20) {
            local_140 = 0x4d;
          }
        }
        break;
      case 5:
        if (iVar15 == 1) {
          local_140 = 0x4e;
        }
        else if (iVar15 == 2) {
          local_140 = 0x4f;
        }
        else if (iVar15 == 4) {
          local_140 = 0x50;
        }
        else if (iVar15 == 8) {
          local_140 = 0x51;
        }
        else if (iVar15 == 0x10) {
          local_140 = 0x52;
        }
        else {
          local_140 = 0;
          if (iVar15 == 0x20) {
            local_140 = 0x53;
          }
        }
        break;
      case 6:
        if (iVar15 == 1) {
          local_140 = 0x54;
        }
        else if (iVar15 == 2) {
          local_140 = 0x55;
        }
        else if (iVar15 == 4) {
          local_140 = 0x56;
        }
        else if (iVar15 == 8) {
          local_140 = 0x57;
        }
        else if (iVar15 == 0x10) {
          local_140 = 0x58;
        }
        else {
          local_140 = 0;
          if (iVar15 == 0x20) {
            local_140 = 0x59;
          }
        }
      }
    }
    else {
LAB_008fa718:
      switch(uVar8) {
      case 3:
        if (iVar15 == 1) {
          local_140 = 0x19;
        }
        else if (iVar15 == 2) {
          local_140 = 0x1a;
        }
        else if (iVar15 == 4) {
          local_140 = 0x1c;
        }
        else if (iVar15 == 8) {
          local_140 = 0x1d;
        }
        else if (iVar15 == 0x10) {
          local_140 = 0x1e;
        }
        else if (iVar15 == 0x20) {
          local_140 = 0x1f;
        }
        else if (iVar15 == 0x40) {
          local_140 = 0x20;
        }
        else if (iVar15 == 0x80) {
          local_140 = 0x21;
        }
        else {
          local_140 = 0x22;
          if (iVar15 != 0x100) {
switchD_008fabfc_caseD_3:
            local_140 = 0;
          }
        }
        break;
      case 4:
        if (iVar15 == 1) {
          local_140 = 0x23;
        }
        else if (iVar15 == 2) {
          local_140 = 0x24;
        }
        else if (iVar15 == 4) {
          local_140 = 0x26;
        }
        else if (iVar15 == 8) {
          local_140 = 0x27;
        }
        else if (iVar15 == 0x10) {
          local_140 = 0x28;
        }
        else if (iVar15 == 0x20) {
          local_140 = 0x29;
        }
        else if (iVar15 == 0x40) {
          local_140 = 0x2a;
        }
        else {
          local_140 = 0x2b;
          if (iVar15 != 0x80) {
            local_140 = 0;
          }
        }
        break;
      case 5:
        if (iVar15 == 1) {
          local_140 = 0x2c;
        }
        else if (iVar15 == 2) {
          local_140 = 0x2d;
        }
        else if (iVar15 == 4) {
          local_140 = 0x2f;
        }
        else if (iVar15 == 8) {
          local_140 = 0x30;
        }
        else if (iVar15 == 0x10) {
          local_140 = 0x31;
        }
        else if (iVar15 == 0x20) {
          local_140 = 0x32;
        }
        else {
          local_140 = 0x33;
          if (iVar15 != 0x40) {
            local_140 = 0;
          }
        }
        break;
      case 6:
        if (iVar15 == 1) {
          local_140 = 0x34;
        }
        else if (iVar15 == 2) {
          local_140 = 0x35;
        }
        else if (iVar15 == 4) {
          local_140 = 0x37;
        }
        else if (iVar15 == 8) {
          local_140 = 0x38;
        }
        else if (iVar15 == 0x10) {
          local_140 = 0x39;
        }
        else {
          local_140 = 0x3a;
          if (iVar15 != 0x20) {
            local_140 = 0;
          }
        }
        break;
      case 7:
        local_140 = 0x3b;
        if (iVar15 != 1) {
          local_140 = 0;
        }
        break;
      default:
        if (iVar15 == 1) {
          local_140 = 0xe;
        }
        else if (iVar15 == 2) {
          local_140 = 0xf;
        }
        else if (iVar15 == 4) {
          local_140 = 0x11;
        }
        else if (iVar15 == 8) {
          local_140 = 0x12;
        }
        else if (iVar15 == 0x10) {
          local_140 = 0x13;
        }
        else if (iVar15 == 0x20) {
          local_140 = 0x14;
        }
        else if (iVar15 == 0x40) {
          local_140 = 0x15;
        }
        else if (iVar15 == 0x80) {
          local_140 = 0x16;
        }
        else if (iVar15 == 0x200) {
switchD_008fabfc_caseD_2:
          local_140 = 0x17;
        }
        else {
          local_140 = 0;
          if (iVar15 == 0x400) {
            local_140 = 0x18;
          }
        }
      }
    }
switchD_008fa710_default:
    local_138 = 0;
    if (local_140 == 0) {
      cVar6 = FUN_00b44b3c(&local_140);
      if (cVar6 != '\0') {
        local_130 = FUN_00b45f20(&local_140);
        local_128 = extraout_x1;
        goto LAB_008fb0c8;
      }
      local_1e0 = *param_1;
      local_130 = 0;
      local_128 = 0;
LAB_008fae08:
      uVar7 = FUN_00b44b5c();
      local_118 = CONCAT44(local_118._4_4_,uVar7);
      if (0x40 < uVar7) goto LAB_008fa7bc;
LAB_008fae20:
      local_120 = (void *)(0xffffffffffffffff >> (-uVar7 & 0x3f));
    }
    else {
      if ((byte)(local_140 - 0xe) < 0x69) {
        local_130 = FUN_0062d624(&local_140);
        local_128 = 0;
LAB_008fb0c8:
        local_1e0 = *param_1;
        if (local_130 == 0) goto LAB_008fae08;
      }
      else {
        local_1e0 = *param_1;
        local_128 = 0;
        local_130 = local_140;
      }
      uVar7 = FUN_005c814c();
      local_118 = CONCAT44(local_118._4_4_,uVar7);
      if (uVar7 < 0x41) goto LAB_008fae20;
LAB_008fa7bc:
      FUN_00fd8a88(&local_120,0xffffffffffffffff,1);
    }
    local_1a0 = &local_130;
    local_1f0 = &local_120;
    auVar23 = FUN_007e2c9c(local_1e0,local_1f0,&local_150,CONCAT71(uStack_12f,local_130),local_128,0
                           ,0);
    uVar16 = *param_1;
    auVar24 = FUN_007e2ee4(uVar16,0,&local_150,CONCAT71(uStack_12f,local_130),local_128,0,0);
    uVar5 = local_128;
    uVar27 = auVar24._0_8_;
    lVar14 = *(long *)(lVar21 + 0x28);
    lVar11 = (ulong)uVar9 * 0x10;
    cVar6 = *(char *)(lVar14 + lVar11);
    local_108 = *(ulong *)(lVar14 + lVar11 + 8);
    local_110 = (undefined1 (*) [12])CONCAT71(local_110._1_7_,cVar6);
    uVar17 = CONCAT71(uStack_12f,local_130);
    if (cVar6 == '\0') {
      cVar6 = FUN_00b44b3c(&local_110);
    }
    else {
      cVar6 = (byte)(cVar6 - 0xeU) < 0x69;
    }
    uVar8 = 0x95;
    if (cVar6 == '\0') {
      uVar8 = 0x94;
    }
    auVar26 = FUN_007e15d4(uVar16,uVar8,&local_150,uVar17,uVar5,lVar21,
                           uVar18 & 0xffffffff00000000 | (ulong)uVar9,uVar16,auVar23,auVar24,0);
    if ((0x40 < (uint)local_118) && (local_120 != (void *)0x0)) {
      operator_delete__(local_120);
    }
    uVar17 = *param_1;
    local_120 = (void *)CONCAT71(uStack_13f,local_140);
    local_118 = local_138;
    sVar2 = *(short *)(auVar26._0_8_ + 0x18);
    if (sVar2 == 0x31) {
switchD_008fb00c_default:
      local_110 = (undefined1 (*) [12])0x0;
      local_108 = local_108 & 0xffffffff00000000;
      auVar23 = FUN_007d7788(uVar17,(long)sVar2,&local_110,local_120,local_138);
      if (local_110 != (undefined1 (*) [12])0x0) {
        FUN_00ef1b74(&local_110);
      }
      goto LAB_008fa9b8;
    }
    if (local_140 == 0) {
      uVar12 = FUN_00b44b50(local_1f0);
      uVar12 = uVar12 & 0xffffffff;
      local_110 = (undefined1 (*) [12])local_100;
      local_108._4_4_ = 0x10;
      lVar21 = uVar12 << 4;
      if (0x10 < uVar12) goto LAB_008faedc;
      goto LAB_008fa944;
    }
    break;
  default:
    goto switchD_008fa67c_default;
  }
  switch(local_140) {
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
    lVar21 = 0x10;
    uVar12 = 1;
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
    lVar21 = 0x20;
    uVar12 = 2;
    break;
  case 0x10:
  case 0x1b:
  case 0x25:
  case 0x2e:
  case 0x36:
  case 0x5b:
  case 0x61:
  case 0x67:
    lVar21 = 0x30;
    uVar12 = 3;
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
    lVar21 = 0x40;
    uVar12 = 4;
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
    lVar21 = 0x80;
    uVar12 = 8;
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
    lVar21 = 0x100;
    uVar12 = 0x10;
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
    lVar21 = 0x200;
    uVar12 = 0x20;
    goto LAB_008faedc;
  case 0x15:
  case 0x20:
  case 0x2a:
  case 0x33:
    lVar21 = 0x400;
    uVar12 = 0x40;
    goto LAB_008faedc;
  case 0x16:
  case 0x21:
  case 0x2b:
    lVar21 = 0x800;
    uVar12 = 0x80;
    goto LAB_008faedc;
  case 0x17:
    lVar21 = 0x2000;
    uVar12 = 0x200;
    goto LAB_008faedc;
  case 0x18:
    lVar21 = 0x4000;
    uVar12 = 0x400;
    goto LAB_008faedc;
  case 0x22:
    lVar21 = 0x1000;
    uVar12 = 0x100;
LAB_008faedc:
    local_108._4_4_ = 0x10;
    local_108._0_4_ = 0;
    local_110 = (undefined1 (*) [12])local_100;
    FUN_00ffe354(&local_110,local_110);
    goto LAB_008fa944;
  default:
    goto switchD_008fb00c_default;
  }
  local_110 = (undefined1 (*) [12])local_100;
  local_108._4_4_ = 0x10;
LAB_008fa944:
  local_108 = CONCAT44(local_108._4_4_,(int)uVar12);
  for (pauVar4 = local_110; (undefined1 (*) [12])(*local_110 + lVar21) != pauVar4;
      pauVar4 = (undefined1 (*) [12])(pauVar4[1] + 4)) {
    if (pauVar4 != (undefined1 (*) [12])0x0) {
      *pauVar4 = auVar26;
    }
  }
  auVar23 = FUN_007e1d48(uVar17,0x74,&local_150,local_120,local_118,local_110,uVar12,0);
  if (local_110 != (undefined1 (*) [12])local_100) {
    free(local_110);
  }
LAB_008fa9b8:
  auVar24 = FUN_007df47c(*param_1,0xac,&local_150,CONCAT71(uStack_13f,local_140),local_138,lVar13,
                         uVar19,0);
  auVar25 = FUN_007df47c(*param_1,0xac,&local_150,CONCAT71(uStack_13f,local_140),local_138,lVar22,
                         uVar20,0);
  uVar17 = *param_1;
  if (local_130 == 0) {
    uVar9 = FUN_00b44b5c();
    local_108 = CONCAT44(local_108._4_4_,uVar9);
    if (uVar9 < 0x41) goto LAB_008fae50;
LAB_008faa54:
    FUN_00fd8a88(&local_110,0xffffffffffffffff,1);
  }
  else {
    uVar9 = FUN_005c814c(local_1a0);
    local_108 = CONCAT44(local_108._4_4_,uVar9);
    if (0x40 < uVar9) goto LAB_008faa54;
LAB_008fae50:
    local_110 = (undefined1 (*) [12])(0xffffffffffffffff >> (-uVar9 & 0x3f));
  }
  FUN_007e2c9c(uVar17,&local_110,&local_150,CONCAT71(uStack_13f,local_140),local_138,0,0);
  if ((0x40 < (uint)local_108) && (local_110 != (undefined1 (*) [12])0x0)) {
    operator_delete__(local_110);
  }
  uVar27 = uVar27 & 0xffffffffffff0000;
  auVar23 = FUN_007e3d8c(*param_1,0x84,&local_150,CONCAT71(uStack_13f,local_140),local_138,
                         auVar23._0_8_,uVar18 & 0xffffffff00000000 | auVar23._8_8_ & 0xffffffff);
  uVar27 = uVar27 & 0xffffffffffff0000;
  auVar24 = FUN_007e3d8c(*param_1,0x82,&local_150,CONCAT71(uStack_13f,local_140),local_138,
                         auVar24._0_8_,uVar19 & 0xffffffff00000000 | auVar24._8_8_ & 0xffffffff);
  uVar27 = uVar27 & 0xffffffffffff0000;
  auVar23 = FUN_007e3d8c(*param_1,0x82,&local_150,CONCAT71(uStack_13f,local_140),local_138,
                         auVar25._0_8_,uVar20 & 0xffffffff00000000 | auVar25._8_8_ & 0xffffffff,
                         auVar24._0_8_,auVar23,uVar27);
  auVar23 = FUN_007e3d8c(*param_1,0x83,&local_150,CONCAT71(uStack_13f,local_140),local_138,
                         auVar24._0_8_,uVar19 & 0xffffffff00000000 | auVar24._8_8_ & 0xffffffff,
                         auVar23._0_8_,auVar23._0_8_,
                         uVar20 & 0xffffffff00000000 | auVar23._8_8_ & 0xffffffff,
                         uVar27 & 0xffffffffffff0000);
  auVar23 = FUN_007df47c(*param_1,0xac,&local_150,*(undefined1 *)(*(long *)(param_3 + 0x28) + lVar3)
                         ,*(undefined8 *)(*(long *)(param_3 + 0x28) + lVar3 + 8),auVar23._0_8_,
                         auVar23._8_8_,0);
LAB_008fa62c:
  if (local_150 != 0) {
    FUN_00ef1b74(&local_150);
  }
  return auVar23;
}

