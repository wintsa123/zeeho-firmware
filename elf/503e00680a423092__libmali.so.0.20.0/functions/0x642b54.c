// 功能：功能未能确认；根据 local_50 分派处理分支。
// rea decompile_all
// name: FUN_00642b54
// address: 0x642b54
// body: available
// range: 0x642b54-0x643383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00642b54(long param_1,long param_2,undefined1 (*param_3) [12])

{
  short sVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  undefined8 extraout_x1;
  long extraout_x1_00;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined1 uVar11;
  byte bVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [12];
  byte local_50;
  undefined7 uStack_4f;
  long local_48;
  byte local_40 [8];
  undefined8 local_38;
  long local_30;
  undefined4 local_28;
  long local_20;
  ulong local_18;
  long local_10;
  undefined8 local_8;
  
  local_50 = **(byte **)(param_2 + 0x28);
  local_48 = *(long *)(*(byte **)(param_2 + 0x28) + 8);
  if (local_50 != 0) {
    switch(local_50) {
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
      local_40[0] = 2;
      break;
    default:
      local_40[0] = 3;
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
      local_40[0] = 4;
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
      local_40[0] = 5;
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
      local_40[0] = 6;
      break;
    case 0x3b:
      local_40[0] = 7;
      break;
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      local_40[0] = 8;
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
      local_40[0] = 9;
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
      local_40[0] = 10;
    }
    local_38 = 0;
LAB_00642c8c:
    bVar12 = local_50;
    iVar4 = FUN_005c814c(local_40);
    if (bVar12 != 0) goto LAB_00642c9c;
LAB_00642bc0:
    uVar5 = FUN_00b44b50(&local_50);
    goto LAB_00642bcc;
  }
  local_40[0] = FUN_00b45f20(&local_50);
  bVar12 = local_50;
  local_38 = extraout_x1;
  if (local_40[0] != 0) goto LAB_00642c8c;
  iVar4 = FUN_00b44b5c(local_40);
  if (bVar12 == 0) goto LAB_00642bc0;
LAB_00642c9c:
  switch(bVar12) {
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
    uVar5 = 1;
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
    uVar5 = 2;
    break;
  case 0x10:
  case 0x1b:
  case 0x25:
  case 0x2e:
  case 0x36:
  case 0x5b:
  case 0x61:
  case 0x67:
    uVar5 = 3;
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
    uVar5 = 4;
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
    uVar5 = 8;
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
    uVar5 = 0x10;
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
    uVar5 = 0x20;
    break;
  case 0x15:
  case 0x20:
  case 0x2a:
  case 0x33:
    uVar5 = 0x40;
    break;
  case 0x16:
  case 0x21:
  case 0x2b:
    uVar5 = 0x80;
    break;
  case 0x17:
    uVar5 = 0x200;
    break;
  case 0x18:
    uVar5 = 0x400;
    break;
  case 0x22:
    uVar5 = 0x100;
    break;
  default:
    goto switchD_00642d8c_default;
  }
LAB_00642bcc:
  local_30 = *(long *)(param_2 + 0x40);
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  local_28 = *(undefined4 *)(param_2 + 0x3c);
  if (iVar4 == 0x10) {
switchD_00642d8c_default:
    plVar10 = *(long **)(param_2 + 0x20);
    lVar7 = *plVar10;
    uVar14 = plVar10[1];
    uVar15 = (ulong)*(uint *)(plVar10 + 1);
    sVar1 = *(short *)(lVar7 + 0x18);
    lVar13 = plVar10[5];
    uVar5 = *(uint *)(plVar10 + 6);
    if (sVar1 == 0x31) {
      uVar11 = 1;
      auVar17 = FUN_007df47c(param_1,0x125,&local_30,CONCAT71(uStack_4f,local_50),local_48,lVar13,
                             plVar10[6] & 0xffffffff00000000U | (ulong)uVar5,0);
      *param_3 = auVar17;
      goto LAB_00642c00;
    }
    if (*(short *)(lVar13 + 0x18) == 0x31) {
      uVar11 = 1;
      auVar17 = FUN_007df47c(param_1,0x125,&local_30,CONCAT71(uStack_4f,local_50),local_48,lVar7,
                             uVar14 & 0xffffffff00000000 | uVar15,0);
      *param_3 = auVar17;
      goto LAB_00642c00;
    }
    if ((1 < (ushort)(sVar1 - 10U) && (lVar13 == lVar7 && uVar5 == *(uint *)(plVar10 + 1))) &&
       (1 < (ushort)(sVar1 - 0x21U))) {
      uVar11 = 1;
      auVar17 = FUN_007df47c(param_1,0x125,&local_30,CONCAT71(uStack_4f,local_50),local_48,lVar7,
                             uVar14 & 0xffffffff00000000 | uVar15,0);
      *param_3 = auVar17;
      goto LAB_00642c00;
    }
    if (sVar1 == 0x125) {
      local_8 = *(undefined8 *)(*(long *)(lVar7 + 0x28) + uVar15 * 0x10 + 8);
      local_10 = CONCAT71(local_10._1_7_,*(undefined1 *)(*(long *)(lVar7 + 0x28) + uVar15 * 0x10));
      auVar16 = FUN_0062fef0(param_1,&local_30,&local_10,*(undefined8 *)(lVar7 + 0x20));
      lVar7 = auVar16._0_8_;
      uVar15 = auVar16._8_8_ & 0xffffffff;
      uVar14 = uVar14 & 0xffffffff00000000;
      if (*(short *)(lVar13 + 0x18) == 0x125) goto LAB_006432b8;
    }
    else {
      if (*(short *)(lVar13 + 0x18) != 0x125) {
        lVar13 = plVar10[5];
        lVar7 = *plVar10;
        local_10 = param_1;
        if (*(short *)(lVar13 + 0x18) == 0x127) {
LAB_00643178:
          if (*(short *)(lVar7 + 0x18) == 0x118) {
            lVar8 = **(long **)(lVar7 + 0x20);
            iVar4 = (int)(*(long **)(lVar7 + 0x20))[1];
            if (*(short *)(lVar13 + 0x18) == 0x118) {
              lVar13 = **(long **)(lVar13 + 0x20);
            }
            if (**(long **)(lVar13 + 0x20) == lVar8 && (int)(*(long **)(lVar13 + 0x20))[1] == iVar4)
            {
              *(long *)*param_3 = lVar8;
              *(int *)(*param_3 + 8) = iVar4;
              uVar11 = 1;
              goto LAB_00642c00;
            }
            goto LAB_00642c68;
          }
LAB_00643158:
          plVar10 = *(long **)(param_2 + 0x20);
          lVar13 = plVar10[5];
          lVar7 = *plVar10;
        }
        else if ((*(short *)(lVar13 + 0x18) == 0x118) &&
                (*(short *)(**(long **)(lVar13 + 0x20) + 0x18) == 0x127)) {
          plVar6 = *(long **)(**(long **)(lVar13 + 0x20) + 0x20);
          uVar11 = *(undefined1 *)(*(long *)(lVar13 + 0x28) + (ulong)*(uint *)(plVar10 + 6) * 0x10);
          lVar8 = (ulong)*(uint *)(plVar6 + 1) * 0x10;
          lVar9 = *(long *)(*plVar6 + 0x28);
          cVar2 = *(char *)(lVar9 + lVar8);
          lVar8 = *(long *)(lVar9 + lVar8 + 8);
          switch(uVar11) {
          case 2:
            cVar3 = '\x0f';
            lVar9 = 0;
            break;
          case 3:
            cVar3 = '\x1a';
            lVar9 = 0;
            break;
          case 4:
            cVar3 = '$';
            lVar9 = 0;
            break;
          case 5:
            cVar3 = '-';
            lVar9 = 0;
            break;
          case 6:
            cVar3 = '5';
            lVar9 = 0;
            break;
          default:
            cVar3 = FUN_00b45044(*(undefined8 *)(param_1 + 0x30),uVar11,
                                 *(undefined8 *)
                                  (*(long *)(lVar13 + 0x28) + (ulong)*(uint *)(plVar10 + 6) * 0x10 +
                                  8),2);
            lVar9 = extraout_x1_00;
            break;
          case 8:
            cVar3 = 'Z';
            lVar9 = 0;
            break;
          case 9:
            cVar3 = '`';
            lVar9 = 0;
            break;
          case 10:
            cVar3 = 'f';
            lVar9 = 0;
          }
          if ((cVar2 == cVar3) && ((cVar2 != '\0' || (lVar8 == lVar9)))) goto LAB_00643178;
          goto LAB_00643158;
        }
        cVar2 = FUN_00642a18(&local_10,lVar7,(int)plVar10[1]);
        if ((cVar2 != '\0') && (*(short *)(lVar13 + 0x18) == 0x118)) {
          if (*(short *)(lVar7 + 0x18) == 0x118) {
            lVar7 = **(long **)(lVar7 + 0x20);
          }
          lVar8 = **(long **)(lVar13 + 0x20);
          uVar5 = *(uint *)(*(long **)(lVar13 + 0x20) + 1);
          if (lVar8 == **(long **)(lVar7 + 0x20) && uVar5 == *(uint *)(*(long **)(lVar7 + 0x20) + 1)
             ) {
            lVar7 = (ulong)uVar5 * 0x10;
            bVar12 = *(byte *)(*(long *)(lVar8 + 0x28) + lVar7);
            if ((bVar12 == local_50) &&
               ((bVar12 != 0 || (local_48 == *(long *)(*(long *)(lVar8 + 0x28) + lVar7 + 8))))) {
              auVar17 = FUN_007df47c(param_1,0x126,&local_30,CONCAT71(uStack_4f,local_50),local_48,
                                     lVar8,(ulong)uVar5,0);
              *param_3 = auVar17;
              uVar11 = 1;
              goto LAB_00642c00;
            }
          }
        }
        goto LAB_00642c68;
      }
LAB_006432b8:
      lVar8 = (ulong)uVar5 * 0x10;
      local_8 = *(undefined8 *)(*(long *)(lVar13 + 0x28) + lVar8 + 8);
      local_10 = CONCAT71(local_10._1_7_,*(undefined1 *)(*(long *)(lVar13 + 0x28) + lVar8));
      FUN_0062fef0(param_1,&local_30,&local_10,*(undefined8 *)(lVar13 + 0x20));
    }
    uVar11 = 1;
    auVar17 = FUN_007e3d8c(param_1,0x74,&local_30,CONCAT71(uStack_4f,local_50),local_48,lVar7,
                           uVar14 & 0xffffffff00000000 | uVar15);
    *param_3 = auVar17;
  }
  else {
    uVar11 = 0;
    if (iVar4 != 8) goto LAB_00642c00;
    plVar10 = *(long **)(param_2 + 0x20);
    cVar2 = **(char **)(param_2 + 0x28);
    if (*(short *)(*plVar10 + 0x18) == 0x118) {
      plVar6 = *(long **)(*plVar10 + 0x20);
      local_20 = *plVar6;
      local_18 = plVar6[1];
      if (1 < uVar5) {
        if ((*(short *)(plVar10[5] + 0x18) != 0x122) ||
           ((uVar5 != 2 &&
            ((*(short *)(plVar10[10] + 0x18) != 0x123 ||
             ((uVar5 != 3 && (*(short *)(plVar10[0xf] + 0x18) != 0x124)))))))) goto LAB_00642c68;
        plVar6 = plVar10 + 5;
        do {
          lVar7 = **(long **)(*plVar6 + 0x20);
          if (((lVar7 != local_20) || ((int)(*(long **)(*plVar6 + 0x20))[1] != (int)local_18)) &&
             ((*(short *)(lVar7 + 0x18) != 0x118 ||
              ((**(long **)(lVar7 + 0x20) != local_20 ||
               ((int)local_18 != (int)(*(long **)(lVar7 + 0x20))[1])))))) goto LAB_00642c68;
          plVar6 = plVar6 + 5;
        } while (plVar6 != plVar10 + (ulong)(uVar5 - 2) * 5 + 10);
      }
      *(long *)*param_3 = local_20;
      uVar11 = 1;
      *(int *)(*param_3 + 8) = (int)local_18;
      if (*(char *)(*(long *)(local_20 + 0x28) + (local_18 & 0xffffffff) * 0x10) != cVar2) {
        local_10 = CONCAT71(local_10._1_7_,cVar2);
        local_8 = 0;
        auVar17 = FUN_0062fef0(param_1,&local_30,&local_10,&local_20);
        *param_3 = auVar17;
      }
      goto LAB_00642c00;
    }
LAB_00642c68:
    uVar11 = 0;
  }
LAB_00642c00:
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  return uVar11;
}

