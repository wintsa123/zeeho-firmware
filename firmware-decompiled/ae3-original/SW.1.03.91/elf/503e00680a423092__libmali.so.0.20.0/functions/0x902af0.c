// 功能：功能未能确认；根据 (int)uVar3 分派处理分支。
// rea decompile_all
// name: FUN_00902af0
// address: 0x902af0
// body: available
// range: 0x902af0-0x902d3b inclusive
// range: 0x902da8-0x902e13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00902af0(long param_1,long param_2)

{
  byte bVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 *in_x15;
  long *unaff_x20;
  undefined8 unaff_x21;
  ulong unaff_x22;
  undefined8 unaff_x26;
  undefined8 *unaff_x27;
  undefined8 *unaff_x28;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  byte local_48 [8];
  ulong local_40;
  long local_38;
  undefined4 local_30;
  byte local_28 [8];
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  auVar6._8_8_ = uStack_88;
  auVar6._0_8_ = local_90;
  auVar5._8_8_ = local_80;
  auVar5._0_8_ = unaff_x21;
  bVar1 = *(byte *)(param_2 + 0x1b);
  local_48[0] = **(byte **)(param_2 + 0x28);
  uVar3 = *(ulong *)(*(byte **)(param_2 + 0x28) + 8);
  local_40 = uVar3;
  if (local_48[0] == 0) {
    auVar5 = FUN_00b45f20(local_48);
    local_38 = *(long *)(param_2 + 0x40);
    if (local_38 != 0) {
      FUN_00ef4498(&local_38,local_38,2);
    }
    unaff_x28 = *(undefined8 **)(param_2 + 0x20);
    unaff_x20 = &local_18;
    local_30 = *(undefined4 *)(param_2 + 0x3c);
    unaff_x27 = unaff_x28 + 5;
    unaff_x26 = *(undefined8 *)(param_1 + 8);
    local_18 = 0;
    local_10 = (ulong)local_10._4_4_ << 0x20;
    auVar6 = FUN_007d7788(unaff_x26,0x31,unaff_x20,
                          *(undefined1 *)
                           (*(long *)(unaff_x28[5] + 0x28) + (ulong)*(uint *)(unaff_x28 + 6) * 0x10)
                          ,*(undefined8 *)
                            (*(long *)(unaff_x28[5] + 0x28) + (ulong)*(uint *)(unaff_x28 + 6) * 0x10
                            + 8));
    if (local_18 != 0) {
      FUN_00ef1b74(unaff_x20);
    }
    local_28[0] = *(byte *)(param_2 + 0x50);
    uVar3 = (ulong)local_28[0];
    local_20 = *(undefined8 *)(param_2 + 0x58);
    in_x15 = *(undefined8 **)(param_2 + 0x60);
    puVar2 = in_x15;
    if (local_28[0] == 0) {
      auVar7 = FUN_00b45f20(local_28);
      uVar4 = auVar7._8_8_;
      unaff_x22 = auVar7._0_8_;
      puVar2 = *(undefined8 **)(param_2 + 0x60);
      uVar3 = unaff_x22 & 0xff;
      goto LAB_00902c00;
    }
  }
  else {
    puVar2 = (undefined8 *)(ulong)(local_48[0] - 0xe);
    if (local_48[0] - 0xe < 0x69) goto switchD_00902d38_default;
  }
  switch((int)uVar3) {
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
    uVar3 = 2;
    uVar4 = 0;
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
    uVar3 = 3;
    uVar4 = 0;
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
    uVar3 = 4;
    uVar4 = 0;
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
    uVar3 = 5;
    uVar4 = 0;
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
    uVar3 = 6;
    uVar4 = 0;
    break;
  case 0x3b:
    uVar3 = 7;
    uVar4 = 0;
    break;
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x6b:
  case 0x6c:
  case 0x6d:
    uVar3 = 8;
    uVar4 = 0;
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
    uVar3 = 9;
    uVar4 = 0;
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
    uVar3 = 10;
    uVar4 = 0;
    break;
  default:
switchD_00902d38_default:
                    /* WARNING: Could not recover jumptable at 0x00902d20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    auVar5 = (*(code *)((long)(char)(&DAT_0128b404)[(ulong)puVar2 & 0xffffffff] * 4 + 0x902d24))();
    return auVar5;
  }
LAB_00902c00:
  local_80 = auVar5._8_8_;
  local_18 = puVar2[5];
  local_10 = puVar2[6];
  local_8 = puVar2[7];
  local_70 = *in_x15;
  uStack_68 = in_x15[1];
  local_60 = in_x15[2];
  auVar5 = FUN_007d5324(unaff_x26,0,bVar1 >> 2 & 3,auVar5._0_8_,local_80,&local_38,*unaff_x28,
                        unaff_x28[1],*unaff_x27,unaff_x27[1],auVar6,&local_70,
                        unaff_x22 & 0xffffffffffffff00 | uVar3,uVar4,
                        (uint)(1 << (ulong)(*(ushort *)((long)puVar2 + 0x22) & 0x1f)) >> 1,
                        *(undefined2 *)(puVar2 + 4),unaff_x20,0);
  if (local_38 != 0) {
    FUN_00ef1b74(&local_38);
  }
  FUN_008f5d78(param_1,param_2,1,auVar5._0_8_);
  return auVar5;
}

