// 功能：功能未能确认；根据 *(undefined2 *)(param_2 + 0x18) 分派处理分支。
// rea decompile_all
// name: FUN_0094402c
// address: 0x94402c
// body: available
// range: 0x94402c-0x94473f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0094402c(undefined8 param_1,long param_2,ulong param_3)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  
  param_3 = param_3 & 0xffffffff;
  cVar1 = FUN_008f7c30(param_1,param_2,*(undefined1 *)(*(long *)(param_2 + 0x28) + param_3 * 0x10),
                       *(undefined8 *)(*(long *)(param_2 + 0x28) + param_3 * 0x10 + 8),1);
  if (cVar1 == '\0') {
    switch(*(undefined2 *)(param_2 + 0x18)) {
    case 3:
      auVar4 = FUN_0093b9e8(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 4:
      auVar4 = FUN_0093c1a4(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    default:
      auVar4 = FUN_0093d140(param_1,param_2,param_3);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 10:
      auVar4 = FUN_0092d84c(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x31:
      auVar4 = FUN_0092e1a8(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x33:
      auVar4 = FUN_0092d778(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x34:
      auVar4 = FUN_008f7260(param_1,param_2,param_3);
      auVar4 = FUN_0093b584(param_1,auVar4._0_8_,auVar4._8_8_);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x82:
    case 0x83:
    case 0x84:
      auVar4 = FUN_0093ea98(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x38:
    case 0x3a:
      auVar4 = FUN_0093bdb4(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x39:
    case 0x3b:
      auVar4 = FUN_0093c660(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
      auVar4 = FUN_0093bea0(param_1,param_2,param_3);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x47:
    case 0x49:
      auVar4 = FUN_0093bb94(param_1,param_2,param_3);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x48:
    case 0x4a:
      auVar4 = FUN_0093c9c4(param_1,param_2,param_3);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x4b:
    case 0x4c:
      auVar4 = FUN_0093cbb8(param_1,param_2,param_3);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
      auVar4 = FUN_0093e264(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x51:
      auVar4 = FUN_0093bab0(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x74:
      auVar4 = FUN_0093a510(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x75:
      auVar4 = FUN_009413e0(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x76:
      auVar4 = FUN_0093db60(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x77:
      auVar4 = FUN_00940e30(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x79:
      auVar4 = FUN_0093a134(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x7a:
      auVar4 = FUN_00940ca0(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x7b:
      auVar4 = FUN_0093a878(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x7e:
    case 0x7f:
      auVar4 = FUN_0093bdb4(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x80:
    case 0x81:
      auVar4 = FUN_0093c660(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x86:
      auVar4 = FUN_0093e894(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x87:
      auVar4 = FUN_0093c74c(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x88:
      auVar4 = FUN_0093c888(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x8d:
      auVar4 = FUN_0093d4c8(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x8e:
    case 0x92:
      auVar4 = FUN_0093d924(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x8f:
    case 0x93:
      auVar4 = FUN_0093c26c(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x90:
      auVar4 = FUN_0093c5b0(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x91:
      auVar4 = FUN_0093d758(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x94:
      auVar4 = FUN_0093e53c(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x95:
      auVar4 = FUN_0093e6a8(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x96:
      auVar4 = FUN_0093e79c(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x97:
      auVar4 = FUN_0092df98(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x9c:
    case 0x9d:
    case 0x9e:
      auVar4 = FUN_0093dd94(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0x9f:
      auVar4 = FUN_00941dd0(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0xa2:
      auVar4 = FUN_0093e9d0(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0xa3:
    case 0xa4:
    case 0xa5:
      auVar4 = FUN_00941248(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0xa6:
    case 0xa7:
      auVar4 = FUN_0092d930(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0xa9:
      auVar4 = FUN_0092dc7c(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0xac:
      auVar4 = FUN_00943274(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0xaf:
      auVar4 = FUN_0092dbc0(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0xca:
      auVar4 = FUN_0092dd2c(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0xdc:
      auVar4 = FUN_0092e224(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0xeb:
      auVar4 = FUN_0092d670(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0xef:
    case 0xf0:
    case 0xf1:
    case 0xf2:
    case 0xf3:
    case 0xf4:
    case 0xf5:
    case 0xf6:
    case 0xf7:
    case 0xf8:
    case 0xf9:
    case 0xfa:
      auVar4 = FUN_0093d05c(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0xfb:
      auVar4 = FUN_0093dfc8(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
      break;
    case 0xfd:
      auVar4 = FUN_0093e0f8(param_1,param_2);
      lVar2 = auVar4._0_8_;
      uVar3 = auVar4._8_8_ & 0xffffffff;
    }
    if (lVar2 != 0) {
      FUN_008f3164(param_1,param_2,param_3,lVar2,uVar3);
    }
  }
  return;
}

