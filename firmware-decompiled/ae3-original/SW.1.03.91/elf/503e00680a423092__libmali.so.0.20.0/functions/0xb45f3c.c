// 功能：功能未能确认；根据 bVar2 分派处理分支。
// rea decompile_all
// name: FUN_00b45f3c
// address: 0xb45f3c
// body: available
// range: 0xb45f3c-0xb4634b inclusive
// range: 0xb46358-0xb463bb inclusive
// range: 0xb463c8-0xb46427 inclusive
// range: 0xb46440-0xb465ff inclusive
// range: 0xb4660c-0xb4665f inclusive
// range: 0xb4666c-0xb4668f inclusive
// range: 0xb466b4-0xb466e3 inclusive
// range: 0xb46714-0xb4674f inclusive
// range: 0xb46768-0xb4678b inclusive
// range: 0xb467c8-0xb467df inclusive
// range: 0xb467ec-0xb46833 inclusive
// range: 0xb46840-0xb46893 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b46334) */
/* WARNING: Removing unreachable block (ram,0x00b46840) */
/* WARNING: Removing unreachable block (ram,0x00b467ec) */
/* WARNING: Removing unreachable block (ram,0x00b4666c) */
/* WARNING: Removing unreachable block (ram,0x00b46768) */
/* WARNING: Removing unreachable block (ram,0x00b46714) */
/* WARNING: Removing unreachable block (ram,0x00b4660c) */
/* WARNING: Removing unreachable block (ram,0x00b467c8) */
/* WARNING: Removing unreachable block (ram,0x00b465dc) */
/* WARNING: Removing unreachable block (ram,0x00b466c0) */

undefined1  [16] FUN_00b45f3c(byte *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auVar1 [16];
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined8 *extraout_x1;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 local_10 [8];
  undefined8 local_8;
  
  puVar7 = *(undefined8 **)(param_1 + 8);
  bVar2 = *param_1;
  uVar8 = *puVar7;
  if (bVar2 == 0) goto switchD_00b45fb4_caseD_78;
  if ((byte)(bVar2 - 0xe) < 0x69) {
    switch(bVar2) {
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
      bVar2 = 3;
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
      bVar2 = 4;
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
      bVar2 = 5;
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
      bVar2 = 6;
      break;
    case 0x3b:
      bVar2 = 7;
      break;
    default:
      bVar2 = 2;
      break;
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      bVar2 = 8;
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
      bVar2 = 9;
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
      bVar2 = 10;
    }
  }
  do {
    switch(bVar2) {
    case 1:
    case 0x7b:
    case 0xf8:
    case 0xf9:
      uVar4 = 0;
      goto LAB_00b45fe4;
    case 2:
    case 0xe:
    case 0x3c:
      goto switchD_00b45fb4_caseD_2;
    case 3:
    case 0x12:
    case 0x19:
    case 0x3f:
    case 0x42:
      goto switchD_00b45fb4_caseD_3;
    case 4:
    case 8:
    case 0x13:
    case 0x1a:
    case 0x23:
    case 0x40:
    case 0x43:
    case 0x48:
      goto switchD_00b45fb4_caseD_4;
    case 5:
    case 9:
    case 0x14:
    case 0x1c:
    case 0x24:
    case 0x2c:
    case 0x41:
    case 0x44:
    case 0x49:
    case 0x4e:
    case 0x5a:
    case 0x5f:
    case 0x6b:
    case 0x6e:
      goto switchD_00b45fb4_caseD_5;
    case 6:
    case 10:
    case 0x15:
    case 0x1d:
    case 0x26:
    case 0x2d:
    case 0x34:
    case 0x45:
    case 0x4a:
    case 0x4f:
    case 0x54:
    case 0x5c:
    case 0x60:
    case 0x65:
    case 0x6c:
    case 0x6f:
    case 0x73:
    case 0x77:
      goto switchD_00b45fb4_caseD_6;
    case 7:
    case 0xc:
    case 0xd:
    case 0x16:
    case 0x1e:
    case 0x27:
    case 0x2f:
    case 0x35:
    case 0x3b:
    case 0x46:
    case 0x4b:
    case 0x50:
    case 0x55:
    case 0x5d:
    case 0x62:
    case 0x66:
    case 0x6d:
    case 0x70:
    case 0x74:
      goto switchD_00b45fb4_caseD_7;
    case 0xb:
      uVar4 = 0x50;
      goto LAB_00b45fe4;
    case 0xf:
    case 0x3d:
      uVar4 = 2;
      goto LAB_00b45fe4;
    case 0x10:
      uVar4 = 3;
      goto LAB_00b45fe4;
    case 0x11:
    case 0x3e:
      uVar4 = 4;
      goto LAB_00b45fe4;
    case 0x17:
    case 0x20:
    case 0x29:
    case 0x31:
    case 0x38:
    case 0x4d:
    case 0x52:
    case 0x57:
    case 100:
    case 0x69:
    case 0x72:
    case 0x76:
      uVar4 = 0x200;
      goto LAB_00b45fe4;
    case 0x18:
    case 0x21:
    case 0x2a:
    case 0x32:
    case 0x39:
    case 0x53:
    case 0x58:
    case 0x6a:
      uVar4 = 0x400;
      goto LAB_00b45fe4;
    case 0x1b:
      uVar4 = 0x18;
      goto LAB_00b45fe4;
    case 0x1f:
    case 0x28:
    case 0x30:
    case 0x37:
    case 0x47:
    case 0x4c:
    case 0x51:
    case 0x56:
    case 0x5e:
    case 99:
    case 0x68:
    case 0x71:
    case 0x75:
      uVar4 = 0x100;
      goto LAB_00b45fe4;
    case 0x22:
    case 0x2b:
    case 0x33:
    case 0x3a:
    case 0x59:
      uVar4 = 0x800;
      goto LAB_00b45fe4;
    case 0x25:
    case 0x5b:
      uVar4 = 0x30;
      goto LAB_00b45fe4;
    case 0x2e:
    case 0x61:
      uVar4 = 0x60;
      goto LAB_00b45fe4;
    case 0x36:
    case 0x67:
      uVar4 = 0xc0;
      goto LAB_00b45fe4;
    case 0xfa:
    case 0xfb:
    case 0xfc:
    case 0xfd:
    case 0xfe:
    case 0xff:
      goto switchD_00b45fb4_caseD_fa;
    }
switchD_00b45fb4_caseD_78:
    if (*(char *)(puVar7 + 1) != '\x10') {
      if (*(char *)(puVar7 + 1) == '\v') goto LAB_00b45fb8;
      goto LAB_00b45f8c;
    }
    bVar2 = FUN_00b4550c(puVar7[3],0);
    puVar7 = extraout_x1;
  } while (bVar2 != 0);
  if (*(char *)(extraout_x1 + 1) == '\v') {
LAB_00b45fb8:
    uVar4 = *(uint *)(puVar7 + 1) >> 8;
  }
  else {
LAB_00b45f8c:
    iVar3 = FUN_00f04b50(puVar7[3]);
    uVar4 = iVar3 * (int)puVar7[4];
  }
  if (uVar4 == 0x10) {
switchD_00b45fb4_caseD_4:
    uVar4 = (uint)*param_1;
    if (*param_1 == 0) {
      local_8 = 0;
      uVar6 = *(ulong *)(*(long *)(param_1 + 8) + 0x20);
      iVar3 = (int)uVar6;
      if (iVar3 == 1) {
        uVar6 = 0x23;
      }
      else if (iVar3 == 2) {
        uVar6 = 0x24;
      }
      else if (iVar3 == 4) {
        uVar6 = 0x26;
      }
      else if (iVar3 == 8) {
        uVar6 = 0x27;
      }
      else if (iVar3 == 0x10) {
        uVar6 = 0x28;
      }
      else if (iVar3 == 0x20) {
        uVar6 = 0x29;
      }
      else if (iVar3 == 0x40) {
        uVar6 = 0x2a;
      }
      else {
        if (iVar3 != 0x80) {
          local_10[0] = 4;
          goto LAB_00b46004;
        }
        uVar6 = 0x2b;
      }
      goto LAB_00b46448;
    }
    uVar5 = 4;
  }
  else if (uVar4 < 0x11) {
    if (uVar4 == 1) {
switchD_00b45fb4_caseD_2:
      uVar4 = (uint)*param_1;
      if (*param_1 == 0) {
        iVar3 = (int)*(ulong *)(*(long *)(param_1 + 8) + 0x20);
        uVar6 = *(ulong *)(*(long *)(param_1 + 8) + 0x20) & 0xffffffff;
        if (iVar3 == 1) {
          uVar6 = 0xe;
        }
        else {
          local_8 = 0;
          if (iVar3 == 2) {
            uVar6 = 0xf;
          }
          else if (iVar3 == 4) {
            uVar6 = 0x11;
          }
          else if (iVar3 == 8) {
            uVar6 = 0x12;
          }
          else if (iVar3 == 0x10) {
            uVar6 = 0x13;
          }
          else if (iVar3 == 0x20) {
            uVar6 = 0x14;
          }
          else if (iVar3 == 0x40) {
            uVar6 = 0x15;
          }
          else if (iVar3 == 0x80) {
            uVar6 = 0x16;
          }
          else if (iVar3 == 0x200) {
            uVar6 = 0x17;
          }
          else {
            if (iVar3 != 0x400) {
              local_10[0] = 2;
              goto LAB_00b46004;
            }
            uVar6 = 0x18;
          }
        }
LAB_00b46448:
        auVar9._8_8_ = 0;
        auVar9._0_8_ = uVar6;
        return auVar9;
      }
      uVar5 = 2;
    }
    else {
      if (uVar4 != 8) {
LAB_00b45fe4:
        local_8 = FUN_00f06fbc(uVar8,uVar4);
        if (*param_1 == 0) {
          local_10[0] = 0;
          uVar6 = (ulong)*(uint *)(*(long *)(param_1 + 8) + 0x20);
          goto LAB_00b46004;
        }
        uVar4 = *param_1 - 0xe;
        uVar5 = 0;
        local_10[0] = 0;
        switch(uVar4) {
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
          uVar6 = 1;
          break;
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
          uVar6 = 2;
          break;
        case 2:
        case 0xd:
        case 0x17:
        case 0x20:
        case 0x28:
        case 0x4d:
        case 0x53:
        case 0x59:
          uVar6 = 3;
          break;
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
          uVar6 = 4;
          break;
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
          uVar6 = 8;
          break;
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
          uVar6 = 0x10;
          break;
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
          uVar6 = 0x20;
          break;
        case 7:
        case 0x12:
        case 0x1c:
        case 0x25:
          uVar6 = 0x40;
          break;
        case 8:
        case 0x13:
        case 0x1d:
          uVar6 = 0x80;
          break;
        case 9:
          uVar6 = 0x200;
          break;
        case 10:
          uVar6 = 0x400;
          break;
        case 0x14:
          uVar6 = 0x100;
          break;
        default:
          goto switchD_00b462fc_default;
        }
LAB_00b46004:
        uVar8 = FUN_00b44b98(local_10,uVar8);
        uVar6 = FUN_00f08c08(uVar8,uVar6 & 0xffffffff);
        auVar1._8_8_ = 0;
        auVar1._0_8_ = uVar6;
        return auVar1 << 0x40;
      }
switchD_00b45fb4_caseD_3:
      uVar4 = (uint)*param_1;
      if (*param_1 == 0) {
        local_8 = 0;
        uVar6 = *(ulong *)(*(long *)(param_1 + 8) + 0x20);
        iVar3 = (int)uVar6;
        if (iVar3 == 1) {
          uVar6 = 0x19;
        }
        else if (iVar3 == 2) {
          uVar6 = 0x1a;
        }
        else if (iVar3 == 4) {
          uVar6 = 0x1c;
        }
        else if (iVar3 == 8) {
          uVar6 = 0x1d;
        }
        else if (iVar3 == 0x10) {
          uVar6 = 0x1e;
        }
        else if (iVar3 == 0x20) {
          uVar6 = 0x1f;
        }
        else if (iVar3 == 0x40) {
          uVar6 = 0x20;
        }
        else if (iVar3 == 0x80) {
          uVar6 = 0x21;
        }
        else {
          if (iVar3 != 0x100) {
            local_10[0] = 3;
            goto LAB_00b46004;
          }
          uVar6 = 0x22;
        }
        goto LAB_00b46448;
      }
      uVar5 = 3;
    }
  }
  else if (uVar4 == 0x40) {
switchD_00b45fb4_caseD_6:
    uVar4 = (uint)*param_1;
    if (*param_1 == 0) {
      local_8 = 0;
      uVar6 = *(ulong *)(*(long *)(param_1 + 8) + 0x20);
      iVar3 = (int)uVar6;
      if (iVar3 == 1) {
        uVar6 = 0x34;
      }
      else if (iVar3 == 2) {
        uVar6 = 0x35;
      }
      else if (iVar3 == 4) {
        uVar6 = 0x37;
      }
      else if (iVar3 == 8) {
        uVar6 = 0x38;
      }
      else if (iVar3 == 0x10) {
        uVar6 = 0x39;
      }
      else {
        if (iVar3 != 0x20) {
          local_10[0] = 6;
          goto LAB_00b46004;
        }
switchD_00b45fb4_caseD_fa:
        uVar6 = 0x3a;
      }
      goto LAB_00b46448;
    }
    uVar5 = 6;
  }
  else if (uVar4 == 0x80) {
switchD_00b45fb4_caseD_7:
    uVar4 = (uint)*param_1;
    if (*param_1 == 0) {
      uVar6 = *(ulong *)(*(long *)(param_1 + 8) + 0x20);
      if ((int)uVar6 == 1) {
        uVar6 = 0x3b;
        goto LAB_00b46448;
      }
      local_10[0] = 7;
      local_8 = 0;
      goto LAB_00b46004;
    }
    uVar5 = 7;
  }
  else {
    if (uVar4 != 0x20) goto LAB_00b45fe4;
switchD_00b45fb4_caseD_5:
    uVar4 = (uint)*param_1;
    if (*param_1 == 0) {
      local_8 = 0;
      uVar6 = *(ulong *)(*(long *)(param_1 + 8) + 0x20);
      iVar3 = (int)uVar6;
      if (iVar3 == 1) {
        uVar6 = 0x2c;
      }
      else if (iVar3 == 2) {
        uVar6 = 0x2d;
      }
      else if (iVar3 == 4) {
        uVar6 = 0x2f;
      }
      else if (iVar3 == 8) {
        uVar6 = 0x30;
      }
      else if (iVar3 == 0x10) {
        uVar6 = 0x31;
      }
      else if (iVar3 == 0x20) {
        uVar6 = 0x32;
      }
      else {
        if (iVar3 != 0x40) {
          local_10[0] = 5;
          goto LAB_00b46004;
        }
        uVar6 = 0x33;
      }
      goto LAB_00b46448;
    }
    uVar5 = 5;
  }
  local_8 = 0;
  uVar4 = uVar4 - 0xe;
switchD_00b462fc_default:
  UNRECOVERED_JUMPTABLE = (code *)((long)(char)(&DAT_012a1070)[uVar4] * 4 + 0xb462a8);
                    /* WARNING: Could not recover jumptable at 0x00b462a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  auVar9 = (*UNRECOVERED_JUMPTABLE)(UNRECOVERED_JUMPTABLE,0xb462a8,uVar5,local_8);
  return auVar9;
}

