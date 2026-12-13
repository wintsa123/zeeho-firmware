// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00ce430c
// address: 0xce430c
// body: available
// range: 0xce430c-0xce4477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00ce430c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined1 param_6)

{
  long *plVar1;
  uint uVar2;
  byte bVar3;
  undefined8 *puVar4;
  ulong uVar5;
  byte bVar6;
  ulong uVar7;
  ulong uVar8;
  void *__src;
  size_t __n;
  undefined8 *local_30;
  uint local_28;
  uint local_24;
  undefined8 local_20 [4];
  
  uVar5 = 0;
  uVar7 = 1;
  local_24 = 4;
  local_20[0] = param_1;
  local_28 = 1;
  puVar4 = local_20;
  local_30 = local_20;
  do {
    plVar1 = puVar4 + uVar5;
    uVar7 = uVar7 & 0xffffffff;
    uVar2 = (int)uVar5 + 1;
    uVar5 = (ulong)uVar2;
    __src = *(void **)(*plVar1 + 8);
    __n = *(long *)(*plVar1 + 0x10) - (long)__src;
    uVar8 = (long)__n >> 3;
    if (local_24 - uVar7 < uVar8) {
      FUN_00ffe354(&local_30,local_20,uVar8 + uVar7,8);
      uVar7 = (ulong)local_28;
      puVar4 = local_30;
    }
    if (uVar8 != 0) {
      memmove(puVar4 + uVar7,__src,__n);
      uVar7 = (ulong)local_28;
      puVar4 = local_30;
    }
    uVar7 = uVar7 + uVar8;
    local_28 = (uint)uVar7;
  } while (uVar2 != (uint)uVar7);
  bVar6 = 0;
  if (uVar2 != 0) {
    do {
      local_28 = (int)uVar5 - 1;
      bVar3 = FUN_00ce333c(puVar4[uVar5 - 1],&local_30,param_2,param_3,param_4,param_5,param_6);
      uVar5 = (ulong)local_28;
      bVar6 = bVar6 | bVar3;
      puVar4 = local_30;
    } while (local_28 != 0);
  }
  if (puVar4 != local_20) {
    free(puVar4);
  }
  return bVar6;
}

