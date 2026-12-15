// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00b2b05c
// address: 0xb2b05c
// body: available
// range: 0xb2b05c-0xb2c52f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00b2b05c(char *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5)

{
  ulong uVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar9;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined8 local_50;
  undefined8 local_48;
  byte local_38;
  undefined7 uStack_37;
  undefined8 local_30;
  byte local_28 [8];
  undefined8 local_20;
  byte local_18;
  undefined7 uStack_17;
  undefined8 uStack_10;
  undefined8 local_8;
  
  bVar3 = (byte)param_4;
  uVar8 = (uint)bVar3;
  local_50 = param_4;
  local_48 = param_5;
  if (uVar8 != 0) {
    cVar2 = *(char *)(param_2 + 0x14bf0 + (long)(int)uVar8);
    bVar4 = *(byte *)(param_2 + (int)uVar8 + 0x9a4);
    uVar8 = (uint)bVar4;
    local_18 = bVar3;
    if (cVar2 == '\x06') {
      uVar7 = 6;
      switch(bVar3) {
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
        uVar7 = FUN_005c80c4(&local_18);
        uVar8 = (uint)(uVar7 >> 1) & 0x7fffffff;
        uVar10 = 2;
        if (uVar8 == 1) {
          cVar2 = '\x0e';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 2) {
          cVar2 = '\x0f';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 4) {
          cVar2 = '\x11';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 8) {
          cVar2 = '\x12';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 0x10) {
          cVar2 = '\x13';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 0x20) {
          cVar2 = '\x14';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 0x40) {
          cVar2 = '\x15';
        }
        else if (uVar8 == 0x80) {
          cVar2 = '\x16';
        }
        else {
          if (uVar8 != 0x200) {
            if (uVar8 == 0x400) {
              cVar2 = '\x18';
              uVar10 = 0;
              goto LAB_00b2b38c;
            }
            break;
          }
          cVar2 = '\x17';
        }
LAB_00b2b780:
        uVar10 = 0;
        goto LAB_00b2b38c;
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
        uVar7 = FUN_005c80c4(&local_18);
        uVar8 = (uint)(uVar7 >> 1) & 0x7fffffff;
        uVar10 = 3;
        if (uVar8 == 1) {
          cVar2 = '\x19';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 2) {
          cVar2 = '\x1a';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 4) {
          cVar2 = '\x1c';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 8) {
          cVar2 = '\x1d';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 0x10) {
          cVar2 = '\x1e';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 0x20) {
          cVar2 = '\x1f';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 0x40) {
          cVar2 = ' ';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 0x80) {
          cVar2 = '!';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 0x100) {
          cVar2 = '\"';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        break;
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
        uVar7 = FUN_005c80c4(&local_18);
        uVar8 = (uint)(uVar7 >> 1) & 0x7fffffff;
        uVar10 = 4;
        if (uVar8 == 1) {
          cVar2 = '#';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 2) {
          cVar2 = '$';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 4) {
          cVar2 = '&';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 8) {
          cVar2 = '\'';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 0x10) {
          cVar2 = '(';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 0x20) {
          cVar2 = ')';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 0x40) {
          cVar2 = '*';
          goto LAB_00b2b780;
        }
        if (uVar8 == 0x80) {
          cVar2 = '+';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        break;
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
        uVar7 = FUN_005c80c4(&local_18);
        uVar8 = (uint)(uVar7 >> 1) & 0x7fffffff;
        uVar10 = 5;
        if (uVar8 == 1) {
          cVar2 = ',';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 2) {
          cVar2 = '-';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 4) {
          cVar2 = '/';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 8) {
          cVar2 = '0';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 0x10) {
          cVar2 = '1';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 0x20) {
          cVar2 = '2';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 0x40) {
          cVar2 = '3';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        break;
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
        uVar7 = FUN_005c80c4(&local_18);
        uVar8 = (uint)(uVar7 >> 1) & 0x7fffffff;
        uVar10 = 6;
        if (uVar8 == 1) {
          cVar2 = '4';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 2) {
          cVar2 = '5';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 4) {
          cVar2 = '7';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 8) {
          cVar2 = '8';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 0x10) {
          cVar2 = '9';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 0x20) {
          cVar2 = ':';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        break;
      case 0x3b:
        uVar7 = FUN_005c80c4(&local_18);
        uVar10 = 7;
        if (((uint)(uVar7 >> 1) & 0x7fffffff) == 1) {
          cVar2 = ';';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        break;
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x6b:
      case 0x6c:
      case 0x6d:
        uVar7 = FUN_005c80c4(&local_18);
        uVar8 = (uint)(uVar7 >> 1) & 0x7fffffff;
        uVar10 = 8;
        if (uVar8 == 2) {
          cVar2 = 'Z';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 4) {
          cVar2 = '\\';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 8) {
          cVar2 = ']';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 0x10) {
          cVar2 = '^';
          goto LAB_00b2b780;
        }
        break;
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
        uVar7 = FUN_005c80c4(&local_18);
        uVar8 = (uint)(uVar7 >> 1) & 0x7fffffff;
        uVar10 = 9;
        if (uVar8 == 1) {
          cVar2 = '_';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 2) {
          cVar2 = '`';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 4) {
          cVar2 = 'b';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 8) {
          cVar2 = 'c';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 0x10) {
          cVar2 = 'd';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        break;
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
        uVar7 = FUN_005c80c4(&local_18);
        uVar8 = (uint)(uVar7 >> 1) & 0x7fffffff;
        uVar10 = 10;
        if (uVar8 == 1) {
          cVar2 = 'e';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 2) {
          cVar2 = 'f';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 4) {
          cVar2 = 'h';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 8) {
          cVar2 = 'i';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        if (uVar8 == 0x10) {
          cVar2 = 'j';
          uVar10 = 0;
          goto LAB_00b2b38c;
        }
        break;
      default:
        goto switchD_00b2b650_default;
      }
      cVar2 = FUN_00b45044(param_3,uVar10,0);
      uVar10 = extraout_x1_04;
LAB_00b2b38c:
      param_1[8] = cVar2;
      *param_1 = '\x06';
      *(undefined8 *)(param_1 + 0x10) = uVar10;
      return param_1;
    }
    if (cVar2 != '\x05') {
      *param_1 = cVar2;
      param_1[8] = bVar4;
      param_1[0x10] = '\0';
      param_1[0x11] = '\0';
      param_1[0x12] = '\0';
      param_1[0x13] = '\0';
      param_1[0x14] = '\0';
      param_1[0x15] = '\0';
      param_1[0x16] = '\0';
      param_1[0x17] = '\0';
      return param_1;
    }
    switch(bVar3) {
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
      cVar2 = '\x02';
      break;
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
      cVar2 = '\x03';
      break;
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
      cVar2 = '\x04';
      break;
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
      cVar2 = '\x05';
      break;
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
      cVar2 = '\x06';
      break;
    case 0x3b:
      cVar2 = '\a';
      break;
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      cVar2 = '\b';
      break;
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
      cVar2 = '\t';
      break;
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
      cVar2 = '\n';
      break;
    default:
switchD_00b2b668_default:
      if (uVar8 == 0x40) {
        cVar2 = '\x06';
      }
      else {
        cVar2 = '\a';
        if (uVar8 != 0x80) {
LAB_00b2b62c:
          cVar2 = FUN_00b44aa4(param_3);
          uVar10 = extraout_x1_03;
          goto LAB_00b2b2c4;
        }
      }
      goto LAB_00b2b2c0;
    }
    param_1[8] = cVar2;
    *param_1 = '\x05';
    param_1[0x10] = '\0';
    param_1[0x11] = '\0';
    param_1[0x12] = '\0';
    param_1[0x13] = '\0';
    param_1[0x14] = '\0';
    param_1[0x15] = '\0';
    param_1[0x16] = '\0';
    param_1[0x17] = '\0';
    return param_1;
  }
  cVar2 = FUN_00b44b3c(&local_50);
  if (cVar2 != '\0') {
    uVar8 = FUN_00b44b50(&local_50);
    uVar7 = (ulong)uVar8;
    bVar3 = FUN_00b45f20(&local_50);
    if (uVar8 == 1) {
      *param_1 = '\x05';
      *(ulong *)(param_1 + 8) = CONCAT71(uStack_37,bVar3);
      *(undefined8 *)(param_1 + 0x10) = extraout_x1_00;
      return param_1;
    }
    local_38 = bVar3;
    local_30 = extraout_x1_00;
    if (bVar3 == 0) {
      cVar2 = FUN_00b44b00(&local_38);
    }
    else {
      cVar2 = (byte)(bVar3 - 0xe) < 0x4c || (byte)(bVar3 - 2) < 6;
    }
    bVar4 = local_38;
    if (cVar2 != '\0') {
      if ((char)local_50 == '\0') {
        uVar5 = FUN_00b44b50(&local_50);
      }
      else {
        uVar5 = FUN_005c80c4(&local_50);
      }
      uVar10 = local_30;
      if ((uVar5 - 1 & uVar5) != 0) {
        uVar7 = CONCAT71(uStack_37,local_38);
        uVar8 = uVar8 | uVar8 >> 1;
        uVar8 = uVar8 | uVar8 >> 2;
        uVar8 = uVar8 | uVar8 >> 4;
        uVar8 = uVar8 | uVar8 >> 8;
        uVar8 = uVar8 | uVar8 >> 0x10;
        cVar2 = FUN_005c820c(uVar7 & 0xffffffff,uVar8 + 1);
        uVar9 = 0;
        if (cVar2 == '\0') {
          cVar2 = FUN_00b45044(param_3,uVar7,uVar10,uVar8 + 1);
          uVar9 = extraout_x1_01;
        }
        param_1[8] = cVar2;
        *param_1 = '\a';
        *(undefined8 *)(param_1 + 0x10) = uVar9;
        return param_1;
      }
      FUN_00b2b05c(&local_18,param_2,param_3,CONCAT71(uStack_37,local_38),local_30);
      uVar10 = local_30;
      bVar3 = local_38;
      if (local_18 == 2) {
        auVar11 = FUN_00b27f48(param_3,CONCAT71(uStack_37,local_38),local_30,uVar8 >> 1);
        *param_1 = '\x06';
        *(undefined1 (*) [16])(param_1 + 8) = auVar11;
        return param_1;
      }
      bVar4 = local_38;
switchD_00b2bb7c_caseD_7:
      if (bVar4 != 0) goto LAB_00b2bb8c;
      iVar6 = FUN_00b44b5c(&local_38);
      do {
        uVar5 = iVar6 + 1;
        if (uVar5 == 0x10) {
          bVar4 = 4;
LAB_00b2bdf8:
          local_20 = 0;
          local_28[0] = bVar4;
LAB_00b2be00:
          uVar5 = FUN_005c814c(local_28);
        }
        else {
          if (0x10 < uVar5) {
            if (uVar5 == 0x40) {
              bVar4 = 6;
            }
            else if (uVar5 == 0x80) {
              bVar4 = 7;
            }
            else {
              if (uVar5 != 0x20) goto LAB_00b2bae8;
              bVar4 = 5;
            }
            goto LAB_00b2bdf8;
          }
          if (uVar5 == 1) {
            bVar4 = 2;
            goto LAB_00b2bdf8;
          }
          bVar4 = 3;
          if (uVar5 == 8) goto LAB_00b2bdf8;
LAB_00b2bae8:
          local_28[0] = FUN_00b44aa4(param_3);
          local_20 = extraout_x1_05;
          if (local_28[0] != 0) goto LAB_00b2be00;
          uVar5 = FUN_00b44b5c(local_28);
        }
        if (uVar5 < 9) {
LAB_00b2bd8c:
          local_30 = 0;
          local_38 = 3;
switchD_00b2bb7c_caseD_3:
          if (uVar8 == 2) {
            iVar6 = 0x1a;
            bVar4 = 3;
            goto LAB_00b2bbbc;
          }
          if (uVar8 == 4) {
            iVar6 = 0x1c;
            bVar4 = 3;
            goto LAB_00b2bbbc;
          }
          if (uVar8 == 8) {
            iVar6 = 0x1d;
            bVar4 = 3;
            goto LAB_00b2bbbc;
          }
          if (uVar8 == 0x10) {
            iVar6 = 0x1e;
            bVar4 = 3;
            goto LAB_00b2bbbc;
          }
          if (uVar8 == 0x20) {
            iVar6 = 0x1f;
            bVar4 = 3;
            goto LAB_00b2bbbc;
          }
          if (uVar8 == 0x40) {
            iVar6 = 0x20;
            bVar4 = 3;
            goto LAB_00b2bbbc;
          }
          if (uVar8 == 0x80) {
            iVar6 = 0x21;
            bVar4 = 3;
            goto LAB_00b2bbbc;
          }
          if (uVar8 == 0x100) {
            iVar6 = 0x22;
            bVar4 = 3;
            goto LAB_00b2bbbc;
          }
        }
        else {
          uVar5 = 1 << (ulong)(0x20U - (int)LZCOUNT(uVar5 - 1) & 0x1f);
          if (uVar5 == 0x10) {
            local_30 = 0;
            local_38 = 4;
switchD_00b2bb7c_caseD_4:
            if (uVar8 == 2) {
              iVar6 = 0x24;
              bVar4 = 4;
              goto LAB_00b2bbbc;
            }
            if (uVar8 == 4) {
              iVar6 = 0x26;
              bVar4 = 4;
              goto LAB_00b2bbbc;
            }
            if (uVar8 == 8) {
              iVar6 = 0x27;
              bVar4 = 4;
              goto LAB_00b2bbbc;
            }
            if (uVar8 == 0x10) {
              iVar6 = 0x28;
              bVar4 = 4;
              goto LAB_00b2bbbc;
            }
            if (uVar8 == 0x20) {
              iVar6 = 0x29;
              bVar4 = 4;
              goto LAB_00b2bbbc;
            }
            if (uVar8 == 0x40) {
              iVar6 = 0x2a;
              bVar4 = 4;
              goto LAB_00b2bbbc;
            }
            if (uVar8 == 0x80) {
              iVar6 = 0x2b;
              bVar4 = 4;
              goto LAB_00b2bbbc;
            }
          }
          else if (uVar5 < 0x11) {
            if (uVar5 == 1) {
              local_30 = 0;
              local_38 = 2;
switchD_00b2bb7c_caseD_2:
              if (uVar8 == 2) {
                iVar6 = 0xf;
                bVar4 = 2;
                goto LAB_00b2bbbc;
              }
              if (uVar8 == 4) {
                iVar6 = 0x11;
                bVar4 = 2;
                goto LAB_00b2bbbc;
              }
              if (uVar8 == 8) {
                iVar6 = 0x12;
                bVar4 = 2;
                goto LAB_00b2bbbc;
              }
              if (uVar8 == 0x10) {
                iVar6 = 0x13;
                bVar4 = 2;
                goto LAB_00b2bbbc;
              }
              if (uVar8 == 0x20) {
                iVar6 = 0x14;
                bVar4 = 2;
                goto LAB_00b2bbbc;
              }
              if (uVar8 == 0x40) {
                iVar6 = 0x15;
                bVar4 = 2;
                goto LAB_00b2bbbc;
              }
              if (uVar8 == 0x80) {
                iVar6 = 0x16;
                bVar4 = 2;
                goto LAB_00b2bbbc;
              }
              if (uVar8 == 0x200) {
                iVar6 = 0x17;
                bVar4 = 2;
                goto LAB_00b2bbbc;
              }
              if (uVar8 == 0x400) {
                iVar6 = 0x18;
                bVar4 = 2;
                goto LAB_00b2bbbc;
              }
            }
            else {
              if (uVar5 == 8) goto LAB_00b2bd8c;
LAB_00b2bb4c:
              local_38 = FUN_00b44aa4(param_3);
              local_30 = uVar10;
              bVar4 = bVar3;
              if (local_38 == 0) break;
              local_30 = extraout_x1_06;
              bVar4 = local_38;
              switch(local_38) {
              case 2:
                goto switchD_00b2bb7c_caseD_2;
              case 3:
                goto switchD_00b2bb7c_caseD_3;
              case 4:
                goto switchD_00b2bb7c_caseD_4;
              case 5:
                goto switchD_00b2bb7c_caseD_5;
              case 6:
                goto switchD_00b2bb7c_caseD_6;
              default:
                goto switchD_00b2bb7c_caseD_7;
              case 8:
                if (uVar8 == 2) {
                  iVar6 = 0x5a;
                  goto LAB_00b2bbbc;
                }
                if (uVar8 == 4) {
                  iVar6 = 0x5c;
                  goto LAB_00b2bbbc;
                }
                if (uVar8 == 8) {
                  iVar6 = 0x5d;
                  goto LAB_00b2bbbc;
                }
                if (uVar8 == 0x10) {
                  iVar6 = 0x5e;
                  goto LAB_00b2bbbc;
                }
                break;
              case 9:
                if (uVar8 == 2) {
                  iVar6 = 0x60;
                  goto LAB_00b2bbbc;
                }
                if (uVar8 == 4) {
                  iVar6 = 0x62;
                  goto LAB_00b2bbbc;
                }
                if (uVar8 == 8) {
                  iVar6 = 99;
                  goto LAB_00b2bbbc;
                }
                if (uVar8 == 0x10) {
                  iVar6 = 100;
                  goto LAB_00b2bbbc;
                }
                break;
              case 10:
                if (uVar8 == 2) {
                  iVar6 = 0x66;
                  goto LAB_00b2bbbc;
                }
                if (uVar8 == 4) {
                  iVar6 = 0x68;
                  goto LAB_00b2bbbc;
                }
                if (uVar8 == 8) {
                  iVar6 = 0x69;
                  goto LAB_00b2bbbc;
                }
                if (uVar8 == 0x10) {
                  iVar6 = 0x6a;
                  goto LAB_00b2bbbc;
                }
              }
            }
          }
          else if (uVar5 == 0x40) {
            local_30 = 0;
            local_38 = 6;
switchD_00b2bb7c_caseD_6:
            if (uVar8 == 2) {
              iVar6 = 0x35;
              bVar4 = 6;
              goto LAB_00b2bbbc;
            }
            if (uVar8 == 4) {
              iVar6 = 0x37;
              bVar4 = 6;
              goto LAB_00b2bbbc;
            }
            if (uVar8 == 8) {
              iVar6 = 0x38;
              bVar4 = 6;
              goto LAB_00b2bbbc;
            }
            if (uVar8 == 0x10) {
              iVar6 = 0x39;
              bVar4 = 6;
              goto LAB_00b2bbbc;
            }
            if (uVar8 == 0x20) {
              iVar6 = 0x3a;
              bVar4 = 6;
              goto LAB_00b2bbbc;
            }
          }
          else if (uVar5 == 0x80) {
            local_30 = 0;
            local_38 = 7;
          }
          else {
            if (uVar5 != 0x20) goto LAB_00b2bb4c;
            local_30 = 0;
            local_38 = 5;
switchD_00b2bb7c_caseD_5:
            if (uVar8 == 2) {
              iVar6 = 0x2d;
              bVar4 = 5;
              goto LAB_00b2bbbc;
            }
            if (uVar8 == 4) {
              iVar6 = 0x2f;
              bVar4 = 5;
              goto LAB_00b2bbbc;
            }
            if (uVar8 == 8) {
              iVar6 = 0x30;
              bVar4 = 5;
              goto LAB_00b2bbbc;
            }
            if (uVar8 == 0x10) {
              iVar6 = 0x31;
              bVar4 = 5;
              goto LAB_00b2bbbc;
            }
            if (uVar8 == 0x20) {
              iVar6 = 0x32;
              bVar4 = 5;
              goto LAB_00b2bbbc;
            }
            if (uVar8 == 0x40) goto code_r0x00b2bc98;
          }
        }
LAB_00b2bb8c:
        iVar6 = FUN_005c814c(&local_38);
      } while( true );
    }
    do {
      local_38 = bVar4;
      uVar7 = uVar7 | uVar7 >> 1;
      uVar7 = uVar7 | uVar7 >> 2;
      uVar7 = uVar7 | uVar7 >> 4;
      uVar7 = uVar7 | uVar7 >> 8;
      uVar1 = (uVar7 | uVar7 >> 0x10) + 1;
      uVar7 = uVar1 & 0xffffffff;
      if (bVar3 == 0) {
switchD_00b2b3ac_default:
        cVar2 = (char)local_50;
        if ((char)local_50 == '\0') {
          uVar8 = FUN_00b44b50();
        }
        else {
          uVar8 = FUN_005c80c4(&local_50);
        }
        uVar9 = local_30;
        if ((uVar8 - 1 & uVar8) != 0) {
          uVar8 = FUN_0062f3e0(&local_50);
          if ((uVar8 - 1 & uVar8) == 0) {
            uVar10 = local_48;
          }
          else {
            iVar6 = 1 << (ulong)(0x20U - (int)LZCOUNT(uVar8 - 1) & 0x1f);
            auVar11 = FUN_0062f34c(&local_50);
            uVar9 = auVar11._0_8_;
            if (((char)local_50 == '\0') ||
               ((0xb < (byte)((char)local_50 + 0x95U) && (0x1d < (byte)((char)local_50 - 0x3cU)))))
            {
              cVar2 = FUN_005c820c(uVar9,iVar6);
            }
            else {
              cVar2 = FUN_0071b1b8(uVar9,iVar6);
            }
            uVar10 = 0;
            if (cVar2 == '\0') {
              cVar2 = FUN_00b45044(param_3,uVar9,auVar11._8_8_,iVar6);
              uVar10 = extraout_x1_07;
            }
          }
          param_1[8] = cVar2;
          *param_1 = '\a';
          *(undefined8 *)(param_1 + 0x10) = uVar10;
          return param_1;
        }
        uVar7 = CONCAT71(uStack_37,local_38);
        cVar2 = FUN_005c820c(uVar7 & 0xffffffff,uVar8 >> 1);
        uVar10 = 0;
        if (cVar2 == '\0') {
          cVar2 = FUN_00b45044(param_3,uVar7,uVar9,uVar8 >> 1);
          uVar10 = extraout_x1_02;
        }
        goto LAB_00b2b38c;
      }
      iVar6 = (int)uVar1;
      switch(bVar3) {
      case 2:
        if (iVar6 == 1) {
          iVar6 = 0xe;
          cVar2 = '\x0e';
        }
        else if (iVar6 == 2) {
          iVar6 = 0xf;
          cVar2 = '\x0f';
        }
        else if (iVar6 == 4) {
          iVar6 = 0x11;
          cVar2 = '\x11';
        }
        else if (iVar6 == 8) {
          iVar6 = 0x12;
          cVar2 = '\x12';
        }
        else if (iVar6 == 0x10) {
          iVar6 = 0x13;
          cVar2 = '\x13';
        }
        else if (iVar6 == 0x20) {
          iVar6 = 0x14;
          cVar2 = '\x14';
        }
        else if (iVar6 == 0x40) {
          iVar6 = 0x15;
          cVar2 = '\x15';
        }
        else if (iVar6 == 0x80) {
          iVar6 = 0x16;
          cVar2 = '\x16';
        }
        else if (iVar6 == 0x200) {
          iVar6 = 0x17;
          cVar2 = '\x17';
        }
        else {
          if (iVar6 != 0x400) goto switchD_00b2b3ac_default;
          iVar6 = 0x18;
          cVar2 = '\x18';
        }
        break;
      case 3:
        if (iVar6 == 1) {
          iVar6 = 0x19;
          cVar2 = '\x19';
        }
        else if (iVar6 == 2) {
          iVar6 = 0x1a;
          cVar2 = '\x1a';
        }
        else if (iVar6 == 4) {
          iVar6 = 0x1c;
          cVar2 = '\x1c';
        }
        else if (iVar6 == 8) {
          iVar6 = 0x1d;
          cVar2 = '\x1d';
        }
        else if (iVar6 == 0x10) {
          iVar6 = 0x1e;
          cVar2 = '\x1e';
        }
        else if (iVar6 == 0x20) {
          iVar6 = 0x1f;
          cVar2 = '\x1f';
        }
        else if (iVar6 == 0x40) {
          iVar6 = 0x20;
          cVar2 = ' ';
        }
        else if (iVar6 == 0x80) {
          iVar6 = 0x21;
          cVar2 = '!';
        }
        else {
          if (iVar6 != 0x100) goto switchD_00b2b3ac_default;
          iVar6 = 0x22;
          cVar2 = '\"';
        }
        break;
      case 4:
        if (iVar6 == 1) {
          iVar6 = 0x23;
          cVar2 = '#';
        }
        else if (iVar6 == 2) {
          iVar6 = 0x24;
          cVar2 = '$';
        }
        else if (iVar6 == 4) {
          iVar6 = 0x26;
          cVar2 = '&';
        }
        else if (iVar6 == 8) {
          iVar6 = 0x27;
          cVar2 = '\'';
        }
        else if (iVar6 == 0x10) {
          iVar6 = 0x28;
          cVar2 = '(';
        }
        else if (iVar6 == 0x20) {
          iVar6 = 0x29;
          cVar2 = ')';
        }
        else if (iVar6 == 0x40) {
          iVar6 = 0x2a;
          cVar2 = '*';
        }
        else {
          if (iVar6 != 0x80) goto switchD_00b2b3ac_default;
          iVar6 = 0x2b;
          cVar2 = '+';
        }
        break;
      case 5:
        if (iVar6 == 1) {
          iVar6 = 0x2c;
          cVar2 = ',';
        }
        else if (iVar6 == 2) {
          iVar6 = 0x2d;
          cVar2 = '-';
        }
        else if (iVar6 == 4) {
          iVar6 = 0x2f;
          cVar2 = '/';
        }
        else if (iVar6 == 8) {
          iVar6 = 0x30;
          cVar2 = '0';
        }
        else if (iVar6 == 0x10) {
          iVar6 = 0x31;
          cVar2 = '1';
        }
        else if (iVar6 == 0x20) {
          iVar6 = 0x32;
          cVar2 = '2';
        }
        else {
          if (iVar6 != 0x40) goto switchD_00b2b3ac_default;
          iVar6 = 0x33;
          cVar2 = '3';
        }
        break;
      case 6:
        if (iVar6 == 1) {
          iVar6 = 0x34;
          cVar2 = '4';
        }
        else if (iVar6 == 2) {
          iVar6 = 0x35;
          cVar2 = '5';
        }
        else if (iVar6 == 4) {
          iVar6 = 0x37;
          cVar2 = '7';
        }
        else if (iVar6 == 8) {
          iVar6 = 0x38;
          cVar2 = '8';
        }
        else if (iVar6 == 0x10) {
          iVar6 = 0x39;
          cVar2 = '9';
        }
        else {
          if (iVar6 != 0x20) goto switchD_00b2b3ac_default;
          iVar6 = 0x3a;
          cVar2 = ':';
        }
        break;
      case 7:
        if (iVar6 != 1) goto switchD_00b2b3ac_default;
        iVar6 = 0x3b;
        cVar2 = ';';
        break;
      case 8:
        if (iVar6 == 2) {
          iVar6 = 0x5a;
          cVar2 = 'Z';
        }
        else if (iVar6 == 4) {
          iVar6 = 0x5c;
          cVar2 = '\\';
        }
        else if (iVar6 == 8) {
          iVar6 = 0x5d;
          cVar2 = ']';
        }
        else {
          if (iVar6 != 0x10) goto switchD_00b2b3ac_default;
          iVar6 = 0x5e;
          cVar2 = '^';
        }
        break;
      case 9:
        if (iVar6 == 1) {
          iVar6 = 0x5f;
          cVar2 = '_';
        }
        else if (iVar6 == 2) {
          iVar6 = 0x60;
          cVar2 = '`';
        }
        else if (iVar6 == 4) {
          iVar6 = 0x62;
          cVar2 = 'b';
        }
        else if (iVar6 == 8) {
          iVar6 = 99;
          cVar2 = 'c';
        }
        else {
          if (iVar6 != 0x10) goto switchD_00b2b3ac_default;
          iVar6 = 100;
          cVar2 = 'd';
        }
        break;
      case 10:
        if (iVar6 == 1) {
          iVar6 = 0x65;
          cVar2 = 'e';
        }
        else if (iVar6 == 2) {
          iVar6 = 0x66;
          cVar2 = 'f';
        }
        else if (iVar6 == 4) {
          iVar6 = 0x68;
          cVar2 = 'h';
        }
        else if (iVar6 == 8) {
          iVar6 = 0x69;
          cVar2 = 'i';
        }
        else {
          if (iVar6 != 0x10) goto switchD_00b2b3ac_default;
          iVar6 = 0x6a;
          cVar2 = 'j';
        }
        break;
      default:
        goto switchD_00b2b3ac_default;
      }
      bVar4 = local_38;
      if (*(char *)(param_2 + 0x14bf0 + (long)iVar6) == '\0') {
        param_1[8] = cVar2;
        *param_1 = '\a';
        param_1[0x10] = '\0';
        param_1[0x11] = '\0';
        param_1[0x12] = '\0';
        param_1[0x13] = '\0';
        param_1[0x14] = '\0';
        param_1[0x15] = '\0';
        param_1[0x16] = '\0';
        param_1[0x17] = '\0';
        return param_1;
      }
    } while( true );
  }
  uVar7 = FUN_00b44b5c(&local_50);
  uVar8 = (uint)uVar7;
  if (7 < uVar8) {
    if ((uVar8 - 1 & uVar8) == 0) {
switchD_00b2b650_default:
      uVar8 = (uint)(uVar7 >> 1) & 0x7fffffff;
      if (uVar8 == 0x20) {
        cVar2 = '\x05';
      }
      else {
        if (0x20 < uVar8) goto switchD_00b2b668_default;
        if (uVar8 == 8) {
          cVar2 = '\x03';
        }
        else {
          cVar2 = '\x04';
          if (uVar8 != 0x10) goto LAB_00b2b62c;
        }
      }
LAB_00b2b2c0:
      uVar10 = 0;
LAB_00b2b2c4:
      param_1[8] = cVar2;
      *(undefined8 *)(param_1 + 0x10) = uVar10;
      *param_1 = '\x02';
      return param_1;
    }
    if (8 < uVar8) {
      uVar8 = 1 << (ulong)(0x20U - (int)LZCOUNT(uVar8 - 1) & 0x1f);
      if (uVar8 == 0x10) {
        uVar7 = 4;
        uVar10 = 0;
        goto LAB_00b2b0b8;
      }
      if (uVar8 < 0x11) {
        if (uVar8 == 1) {
          uVar7 = 2;
          uVar10 = 0;
          goto LAB_00b2b0b8;
        }
        uVar7 = 3;
        if (uVar8 == 8) {
          uVar10 = 0;
          goto LAB_00b2b0b8;
        }
      }
      else {
        if (uVar8 == 0x40) {
          uVar7 = 6;
          uVar10 = 0;
          goto LAB_00b2b0b8;
        }
        if (uVar8 == 0x80) {
          uVar7 = 7;
          uVar10 = 0;
          goto LAB_00b2b0b8;
        }
        if (uVar8 == 0x20) {
          uVar7 = 5;
          uVar10 = 0;
          goto LAB_00b2b0b8;
        }
      }
      bVar3 = FUN_00b44aa4(param_3);
      uVar7 = (ulong)bVar3;
      uVar10 = extraout_x1;
      goto LAB_00b2b0b8;
    }
  }
  uVar10 = 0;
  uVar7 = 3;
LAB_00b2b0b8:
  FUN_00b2b05c(&local_18,param_2,param_3,uVar7,uVar10);
  if (local_18 == 1) {
    *(undefined8 *)(param_1 + 0x10) = local_8;
    *(ulong *)param_1 = CONCAT71(uStack_17,1);
    *(undefined8 *)(param_1 + 8) = uStack_10;
    return param_1;
  }
  *(ulong *)(param_1 + 8) = uVar7;
  *param_1 = '\x01';
  *(undefined8 *)(param_1 + 0x10) = uVar10;
  return param_1;
code_r0x00b2bc98:
  iVar6 = 0x33;
  bVar4 = 5;
LAB_00b2bbbc:
  if (*(char *)(param_2 + 0x14bf0 + (long)iVar6) == '\0') {
    auVar11 = FUN_00b27f48(param_3,CONCAT71(uStack_37,local_38),local_30,uVar8);
    *param_1 = '\x01';
    *(undefined1 (*) [16])(param_1 + 8) = auVar11;
    return param_1;
  }
  goto switchD_00b2bb7c_caseD_7;
}

