// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_002f6940
// address: 0x2f6940
// body: available
// range: 0x2f6940-0x2f6a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002f6940(long param_1,ulong param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  
  uVar5 = 0;
  switch(param_3) {
  case 0:
    bVar2 = *(byte *)(param_1 + (param_2 & 0xffffffff) * 0x158 + 0x4c);
    bVar1 = bVar2 & 3;
    bVar2 = bVar2 >> 2;
    uVar5 = (uint)bVar2;
    uVar3 = (uint)bVar2;
    if (bVar1 == 2) goto LAB_002f69d4;
    goto joined_r0x002f6a14;
  case 1:
    bVar1 = *(byte *)(param_1 + (param_2 & 0xffffffff) * 0x158 + 0x4d);
    break;
  case 2:
    lVar4 = FUN_0038dd00(param_1 + (param_2 & 0xffffffff) * 0x158 + 0x40);
    bVar1 = *(byte *)(lVar4 + 4);
    break;
  case 3:
    lVar4 = FUN_0038dd00(param_1 + (param_2 & 0xffffffff) * 0x158 + 0x40);
    bVar1 = *(byte *)(lVar4 + 5);
    break;
  default:
    goto switchD_002f6964_default;
  }
  uVar3 = (uint)(bVar1 >> 2);
  bVar1 = bVar1 & 3;
  uVar5 = uVar3;
  if (bVar1 == 2) {
LAB_002f69d4:
    if (uVar3 - 1 < 7) {
      return *(uint *)(&DAT_01095d70 + (ulong)(uVar3 - 1) * 4);
    }
  }
  else {
joined_r0x002f6a14:
    if (bVar1 != 3) {
      uVar5 = (uint)(bVar1 == 1);
switchD_002f6964_default:
      return uVar5;
    }
    if (uVar5 - 1 < 6) {
      return *(uint *)(&DAT_01095d90 + (ulong)(uVar5 - 1) * 4);
    }
  }
  return 0;
}

