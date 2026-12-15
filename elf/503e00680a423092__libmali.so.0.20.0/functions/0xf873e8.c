// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_00f873e8
// address: 0xf873e8
// body: available
// range: 0xf873e8-0xf87597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f873e8(long param_1,undefined4 param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  uint uVar3;
  ulong *puVar4;
  long lVar5;
  long lVar6;
  ulong local_18;
  ulong local_10;
  undefined8 local_8;
  
  switch(param_2) {
  case 0:
    uVar1 = FUN_00f71410(*(undefined8 *)(param_1 + 8),1);
    FUN_00f87038(param_1,uVar1,0);
    lVar6 = *(long *)(param_1 + 0x100) + 0x68;
    uVar3 = 1;
    local_10 = uVar1;
    break;
  case 1:
    uVar1 = FUN_00f71410(*(undefined8 *)(param_1 + 8),1);
    FUN_00f87038(param_1,uVar1,0);
    lVar6 = *(long *)(param_1 + 0x100) + 0x68;
    uVar3 = 2;
    local_10 = uVar1;
    break;
  case 2:
    uVar1 = FUN_00f71410(*(undefined8 *)(param_1 + 8),1);
    FUN_00f87038(param_1,uVar1,0);
    lVar6 = *(long *)(param_1 + 0x100) + 0x68;
    uVar3 = 3;
    local_10 = uVar1;
    break;
  case 3:
    uVar1 = FUN_00f71410(*(undefined8 *)(param_1 + 8),1);
    FUN_00f87038(param_1,uVar1,0);
    lVar6 = *(long *)(param_1 + 0x100) + 0x68;
    uVar3 = 4;
    local_10 = uVar1;
    break;
  case 4:
    lVar6 = *(long *)(*(long *)(param_1 + 0x100) + 0x70);
    uVar2 = FUN_00f71410(*(undefined8 *)(param_1 + 8),1);
    *(undefined8 *)(lVar6 + -8) = uVar2;
    FUN_00f87038(param_1,uVar2,0);
    return;
  default:
    goto switchD_00f87410_default;
  }
  local_8 = 0;
  local_18 = (ulong)uVar3;
  puVar4 = *(ulong **)(lVar6 + 8);
  if (puVar4 == *(ulong **)(lVar6 + 0x10)) {
    FUN_00f85d4c(lVar6,&local_18);
  }
  else {
    lVar5 = 0;
    if (puVar4 != (ulong *)0x0) {
      *puVar4 = local_18;
      puVar4[1] = local_10;
      puVar4[2] = 0;
      lVar5 = *(long *)(lVar6 + 8);
    }
    *(long *)(lVar6 + 8) = lVar5 + 0x18;
  }
switchD_00f87410_default:
  return;
}

