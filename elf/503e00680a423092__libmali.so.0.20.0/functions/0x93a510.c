// 功能：功能未能确认；根据 local_88 & 0xff 分派处理分支。
// rea decompile_all
// name: FUN_0093a510
// address: 0x93a510
// body: available
// range: 0x93a510-0x93a877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0093a510(undefined8 *param_1,long param_2)

{
  undefined1 (*pauVar1) [12];
  ushort uVar2;
  undefined1 auVar3 [12];
  uint uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long unaff_x19;
  ulong unaff_x23;
  ulong unaff_x25;
  long lVar9;
  undefined1 auVar10 [16];
  uint local_120;
  long *local_110;
  char local_e0;
  undefined7 uStack_df;
  undefined8 local_d8;
  long local_d0;
  undefined4 local_c8;
  undefined1 local_c0 [12];
  undefined4 uStack_b4;
  char local_b0 [8];
  long local_a8;
  ulong local_a0;
  long local_98;
  undefined8 *local_90;
  uint local_88;
  uint local_84;
  undefined8 local_80 [16];
  
  FUN_00b2b05c(&local_90,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  uVar2 = *(ushort *)(param_2 + 0x38);
  local_e0 = (char)local_88;
  local_d8 = local_80[0];
  if ((char)local_88 == '\0') {
    auVar10 = FUN_00b45f20(&local_e0);
    unaff_x19 = auVar10._8_8_;
    unaff_x25 = auVar10._0_8_;
    unaff_x23 = unaff_x25 & 0xff;
    goto LAB_0093a584;
  }
  switch(local_88 & 0xff) {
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
    unaff_x23 = 2;
    unaff_x19 = 0;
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
    unaff_x23 = 3;
    unaff_x19 = 0;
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
    unaff_x23 = 4;
    unaff_x19 = 0;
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
    unaff_x23 = 5;
    unaff_x19 = 0;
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
    unaff_x23 = 6;
    unaff_x19 = 0;
    break;
  case 0x3b:
    unaff_x23 = 7;
    unaff_x19 = 0;
    break;
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x6b:
  case 0x6c:
  case 0x6d:
    unaff_x23 = 8;
    unaff_x19 = 0;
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
    unaff_x23 = 9;
    unaff_x19 = 0;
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
    unaff_x23 = 10;
    unaff_x19 = 0;
    break;
  default:
    goto switchD_0093a808_default;
  }
LAB_0093a584:
  local_d0 = *(long *)(param_2 + 0x40);
  local_110 = &local_d0;
  unaff_x25 = unaff_x25 & 0xffffffffffffff00;
  if (local_d0 != 0) {
    FUN_00ef4498(local_110,local_d0,2);
  }
  local_c8 = *(undefined4 *)(param_2 + 0x3c);
  local_90 = local_80;
  local_88 = 0;
  local_84 = 8;
  if (8 < uVar2) {
switchD_0093a808_default:
    FUN_00ffe354(&local_90);
  }
  if (uVar2 != 0) {
    lVar9 = 0;
    do {
      unaff_x25 = unaff_x25 & 0xffffffffffffff00 | unaff_x23 & 0xff;
      local_c0._0_8_ = 0;
      pauVar1 = (undefined1 (*) [12])(*(long *)(param_2 + 0x20) + lVar9);
      local_c0._8_4_ = 0;
      lVar6 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + lVar9) + 0x28);
      lVar8 = (ulong)*(uint *)(*pauVar1 + 8) * 0x10;
      local_b0[0] = *(char *)(lVar6 + lVar8);
      local_a8 = *(long *)(lVar6 + lVar8 + 8);
      local_a0 = unaff_x25;
      local_98 = unaff_x19;
      if (local_b0[0] == (char)unaff_x23) {
        if (((char)unaff_x23 == '\0') && (local_a8 != unaff_x19)) {
LAB_0093a610:
          uVar4 = FUN_00b44b5c(local_b0);
          goto LAB_0093a61c;
        }
LAB_0093a630:
        local_c0 = *pauVar1;
        uVar7 = (ulong)local_88;
        auVar3 = *pauVar1;
        if (local_84 <= local_88) {
LAB_0093a72c:
          local_c0 = auVar3;
          FUN_00ffe354(&local_90,local_80,0,0x10);
          uVar7 = (ulong)local_88;
        }
      }
      else {
        if (local_b0[0] == '\0') goto LAB_0093a610;
        uVar4 = FUN_005c814c(local_b0);
LAB_0093a61c:
        if ((unaff_x23 & 0xff) == 0) {
          uVar5 = FUN_00b44b5c();
        }
        else {
          uVar5 = FUN_005c814c(&local_a0);
        }
        if (uVar5 <= uVar4) goto LAB_0093a630;
        uVar4 = local_120 & 0xfffff000;
        local_120 = CONCAT22(local_120._2_2_,(short)uVar4);
        local_c0 = FUN_007df47c(param_1[1],0x9e,local_110,unaff_x25,unaff_x19,
                                *(undefined8 *)*pauVar1,*(undefined8 *)(*pauVar1 + 8),uVar4);
        uVar7 = (ulong)local_88;
        auVar3 = local_c0;
        if (local_84 <= local_88) goto LAB_0093a72c;
      }
      lVar9 = lVar9 + 0x28;
      local_90[uVar7 * 2] = local_c0._0_8_;
      (local_90 + uVar7 * 2)[1] = CONCAT44(uStack_b4,local_c0._8_4_);
      local_88 = local_88 + 1;
    } while (lVar9 != (ulong)(uVar2 - 1) * 0x28 + 0x28);
  }
  auVar10 = FUN_007e1d48(param_1[1],0x74,local_110,CONCAT71(uStack_df,local_e0),local_d8,local_90,
                         local_88,0);
  if (local_90 != local_80) {
    free(local_90);
  }
  if (local_d0 != 0) {
    FUN_00ef1b74(local_110);
  }
  return auVar10;
}

