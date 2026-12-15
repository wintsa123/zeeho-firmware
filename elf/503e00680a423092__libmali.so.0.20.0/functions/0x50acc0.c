// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_0050acc0
// address: 0x50acc0
// body: available
// range: 0x50acc0-0x50aedf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0050acc0(long param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  
  uVar1 = param_2 - 1;
  lVar2 = *(long *)(*(long *)(param_1 + 0x88) + (ulong)uVar1 * 8);
  if (lVar2 == 0) {
    switch(uVar1) {
    case 0:
      lVar2 = FUN_00535ca0(param_1);
      break;
    case 1:
      lVar2 = FUN_00535e80(param_1);
      break;
    case 2:
      lVar2 = FUN_005364e0(param_1);
      break;
    case 3:
      lVar2 = FUN_00536000(param_1);
      break;
    case 4:
      lVar2 = FUN_00535b20(param_1);
      break;
    case 5:
      lVar2 = FUN_00536680(param_1);
      break;
    default:
      lVar2 = FUN_00537c20(param_1);
      break;
    case 7:
      lVar2 = FUN_00536820(param_1,8,0x70,0x48);
      break;
    case 8:
      lVar2 = FUN_00536820(param_1,9,2,0x49);
      break;
    case 9:
      lVar2 = FUN_00537ee0(param_1);
      break;
    case 10:
      lVar2 = FUN_00538040(param_1);
      break;
    case 0xb:
      lVar2 = FUN_005361a0(param_1);
      break;
    case 0xc:
      lVar2 = FUN_00536340(param_1);
      break;
    case 0xd:
    case 0xe:
      lVar2 = FUN_00536ac0(param_1);
      break;
    case 0xf:
      lVar2 = FUN_00536c60(param_1);
      break;
    case 0x10:
      lVar2 = FUN_00536dc0(param_1);
      break;
    case 0x11:
      lVar2 = FUN_00536f20(param_1);
      break;
    case 0x12:
      lVar2 = FUN_00537080(param_1);
      break;
    case 0x13:
      lVar2 = FUN_005371e0(param_1);
      break;
    case 0x14:
      lVar2 = FUN_00537360(param_1);
      break;
    case 0x15:
      lVar2 = FUN_00537520(param_1);
      break;
    case 0x16:
      lVar2 = FUN_00537680(param_1);
      break;
    case 0x17:
      lVar2 = FUN_00537800(param_1);
      break;
    case 0x18:
      lVar2 = FUN_00537960(param_1);
      break;
    case 0x19:
      lVar2 = FUN_00537ac0(param_1);
      break;
    case 0x1c:
      lVar2 = FUN_00537d80(param_1);
    }
    if (lVar2 != 0) {
      *(long *)(*(long *)(param_1 + 0x88) + (ulong)uVar1 * 8) = lVar2;
      return lVar2;
    }
    lVar2 = 0;
  }
  return lVar2;
}

