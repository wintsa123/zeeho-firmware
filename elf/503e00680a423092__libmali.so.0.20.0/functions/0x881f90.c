// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00881f90
// address: 0x881f90
// body: available
// range: 0x881f90-0x882587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00881f90(undefined8 *param_1,long param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  char cVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined1 (*pauVar16) [16];
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar17;
  undefined8 uVar18;
  ulong uVar19;
  ulong uVar20;
  undefined8 uVar21;
  long lVar22;
  long lVar23;
  undefined1 auVar24 [16];
  long local_40;
  undefined4 local_38;
  byte local_30;
  undefined7 uStack_2f;
  undefined8 local_28;
  byte local_20 [8];
  undefined8 local_18;
  void *local_10;
  undefined8 local_8;
  
  local_40 = *(long *)(param_2 + 0x40);
  if (local_40 != 0) {
    FUN_00ef4498(&local_40,local_40,2);
  }
  pauVar16 = *(undefined1 (**) [16])(param_2 + 0x20);
  local_38 = *(undefined4 *)(param_2 + 0x3c);
  lVar22 = *(long *)(pauVar16[2] + 8);
  lVar17 = *(long *)*pauVar16;
  local_30 = **(byte **)(param_2 + 0x28);
  local_28 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  uVar18 = *(undefined8 *)(*pauVar16 + 8);
  auVar24 = *pauVar16;
  auVar6 = *pauVar16;
  auVar5 = *pauVar16;
  auVar4 = *pauVar16;
  uVar20 = (ulong)*(uint *)pauVar16[3];
  uVar19 = *(ulong *)pauVar16[3];
  local_8 = local_28;
  if (local_30 == 0) {
    cVar7 = FUN_00b44b3c(&local_30);
    if (cVar7 == '\0') {
      local_10 = (void *)((ulong)local_10 & 0xffffffffffffff00);
    }
    else {
      cVar7 = FUN_00b45f20(&local_30);
      local_10 = (void *)CONCAT71(local_10._1_7_,cVar7);
      local_8 = extraout_x1;
      if (cVar7 != '\0') goto LAB_00882020;
    }
    uVar19 = uVar19 & 0xffffffff00000000 | uVar20;
    uVar9 = FUN_00b44b5c(&local_10);
    cVar7 = FUN_007ca7f0(lVar22,uVar19);
  }
  else {
    if ((byte)(local_30 - 0xe) < 0x69) {
      switch(local_30) {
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
        uVar8 = 3;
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
        uVar8 = 4;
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
        uVar8 = 5;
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
        uVar8 = 6;
        break;
      case 0x3b:
        uVar8 = 7;
        break;
      default:
        uVar8 = 2;
        break;
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x6b:
      case 0x6c:
      case 0x6d:
        uVar8 = 8;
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
        uVar8 = 9;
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
        uVar8 = 10;
      }
      local_10 = (void *)CONCAT71(local_10._1_7_,uVar8);
      local_8 = 0;
    }
    else {
      local_10 = (void *)CONCAT71(local_10._1_7_,local_30);
    }
LAB_00882020:
    uVar19 = uVar19 & 0xffffffff00000000 | uVar20;
    uVar9 = FUN_005c814c(&local_10);
    cVar7 = FUN_007ca7f0(lVar22,uVar19);
  }
  if (cVar7 != '\0') goto LAB_00882180;
  if ((1 < uVar9) && (uVar3 = uVar9 - 1, (uVar3 & uVar9) == 0)) {
    local_20[0] = *(byte *)(*(long *)(lVar22 + 0x28) + uVar20 * 0x10);
    local_18 = *(undefined8 *)(*(long *)(lVar22 + 0x28) + uVar20 * 0x10 + 8);
    local_10._1_7_ = (undefined7)((ulong)local_10 >> 8);
    local_10 = (void *)CONCAT71(local_10._1_7_,local_20[0]);
    local_8 = local_18;
    if (local_20[0] == 0) {
      cVar7 = FUN_00b44b3c(&local_10);
      if (cVar7 == '\0') {
        local_20[0] = 0;
      }
      else {
        local_20[0] = FUN_00b45f20(&local_10);
        local_18 = extraout_x1_00;
        if (local_20[0] != 0) goto LAB_008822a4;
      }
      uVar11 = FUN_00b44b5c(local_20);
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
          local_20[0] = 3;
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
          break;
        case 0x3b:
          local_20[0] = 7;
          break;
        default:
          local_20[0] = 2;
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
        }
        local_18 = 0;
      }
LAB_008822a4:
      uVar11 = FUN_005c814c(local_20);
    }
    local_8 = CONCAT44(local_8._4_4_,uVar11);
    if (uVar11 < 0x41) {
      local_10 = (void *)(0xffffffffffffffffU >> (-uVar11 & 0x3f) & (ulong)uVar3);
    }
    else {
      FUN_00fd8a88(&local_10,(ulong)uVar3,0);
    }
    cVar7 = FUN_007cf4f0(*param_1,lVar22,uVar19,&local_10,0);
    if (cVar7 != '\0') {
      auVar24 = auVar4;
      if ((0x40 < (uint)local_8) && (auVar24 = auVar5, local_10 != (void *)0x0)) {
        operator_delete__(local_10);
        auVar24 = auVar6;
      }
      goto LAB_00882180;
    }
    if ((0x40 < (uint)local_8) && (local_10 != (void *)0x0)) {
      operator_delete__(local_10);
    }
  }
  uVar19 = uVar19 & 0xffffffff00000000 | uVar20;
  lVar12 = FUN_007ca5e8(lVar22,uVar19,0);
  if (lVar12 == 0) {
LAB_0088225c:
    if (((*(short *)(lVar22 + 0x18) == 0x9f) &&
        (*(short *)(**(long **)(lVar22 + 0x20) + 0x18) == 0x82)) &&
       (lVar12 = FUN_00881df4(param_1,lVar22), lVar12 != 0)) {
      auVar24 = FUN_007e3d8c(*param_1,*(undefined2 *)(param_2 + 0x18),&local_40,
                             CONCAT71(uStack_2f,local_30),local_28,lVar17,uVar18);
    }
    else {
      uVar2 = *(ushort *)(lVar17 + 0x18);
      if (uVar2 - 0x89 < 2) {
        lVar22 = FUN_007d25b8(*param_1,lVar22,uVar19);
        lVar12 = FUN_007d25b8(*param_1,*(undefined8 *)(*(long *)(lVar17 + 0x20) + 0x28),
                              *(undefined8 *)(*(long *)(lVar17 + 0x20) + 0x30));
        if ((lVar12 != 0) && (lVar22 != 0)) {
          cVar7 = **(char **)(lVar22 + 0x28);
          lVar23 = *(long *)(*(char **)(lVar22 + 0x28) + 8);
          if ((**(char **)(lVar12 + 0x28) == cVar7) &&
             ((cVar7 != '\0' || (*(long *)(*(char **)(lVar12 + 0x28) + 8) == lVar23)))) {
            uVar15 = 0x35;
            if ((uint)uVar2 != (uint)*(ushort *)(param_2 + 0x18)) {
              uVar15 = 0x36;
            }
            lVar22 = FUN_007e61a4(*param_1,uVar15,&local_40,cVar7,lVar23,lVar22,lVar12);
            if (lVar22 != 0) {
              uVar18 = FUN_007e2ee4(*param_1,uVar9,&local_40,cVar7,lVar23,0,0);
              auVar24 = FUN_007e61a4(*param_1,0x3a,&local_40,cVar7,lVar23,lVar22,uVar18);
              auVar24 = FUN_007e3d8c(*param_1,*(undefined2 *)(param_2 + 0x18),&local_40,
                                     CONCAT71(uStack_2f,local_30),local_28,
                                     **(undefined8 **)(lVar17 + 0x20),
                                     (*(undefined8 **)(lVar17 + 0x20))[1],*param_1,auVar24,0);
              goto LAB_00882180;
            }
          }
        }
      }
      auVar24 = ZEXT816(0);
    }
  }
  else {
    lVar12 = *(long *)(lVar12 + 0x50);
    uVar3 = *(uint *)(lVar12 + 0x20);
    if (uVar3 < 0x41) {
      uVar13 = *(ulong *)(lVar12 + 0x18);
LAB_008820b8:
      if (uVar13 < uVar9) goto LAB_0088225c;
    }
    else {
      iVar10 = FUN_00fd9f6c(lVar12 + 0x18);
      if (uVar3 - iVar10 < 0x41) {
        uVar13 = **(ulong **)(lVar12 + 0x18);
        goto LAB_008820b8;
      }
    }
    uVar14 = FUN_00fdb9d4(lVar12 + 0x18);
    uVar21 = *param_1;
    uVar1 = *(undefined2 *)(param_2 + 0x18);
    FUN_007e2ee4(uVar21,uVar14,&local_40,*(undefined1 *)(*(long *)(lVar22 + 0x28) + uVar20 * 0x10),
                 *(undefined8 *)(*(long *)(lVar22 + 0x28) + uVar20 * 0x10 + 8),0,0);
    auVar24 = FUN_007e3d8c(uVar21,uVar1,&local_40,CONCAT71(uStack_2f,local_30),local_28,lVar17,
                           uVar18);
  }
LAB_00882180:
  if (local_40 != 0) {
    FUN_00ef1b74(&local_40);
  }
  return auVar24;
}

