// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_008309a0
// address: 0x8309a0
// body: available
// range: 0x8309a0-0x830a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008309a0(undefined8 param_1)

{
  undefined1 *__ptr;
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 local_48 [2];
  long local_38;
  undefined1 *local_30;
  uint local_28;
  uint local_24;
  undefined1 auStack_20 [32];
  
  local_24 = 4;
  local_28 = 0;
  local_48[0] = param_1;
  local_30 = auStack_20;
  FUN_00830944(&local_30,local_48);
  uVar2 = (ulong)local_28;
  __ptr = local_30;
  while ((int)uVar2 != 0) {
    uVar1 = uVar2 & 0xffffffff;
    uVar2 = uVar1 - 1;
    local_28 = (uint)uVar2;
    lVar3 = *(long *)(*(long *)(__ptr + uVar1 * 8 + -8) + 0x30);
    if (lVar3 != 0) {
      do {
        local_38 = *(long *)(lVar3 + 0x10);
        if (0 < (int)*(uint *)(local_38 + 0x1c)) {
          *(uint *)(local_38 + 0x1c) = ~*(uint *)(local_38 + 0x1c);
          if (local_24 <= (uint)uVar2) {
            FUN_00ffe354(&local_30,auStack_20,0,8);
            uVar2 = (ulong)local_28;
          }
          *(long *)(local_30 + (uVar2 & 0xffffffff) * 8) = local_38;
          uVar2 = (ulong)local_28 + 1;
          local_28 = (uint)uVar2;
        }
        lVar3 = *(long *)(lVar3 + 0x20);
      } while (lVar3 != 0);
      __ptr = local_30;
    }
  }
  if (__ptr != auStack_20) {
    free(__ptr);
  }
  return;
}

