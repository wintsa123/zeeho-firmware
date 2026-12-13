// 功能：功能未能确认；根据 (uint)(*param_2 >> 0xc) & 0xff 分派处理分支。
// rea decompile_all
// name: FUN_0033aabc
// address: 0x33aabc
// body: available
// range: 0x33aabc-0x33aabf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033aabc(undefined8 param_1,ulong *param_2,ulong param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_10 = 0;
  uStack_8 = 0;
  switch((uint)(*param_2 >> 0xc) & 0xff) {
  case 0x47:
  case 0x48:
  case 0x83:
  case 0x84:
  case 0x85:
  case 0x8b:
  case 0x8c:
  case 0x8d:
  case 0x93:
  case 0x94:
  case 0x95:
  case 0x9b:
  case 0x9c:
  case 0x9d:
    uVar2 = 2;
    break;
  case 0x49:
  case 0xc3:
  case 0xc4:
  case 0xc5:
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xdb:
  case 0xdc:
  case 0xdd:
    uVar2 = 1;
    break;
  default:
    uVar2 = 0;
  }
  lVar1 = (param_3 & 0xffffffff) * 0x14;
  *(undefined4 *)((long)&uStack_48 + lVar1 + 4) = uVar2;
  *(undefined1 *)((long)&uStack_50 + lVar1) = 1;
  FUN_003387c0(param_1,0x11,&uStack_50,0,0);
  return;
}

