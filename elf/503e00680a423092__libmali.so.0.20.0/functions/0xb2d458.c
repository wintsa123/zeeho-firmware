// 功能：功能未能确认；根据 pbVar7 分派处理分支。
// rea decompile_all
// name: FUN_00b2d458
// address: 0xb2d458
// body: available
// range: 0xb2d458-0xb2decb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00b2d458(ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  byte *param_5,uint *param_6,byte *param_7)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  byte *pbVar7;
  long extraout_x1;
  long extraout_x1_00;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong unaff_x25;
  ulong uVar12;
  undefined8 local_50;
  undefined8 uStack_48;
  byte local_40 [8];
  byte local_38;
  undefined7 uStack_37;
  long local_30;
  byte local_28 [8];
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  puVar10 = &local_50;
  local_50 = param_3;
  uStack_48 = param_4;
  if ((char)param_3 == '\0') {
    uVar3 = FUN_00b44b50();
  }
  else {
    uVar3 = FUN_005c80c4(puVar10);
  }
  puVar9 = (undefined8 *)(ulong)uVar3;
  FUN_00b2b05c(&local_18,param_1,param_2,local_50,uStack_48);
  if ((uVar3 != 1) && (((char)local_18 == '\x01' || ((char)local_18 == '\a')))) {
    FUN_00b2b05c(&local_18,param_1,param_2,local_50,uStack_48);
    if (((byte)local_10 != 0) &&
       (*(long *)(param_1 + ((long)(int)(uint)(byte)local_10 + 0xe) * 8) != 0)) {
      puVar10 = (undefined8 *)0x1;
      *param_5 = (byte)local_10;
      *(undefined8 *)(param_5 + 8) = local_8;
      *param_7 = (byte)local_10;
      *param_6 = 1;
      goto LAB_00b2d934;
    }
  }
  if ((byte)local_50 != 0) {
    pbVar7 = (byte *)(ulong)((byte)local_50 - 0xe);
    switch(pbVar7) {
    case (byte *)0x0:
    case (byte *)0x1:
    case (byte *)0x2:
    case (byte *)0x3:
    case (byte *)0x4:
    case (byte *)0x5:
    case (byte *)0x6:
    case (byte *)0x7:
    case (byte *)0x8:
    case (byte *)0x9:
    case (byte *)0xa:
    case (byte *)0x2e:
    case (byte *)0x2f:
    case (byte *)0x30:
    case (byte *)0x31:
    case (byte *)0x32:
    case (byte *)0x33:
      uVar12 = 2;
      break;
    case (byte *)0xb:
    case (byte *)0xc:
    case (byte *)0xd:
    case (byte *)0xe:
    case (byte *)0xf:
    case (byte *)0x10:
    case (byte *)0x11:
    case (byte *)0x12:
    case (byte *)0x13:
    case (byte *)0x14:
    case (byte *)0x34:
    case (byte *)0x35:
    case (byte *)0x36:
    case (byte *)0x37:
    case (byte *)0x38:
    case (byte *)0x39:
      uVar12 = 3;
      break;
    case (byte *)0x15:
    case (byte *)0x16:
    case (byte *)0x17:
    case (byte *)0x18:
    case (byte *)0x19:
    case (byte *)0x1a:
    case (byte *)0x1b:
    case (byte *)0x1c:
    case (byte *)0x1d:
    case (byte *)0x3a:
    case (byte *)0x3b:
    case (byte *)0x3c:
    case (byte *)0x3d:
    case (byte *)0x3e:
    case (byte *)0x3f:
      uVar12 = 4;
      break;
    case (byte *)0x1e:
    case (byte *)0x1f:
    case (byte *)0x20:
    case (byte *)0x21:
    case (byte *)0x22:
    case (byte *)0x23:
    case (byte *)0x24:
    case (byte *)0x25:
    case (byte *)0x40:
    case (byte *)0x41:
    case (byte *)0x42:
    case (byte *)0x43:
    case (byte *)0x44:
    case (byte *)0x45:
      uVar12 = 5;
      break;
    case (byte *)0x26:
    case (byte *)0x27:
    case (byte *)0x28:
    case (byte *)0x29:
    case (byte *)0x2a:
    case (byte *)0x2b:
    case (byte *)0x2c:
    case (byte *)0x46:
    case (byte *)0x47:
    case (byte *)0x48:
    case (byte *)0x49:
    case (byte *)0x4a:
    case (byte *)0x4b:
      uVar12 = 6;
      break;
    case (byte *)0x2d:
      uVar12 = 7;
      break;
    case (byte *)0x4c:
    case (byte *)0x4d:
    case (byte *)0x4e:
    case (byte *)0x4f:
    case (byte *)0x50:
    case (byte *)0x5d:
    case (byte *)0x5e:
    case (byte *)0x5f:
      uVar12 = 8;
      break;
    case (byte *)0x51:
    case (byte *)0x52:
    case (byte *)0x53:
    case (byte *)0x54:
    case (byte *)0x55:
    case (byte *)0x56:
    case (byte *)0x60:
    case (byte *)0x61:
    case (byte *)0x62:
    case (byte *)0x63:
    case (byte *)0x64:
      uVar12 = 9;
      break;
    case (byte *)0x57:
    case (byte *)0x58:
    case (byte *)0x59:
    case (byte *)0x5a:
    case (byte *)0x5b:
    case (byte *)0x5c:
    case (byte *)0x65:
    case (byte *)0x66:
    case (byte *)0x67:
    case (byte *)0x68:
      uVar12 = 10;
      break;
    default:
      goto switchD_00b2d9b0_default;
    }
    lVar11 = 0;
    if (uVar3 == 0) goto LAB_00b2d670;
LAB_00b2d4f4:
    if ((uVar3 - 1 & uVar3) != 0) goto LAB_00b2d670;
    if (uVar3 < 2) {
      puVar9 = (undefined8 *)0x1;
      puVar10 = (undefined8 *)0x1;
    }
    else {
      puVar10 = (undefined8 *)0x1;
      iVar1 = (int)uVar12 + -2;
      do {
        unaff_x25 = unaff_x25 & 0xffffffffffffff00 | uVar12;
        iVar8 = (int)puVar9;
        switch(iVar1) {
        case 0:
          if (iVar8 == 2) {
            uVar6 = 0xf;
          }
          else if (iVar8 == 4) {
            uVar6 = 0x11;
          }
          else if (iVar8 == 8) {
            uVar6 = 0x12;
          }
          else if (iVar8 == 0x10) {
            uVar6 = 0x13;
          }
          else if (iVar8 == 0x20) {
            uVar6 = 0x14;
          }
          else if (iVar8 == 0x40) {
            uVar6 = 0x15;
          }
          else if (iVar8 == 0x80) {
            uVar6 = 0x16;
          }
          else if (iVar8 == 0x200) {
            uVar6 = 0x17;
          }
          else {
            if (iVar8 != 0x400) goto switchD_00b2d710_caseD_5;
            uVar6 = 0x18;
          }
          break;
        case 1:
          if (iVar8 == 2) {
            uVar6 = 0x1a;
          }
          else if (iVar8 == 4) {
            uVar6 = 0x1c;
          }
          else if (iVar8 == 8) {
            uVar6 = 0x1d;
          }
          else if (iVar8 == 0x10) {
            uVar6 = 0x1e;
          }
          else if (iVar8 == 0x20) {
            uVar6 = 0x1f;
          }
          else if (iVar8 == 0x40) {
            uVar6 = 0x20;
          }
          else if (iVar8 == 0x80) {
            uVar6 = 0x21;
          }
          else {
            if (iVar8 != 0x100) goto switchD_00b2d710_caseD_5;
            uVar6 = 0x22;
          }
          break;
        case 2:
          if (iVar8 == 2) {
            uVar6 = 0x24;
          }
          else if (iVar8 == 4) {
            uVar6 = 0x26;
          }
          else if (iVar8 == 8) {
            uVar6 = 0x27;
          }
          else if (iVar8 == 0x10) {
            uVar6 = 0x28;
          }
          else if (iVar8 == 0x20) {
            uVar6 = 0x29;
          }
          else if (iVar8 == 0x40) {
            uVar6 = 0x2a;
          }
          else {
            if (iVar8 != 0x80) goto switchD_00b2d710_caseD_5;
            uVar6 = 0x2b;
          }
          break;
        case 3:
          if (iVar8 == 2) {
            uVar6 = 0x2d;
          }
          else if (iVar8 == 4) {
            uVar6 = 0x2f;
          }
          else if (iVar8 == 8) {
            uVar6 = 0x30;
          }
          else if (iVar8 == 0x10) {
            uVar6 = 0x31;
          }
          else if (iVar8 == 0x20) {
            uVar6 = 0x32;
          }
          else {
            if (iVar8 != 0x40) goto switchD_00b2d710_caseD_5;
            uVar6 = 0x33;
          }
          break;
        case 4:
          if (iVar8 == 2) {
            uVar6 = 0x35;
          }
          else if (iVar8 == 4) {
            uVar6 = 0x37;
          }
          else if (iVar8 == 8) {
            uVar6 = 0x38;
          }
          else if (iVar8 == 0x10) {
            uVar6 = 0x39;
          }
          else {
            if (iVar8 != 0x20) goto switchD_00b2d710_caseD_5;
            uVar6 = 0x3a;
          }
          break;
        default:
switchD_00b2d710_caseD_5:
          bVar2 = FUN_00b45044(param_2,unaff_x25,lVar11,puVar9);
          uVar6 = (ulong)bVar2;
          if (bVar2 != 0) break;
          goto LAB_00b2d540;
        case 6:
          if (iVar8 != 2) {
            if (iVar8 == 4) {
              uVar6 = 0x5c;
            }
            else if (iVar8 == 8) {
              uVar6 = 0x5d;
            }
            else {
              if (iVar8 != 0x10) goto switchD_00b2d710_caseD_5;
              uVar6 = 0x5e;
            }
            break;
          }
          if (*(long *)(param_1 + 0x340) == 0) goto LAB_00b2d540;
          goto LAB_00b2d6d8;
        case 7:
          if (iVar8 == 2) {
            uVar6 = 0x60;
          }
          else if (iVar8 == 4) {
            uVar6 = 0x62;
          }
          else if (iVar8 == 8) {
            uVar6 = 99;
          }
          else {
            if (iVar8 != 0x10) goto switchD_00b2d710_caseD_5;
            uVar6 = 100;
          }
          break;
        case 8:
          if (iVar8 == 2) {
            uVar6 = 0x66;
          }
          else if (iVar8 == 4) {
            uVar6 = 0x68;
          }
          else if (iVar8 == 8) {
            uVar6 = 0x69;
          }
          else {
            if (iVar8 != 0x10) goto switchD_00b2d710_caseD_5;
            uVar6 = 0x6a;
          }
        }
        if (*(long *)(param_1 + (uVar6 + 0xe) * 8) != 0) {
LAB_00b2d6d8:
          *param_6 = (uint)puVar10;
          switch(iVar1) {
          case 0:
            if (iVar8 == 2) {
              uVar6 = 0xf;
              goto LAB_00b2d6b0;
            }
            if (iVar8 == 4) {
              uVar6 = 0x11;
              goto LAB_00b2d6b0;
            }
            if (iVar8 == 8) {
              uVar6 = 0x12;
              goto LAB_00b2d6b0;
            }
            if (iVar8 == 0x10) {
              uVar6 = 0x13;
              goto LAB_00b2d6b0;
            }
            if (iVar8 == 0x20) {
              uVar6 = 0x14;
              goto LAB_00b2d6b0;
            }
            if (iVar8 == 0x40) {
              uVar6 = 0x15;
              goto LAB_00b2d6b0;
            }
            if (iVar8 == 0x80) {
              uVar6 = 0x16;
              goto LAB_00b2d6b0;
            }
            if (iVar8 == 0x200) {
              uVar6 = 0x17;
            }
            else {
              if (iVar8 != 0x400) goto switchD_00b2d8e0_caseD_8;
              uVar6 = 0x18;
            }
            goto LAB_00b2d6b0;
          case 1:
            goto switchD_00b2d700_caseD_1;
          case 2:
            if (iVar8 == 1) goto switchD_00b2d8e0_caseD_4;
            if (iVar8 == 2) {
              uVar6 = 0x24;
              goto LAB_00b2d6b0;
            }
            if (iVar8 == 4) {
              uVar6 = 0x26;
              goto LAB_00b2d6b0;
            }
            if (iVar8 == 8) {
              uVar6 = 0x27;
              goto LAB_00b2d6b0;
            }
            if (iVar8 == 0x10) {
              uVar6 = 0x28;
              goto LAB_00b2d6b0;
            }
            if (iVar8 == 0x20) {
              uVar6 = 0x29;
              goto LAB_00b2d6b0;
            }
            if (iVar8 == 0x40) {
              uVar6 = 0x2a;
            }
            else {
              if (iVar8 != 0x80) goto switchD_00b2d8e0_caseD_8;
              uVar6 = 0x2b;
            }
            goto LAB_00b2d6b0;
          case 3:
            if (iVar8 == 1) goto switchD_00b2d8e0_caseD_5;
            if (iVar8 == 2) {
              uVar6 = 0x2d;
              goto LAB_00b2d6b0;
            }
            if (iVar8 == 4) {
              uVar6 = 0x2f;
              goto LAB_00b2d6b0;
            }
            if (iVar8 == 8) {
              uVar6 = 0x30;
              goto LAB_00b2d6b0;
            }
            if (iVar8 == 0x10) {
              uVar6 = 0x31;
              goto LAB_00b2d6b0;
            }
            if (iVar8 == 0x20) {
              uVar6 = 0x32;
            }
            else {
              if (iVar8 != 0x40) goto switchD_00b2d8e0_caseD_8;
              uVar6 = 0x33;
            }
            goto LAB_00b2d6b0;
          case 4:
            if (iVar8 == 1) goto switchD_00b2d8e0_caseD_6;
            if (iVar8 == 2) {
              uVar6 = 0x35;
              goto LAB_00b2d6b0;
            }
            if (iVar8 == 4) {
              uVar6 = 0x37;
              goto LAB_00b2d6b0;
            }
            if (iVar8 == 8) {
              uVar6 = 0x38;
              goto LAB_00b2d6b0;
            }
            if (iVar8 == 0x10) {
              uVar6 = 0x39;
            }
            else {
              if (iVar8 != 0x20) goto switchD_00b2d8e0_caseD_8;
              uVar6 = 0x3a;
            }
            goto LAB_00b2d6b0;
          case 5:
            if (iVar8 == 1) goto switchD_00b2d8e0_caseD_7;
            goto switchD_00b2d8e0_caseD_8;
          case 6:
            uVar6 = 0x5a;
            if (iVar8 == 2) goto LAB_00b2d6b0;
            if (iVar8 == 4) {
              uVar6 = 0x5c;
              goto LAB_00b2d6b0;
            }
            if (iVar8 == 8) {
              uVar6 = 0x5d;
            }
            else {
              if (iVar8 != 0x10) goto switchD_00b2d8e0_caseD_8;
              uVar6 = 0x5e;
            }
            goto LAB_00b2d6b0;
          case 7:
            if (iVar8 == 1) goto switchD_00b2d8e0_caseD_9;
            if (iVar8 == 2) {
              uVar6 = 0x60;
              goto LAB_00b2d6b0;
            }
            if (iVar8 == 4) {
              uVar6 = 0x62;
              goto LAB_00b2d6b0;
            }
            if (iVar8 == 8) {
              uVar6 = 99;
            }
            else {
              if (iVar8 != 0x10) goto switchD_00b2d8e0_caseD_8;
              uVar6 = 100;
            }
            goto LAB_00b2d6b0;
          case 8:
            if (iVar8 == 1) goto switchD_00b2d8e0_caseD_a;
            if (iVar8 == 2) {
              uVar6 = 0x66;
              goto LAB_00b2d6b0;
            }
            if (iVar8 == 4) {
              uVar6 = 0x68;
              goto LAB_00b2d6b0;
            }
            if (iVar8 == 8) {
              uVar6 = 0x69;
            }
            else {
              if (iVar8 != 0x10) goto switchD_00b2d8e0_caseD_8;
              uVar6 = 0x6a;
            }
            goto LAB_00b2d6b0;
          default:
            goto switchD_00b2d8e0_caseD_8;
          }
        }
LAB_00b2d540:
        puVar9 = (undefined8 *)((ulong)puVar9 >> 1);
        puVar10 = (undefined8 *)(ulong)((uint)puVar10 * 2);
      } while ((int)puVar9 != 1);
    }
    *param_6 = (uint)puVar10;
    switch((int)uVar12) {
    case 2:
      goto switchD_00b2d8e0_caseD_2;
    case 3:
      goto switchD_00b2d8e0_caseD_3;
    case 4:
      goto switchD_00b2d8e0_caseD_4;
    case 5:
      goto switchD_00b2d8e0_caseD_5;
    case 6:
      goto switchD_00b2d8e0_caseD_6;
    case 7:
      goto switchD_00b2d8e0_caseD_7;
    default:
      goto switchD_00b2d8e0_caseD_8;
    case 9:
      goto switchD_00b2d8e0_caseD_9;
    case 10:
      goto switchD_00b2d8e0_caseD_a;
    }
  }
  bVar2 = FUN_00b45f20(puVar10);
  uVar12 = (ulong)bVar2;
  lVar11 = extraout_x1;
  if (uVar3 != 0) goto LAB_00b2d4f4;
LAB_00b2d670:
  *param_6 = uVar3;
  puVar10 = puVar9;
  switch((int)uVar12) {
  case 2:
switchD_00b2d8e0_caseD_2:
    uVar6 = 0xe;
    break;
  case 3:
switchD_00b2d8e0_caseD_3:
    uVar6 = 0x19;
    break;
  case 4:
switchD_00b2d8e0_caseD_4:
    uVar6 = 0x23;
    break;
  case 5:
switchD_00b2d8e0_caseD_5:
    uVar6 = 0x2c;
    break;
  case 6:
switchD_00b2d8e0_caseD_6:
    uVar6 = 0x34;
    break;
  case 7:
switchD_00b2d8e0_caseD_7:
    uVar6 = 0x3b;
    break;
  default:
    puVar9 = (undefined8 *)0x1;
    goto switchD_00b2d8e0_caseD_8;
  case 9:
switchD_00b2d8e0_caseD_9:
    uVar6 = 0x5f;
    break;
  case 10:
switchD_00b2d8e0_caseD_a:
    uVar6 = 0x65;
  }
LAB_00b2d6b0:
  bVar2 = (byte)uVar12;
  local_38 = (byte)uVar6;
  local_30 = 0;
LAB_00b2d6b8:
  if (*(long *)(param_1 + (uVar6 + 0xe) * 8) == 0) goto LAB_00b2d584;
  goto LAB_00b2d58c;
switchD_00b2d700_caseD_1:
  if (iVar8 == 1) goto switchD_00b2d8e0_caseD_3;
  if (iVar8 == 2) {
    uVar6 = 0x1a;
    goto LAB_00b2d6b0;
  }
  if (iVar8 == 4) {
    uVar6 = 0x1c;
    goto LAB_00b2d6b0;
  }
  if (iVar8 == 8) {
    uVar6 = 0x1d;
    goto LAB_00b2d6b0;
  }
  if (iVar8 == 0x10) {
    uVar6 = 0x1e;
    goto LAB_00b2d6b0;
  }
  if (iVar8 == 0x20) {
    uVar6 = 0x1f;
    goto LAB_00b2d6b0;
  }
  if (iVar8 == 0x40) {
    uVar6 = 0x20;
    goto LAB_00b2d6b0;
  }
  if (iVar8 == 0x80) {
    uVar6 = 0x21;
    goto LAB_00b2d6b0;
  }
  if (iVar8 == 0x100) {
    uVar6 = 0x22;
    goto LAB_00b2d6b0;
  }
switchD_00b2d8e0_caseD_8:
  bVar2 = (byte)uVar12;
  local_38 = FUN_00b45044(param_2,uVar12,lVar11,puVar9);
  uVar6 = (ulong)local_38;
  local_30 = extraout_x1_00;
  if (local_38 != 0) goto LAB_00b2d6b8;
LAB_00b2d584:
  local_38 = bVar2;
  local_30 = lVar11;
LAB_00b2d58c:
  *(ulong *)param_5 = CONCAT71(uStack_37,local_38);
  *(long *)(param_5 + 8) = local_30;
  local_40[0] = FUN_0062f508(param_1,param_2,CONCAT71(uStack_37,local_38),local_30);
  param_1 = (ulong)local_38;
  *param_7 = local_40[0];
  pbVar7 = &local_38;
  if (local_38 == 0) {
    uVar3 = FUN_00b44b5c();
    uVar5 = 0;
  }
  else {
switchD_00b2d9b0_default:
    uVar5 = (uint)param_1;
    uVar3 = FUN_005c814c(pbVar7);
  }
  if ((uVar3 == 0) || ((uVar3 - 1 & uVar3) != 0)) {
    uVar3 = uVar3 | uVar3 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    uVar3 = (uVar3 | uVar3 >> 0x10) + 1;
  }
  local_20 = 0;
  local_18 = CONCAT71(uStack_37,local_38);
  local_10 = local_30;
  local_28[0] = local_40[0];
  if (local_40[0] == uVar5) {
    if ((uVar5 != 0) || (local_30 == 0)) goto LAB_00b2d934;
LAB_00b2d624:
    uVar4 = FUN_00b44b5c(local_28);
  }
  else {
    if (local_40[0] == 0) goto LAB_00b2d624;
    uVar4 = FUN_005c814c(local_28);
  }
  if (uVar5 == 0) {
    uVar5 = FUN_00b44b5c();
  }
  else {
    uVar5 = FUN_005c814c(&local_18);
  }
  if (uVar4 < uVar5) {
    uVar4 = FUN_005c814c(local_40);
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = uVar3 / uVar4;
    }
    return (ulong)(uVar5 * (int)puVar10);
  }
LAB_00b2d934:
  return (ulong)puVar10 & 0xffffffff;
}

