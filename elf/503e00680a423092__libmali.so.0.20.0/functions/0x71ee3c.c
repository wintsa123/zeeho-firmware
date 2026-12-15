// 功能：功能未能确认；根据 bVar7 分派处理分支。
// rea decompile_all
// name: FUN_0071ee3c
// address: 0x71ee3c
// body: available
// range: 0x71ee3c-0x71f507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0071ee3c(undefined8 param_1,long param_2,undefined1 (*param_3) [12])

{
  undefined8 *puVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 *puVar13;
  ulong uVar14;
  byte *pbVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [12];
  undefined2 uVar21;
  long local_40;
  uint local_38;
  undefined4 uStack_34;
  long local_30;
  undefined4 local_28;
  byte local_20 [8];
  undefined8 local_18;
  undefined1 local_10 [16];
  
  pbVar15 = *(byte **)(param_2 + 0x28);
  bVar2 = *pbVar15;
  uVar16 = *(undefined8 *)(pbVar15 + 8);
  if ((1 < (byte)(bVar2 - 8)) && (bVar2 != 0x5a)) {
    return false;
  }
  local_40 = **(long **)(param_2 + 0x20);
  cVar5 = *(char *)(*(long *)(local_40 + 0x28) +
                   (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10);
  bVar4 = cVar5 != '\x02' && cVar5 != '\x0f';
  if (cVar5 != '\x02' && cVar5 != '\x0f') {
    return false;
  }
  if (*(short *)(local_40 + 0x18) != 0x9f) {
    return false;
  }
  do {
    puVar1 = (undefined8 *)(local_40 + 0x20);
    local_40 = *(long *)*puVar1;
    local_38 = *(uint *)((long *)*puVar1 + 1);
  } while (*(short *)(local_40 + 0x18) == 0x9f);
  uVar17 = *(undefined8 *)(*(long *)(local_40 + 0x28) + (ulong)local_38 * 0x10 + 8);
  bVar7 = *(byte *)(*(long *)(local_40 + 0x28) + (ulong)local_38 * 0x10);
  local_18 = uVar17;
  local_10._8_8_ = uVar17;
  local_10[0] = bVar7;
  local_20[0] = bVar7;
  if (bVar7 == 0) {
    uVar8 = FUN_00b44b5c(local_10);
    if (0x20 < uVar8) {
      return false;
    }
    local_10._0_8_ = (ulong)(uint7)local_10._1_7_ << 8;
    local_10._8_8_ = uVar17;
    cVar5 = FUN_00b44b3c(local_10);
    if (cVar5 != '\0') {
      local_20[0] = FUN_00b45f20(local_10);
      pbVar15 = *(byte **)(param_2 + 0x28);
      local_18 = extraout_x1;
    }
  }
  else {
    uVar8 = FUN_005c814c(local_10);
    if (0x20 < uVar8) {
      return false;
    }
    local_10[0] = bVar7;
    local_10._8_8_ = uVar17;
    if ((byte)(bVar7 - 0xe) < 0x69) {
      switch(bVar7) {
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
        local_20[0] = 3;
        local_18 = 0;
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
        local_20[0] = 4;
        local_18 = 0;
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
        local_20[0] = 5;
        local_18 = 0;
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
        local_20[0] = 6;
        local_18 = 0;
        break;
      case 0x3b:
        local_20[0] = 7;
        local_18 = 0;
        break;
      default:
        local_20[0] = 2;
        local_18 = 0;
        break;
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x6b:
      case 0x6c:
      case 0x6d:
        local_20[0] = 8;
        local_18 = 0;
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
        local_20[0] = 9;
        local_18 = 0;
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
        local_20[0] = 10;
        local_18 = 0;
      }
    }
  }
  if (local_20[0] == 0) {
    uVar8 = FUN_00b44b5c(local_20);
  }
  else {
    uVar8 = FUN_005c814c(local_20);
  }
  local_20[0] = *pbVar15;
  uVar17 = *(undefined8 *)(pbVar15 + 8);
  local_18 = uVar17;
  if (local_20[0] == 0) {
    cVar5 = FUN_00b44b3c(local_20);
    if (cVar5 == '\0') {
      local_10._0_8_ = local_10._0_8_ & 0xffffffffffffff00;
      local_10._8_8_ = uVar17;
    }
    else {
      cVar5 = FUN_00b45f20(local_20);
      local_10[0] = cVar5;
      local_10._8_8_ = extraout_x1_00;
      if (cVar5 != '\0') goto LAB_0071efc0;
    }
    uVar9 = FUN_00b44b5c(local_10);
  }
  else {
    if ((byte)(local_20[0] - 0xe) < 0x69) {
      switch(local_20[0]) {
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
        local_10[0] = 3;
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
        local_10[0] = 4;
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
        local_10[0] = 5;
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
        local_10[0] = 6;
        break;
      case 0x3b:
        local_10[0] = 7;
        break;
      default:
        local_10[0] = 2;
        break;
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x6b:
      case 0x6c:
      case 0x6d:
        local_10[0] = 8;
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
        local_10[0] = 9;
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
        local_10[0] = 10;
      }
      local_10._8_8_ = 0;
    }
    else {
      local_10[0] = local_20[0];
      local_10._8_8_ = uVar17;
    }
LAB_0071efc0:
    uVar9 = FUN_005c814c(local_10);
  }
  if (uVar9 < uVar8) {
    return false;
  }
  bVar3 = *(short *)(param_2 + 0x18) == 0xa0;
  iVar10 = FUN_0071df24(param_1,local_40,CONCAT44(uStack_34,local_38));
  local_30 = *(long *)(param_2 + 0x40);
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  local_28 = *(undefined4 *)(param_2 + 0x3c);
  if (bVar3 < (iVar10 == 2)) {
    iVar11 = FUN_0071b450(&local_40);
    local_20[0] = **(byte **)(param_2 + 0x28);
    local_18 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
    local_10 = FUN_0062f260(local_20);
    iVar12 = FUN_0062f470(local_10);
    if (iVar11 == iVar12) {
      uVar14 = (ulong)local_38;
      puVar13 = (undefined1 *)(*(long *)(local_40 + 0x28) + uVar14 * 0x10);
      bVar7 = *(byte *)(*(long *)(local_40 + 0x28) + uVar14 * 0x10);
      local_10[0] = bVar7;
      if (bVar7 == 0) {
        local_10._8_8_ = *(undefined8 *)(puVar13 + 8);
        cVar5 = FUN_00b44b3c(local_10);
        if (cVar5 != '\0') {
          bVar7 = FUN_00b45f20(local_10);
          uVar14 = (ulong)local_38;
          goto LAB_0071f42c;
        }
        uVar17 = 0x3f800000;
      }
      else {
        if ((byte)(bVar7 - 0xe) < 0x69) {
          if (bVar7 < 0x54) {
            if (bVar7 < 0x4e) {
              if (bVar7 < 0x3b) {
                if (bVar7 < 0x34) {
                  if (bVar7 < 0x2c) {
                    if (bVar7 < 0x23) {
                      if (0x18 < bVar7) goto LAB_0071f474;
                      goto LAB_0071f4c0;
                    }
                    goto LAB_0071f4e0;
                  }
                  goto LAB_0071f4e8;
                }
LAB_0071f49c:
                bVar7 = 6;
              }
              else if (bVar7 < 0x48) {
                if (bVar7 < 0x42) {
                  bVar4 = bVar7 == 0x3b;
                  bVar7 = 7;
                  if (bVar4) goto LAB_0071f42c;
LAB_0071f4c0:
                  bVar7 = 2;
                }
                else {
LAB_0071f474:
                  bVar7 = 3;
                }
              }
              else {
LAB_0071f4e0:
                bVar7 = 4;
              }
            }
            else {
LAB_0071f4e8:
              bVar7 = 5;
            }
          }
          else {
            if (bVar7 < 0x6b) {
              if (100 < bVar7) goto LAB_0071f500;
              if (0x5e < bVar7) goto LAB_0071f4f0;
              if (bVar7 < 0x5a) goto LAB_0071f49c;
            }
            else {
              if (0x72 < bVar7) {
                if (0x76 < bVar7) goto LAB_0071f4c0;
LAB_0071f500:
                bVar7 = 10;
                goto LAB_0071f42c;
              }
              if (0x6d < bVar7) {
LAB_0071f4f0:
                bVar7 = 9;
                goto LAB_0071f42c;
              }
            }
            bVar7 = 8;
          }
LAB_0071f42c:
          puVar13 = (undefined1 *)(*(long *)(local_40 + 0x28) + uVar14 * 0x10);
        }
        uVar17 = 0x3f800000;
        if (bVar7 == 4) {
          uVar17 = 0x3c00;
        }
      }
      local_10._8_8_ = *(undefined8 *)(puVar13 + 8);
      local_10[0] = *puVar13;
      auVar18 = FUN_0062f260(local_10);
      auVar18 = FUN_007e2ee4(param_1,uVar17,&local_30,auVar18._0_8_,auVar18._8_8_,0,0);
      cVar5 = *(char *)(*(long *)(local_40 + 0x28) + (ulong)local_38 * 0x10);
      uVar17 = *(undefined8 *)(*(long *)(local_40 + 0x28) + (ulong)local_38 * 0x10 + 8);
      local_10[0] = cVar5;
      local_10._8_8_ = uVar17;
      if (cVar5 == '\0') {
        cVar6 = FUN_00b44b3c(local_10);
      }
      else {
        cVar6 = (byte)(cVar5 - 0xeU) < 0x69;
      }
      if (cVar6 != '\0') {
        auVar19 = FUN_0071b604(param_1,cVar5,uVar17,&local_30,auVar18._0_8_,auVar18._8_8_);
        auVar18._8_8_ = auVar18._8_8_ & 0xffffffff00000000 | auVar19._8_8_ & 0xffffffff;
        auVar18._0_8_ = auVar19._0_8_;
        cVar5 = *(char *)(*(long *)(local_40 + 0x28) + (ulong)local_38 * 0x10);
        uVar17 = *(undefined8 *)(*(long *)(local_40 + 0x28) + (ulong)local_38 * 0x10 + 8);
      }
      uVar21 = 0;
      bVar4 = true;
      auVar19 = FUN_007e3d8c(param_1,0x82,&local_30,cVar5,uVar17,local_40,
                             CONCAT44(uStack_34,local_38));
      auVar20 = FUN_007df47c(param_1,0xac,&local_30,bVar2,uVar16,auVar19._0_8_,auVar19._8_8_,0,
                             auVar18,uVar21);
      *param_3 = auVar20;
      goto LAB_0071f078;
    }
LAB_0071f02c:
    if ((iVar10 != 1) || (bVar3)) goto LAB_0071f078;
  }
  else if (bVar3 <= (iVar10 != 2)) goto LAB_0071f02c;
  bVar4 = true;
  auVar20 = FUN_007df47c(param_1,*(undefined2 *)(param_2 + 0x18),&local_30,bVar2,uVar16,local_40,
                         CONCAT44(uStack_34,local_38),0);
  *param_3 = auVar20;
LAB_0071f078:
  if (local_30 == 0) {
    return bVar4;
  }
  FUN_00ef1b74(&local_30);
  return bVar4;
}

