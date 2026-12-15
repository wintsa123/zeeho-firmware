// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_007c5a50
// address: 0x7c5a50
// body: available
// range: 0x7c5a50-0x7c5bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_007c5a50(long *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong unaff_x21;
  byte abStack_50 [8];
  undefined8 uStack_48;
  undefined1 local_20 [8];
  undefined8 local_18;
  undefined1 local_10 [16];
  
  if (param_2 == 0) {
    return 1;
  }
  lVar6 = *(long *)(param_2 + 0x50);
  lVar4 = (ulong)*(uint *)((long *)*param_1 + 1) * 0x10;
  lVar5 = *(long *)(*(long *)*param_1 + 0x28);
  local_20[0] = *(undefined1 *)(lVar5 + lVar4);
  local_18 = *(undefined8 *)(lVar5 + lVar4 + 8);
  local_10 = FUN_0062f260(local_20);
  uVar1 = (uint)local_10[0];
  if (uVar1 == 0) {
    uVar3 = FUN_00b44b5c(local_10);
    unaff_x21 = uVar3 & 0xffffffff;
    goto LAB_007c5aac;
  }
  if (uVar1 - 1 < 0xff) {
    switch(uVar1) {
    case 1:
      lVar4 = (ulong)*(uint *)((long)(char)(&switchD_007c5b20::switchdataD_01284354)[uVar1 - 1] * 4
                              + 0x7c5b2c) * 0x10;
      lVar5 = *(long *)(*(long *)((long)(char)(&switchD_007c5b20::switchdataD_01284354)[uVar1 - 1] *
                                  4 + 0x7c5b24) + 0x28);
      abStack_50[0] = *(byte *)(lVar5 + lVar4);
      uStack_48 = *(undefined8 *)(lVar5 + lVar4 + 8);
      if (abStack_50[0] == 0) {
        uVar3 = FUN_00b44b5c(abStack_50);
        return uVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x007c5c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*(code *)(&UNK_007c5c1c + (long)(char)(&DAT_01284454)[abStack_50[0] - 1] * 4))();
      return uVar3;
    case 2:
    case 0xe:
    case 0x3c:
      unaff_x21 = 1;
      break;
    case 3:
    case 0x12:
    case 0x19:
    case 0x3f:
    case 0x42:
      unaff_x21 = 8;
      break;
    case 4:
    case 8:
    case 0x13:
    case 0x1a:
    case 0x23:
    case 0x40:
    case 0x43:
    case 0x48:
      unaff_x21 = 0x10;
      break;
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
      unaff_x21 = 0x20;
      break;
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
      unaff_x21 = 0x40;
      break;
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
      unaff_x21 = 0x80;
      break;
    case 0xb:
      unaff_x21 = 0x50;
      break;
    case 0xf:
    case 0x3d:
      unaff_x21 = 2;
      break;
    case 0x10:
      unaff_x21 = 3;
      break;
    case 0x11:
    case 0x3e:
      unaff_x21 = 4;
      break;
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
      unaff_x21 = 0x200;
      break;
    case 0x18:
    case 0x21:
    case 0x2a:
    case 0x32:
    case 0x39:
    case 0x53:
    case 0x58:
    case 0x6a:
      unaff_x21 = 0x400;
      break;
    case 0x1b:
      unaff_x21 = 0x18;
      break;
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
      unaff_x21 = 0x100;
      break;
    case 0x22:
    case 0x2b:
    case 0x33:
    case 0x3a:
    case 0x59:
      unaff_x21 = 0x800;
      break;
    case 0x25:
    case 0x5b:
      unaff_x21 = 0x30;
      break;
    case 0x2e:
    case 0x61:
      unaff_x21 = 0x60;
      break;
    case 0x36:
    case 0x67:
      unaff_x21 = 0xc0;
      break;
    default:
      goto switchD_007c5b20_caseD_78;
    case 0x7b:
    case 0xf8:
    case 0xf9:
    case 0xfa:
    case 0xfb:
    case 0xfc:
    case 0xfd:
    case 0xfe:
    case 0xff:
      unaff_x21 = 0;
    }
LAB_007c5aac:
    uVar1 = *(uint *)(lVar6 + 0x20);
    if (0x40 < uVar1) {
      iVar2 = FUN_00fd9f6c(lVar6 + 0x18);
      if (0x40 < uVar1 - iVar2) {
        return 1;
      }
      uVar3 = **(ulong **)(lVar6 + 0x18);
      goto LAB_007c5ad4;
    }
  }
switchD_007c5b20_caseD_78:
  uVar3 = *(ulong *)(lVar6 + 0x18);
LAB_007c5ad4:
  return (ulong)(unaff_x21 <= uVar3);
}

