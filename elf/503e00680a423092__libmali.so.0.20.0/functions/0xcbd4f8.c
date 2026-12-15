// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00cbd4f8
// address: 0xcbd4f8
// body: available
// range: 0xcbd4f8-0xcbd66f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00cbd4f8(long *param_1,undefined1 *param_2,ulong param_3,undefined8 param_4,undefined8 param_5)

{
  undefined1 *__dest;
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  undefined1 *local_28;
  uint local_20;
  uint local_1c;
  undefined1 auStack_18 [24];
  
  local_20 = 0;
  lVar3 = *param_1;
  local_1c = 0x14;
  __dest = auStack_18;
  local_28 = __dest;
  if (*(char *)(lVar3 + 8) == '\x03') goto LAB_00cbd5b0;
  if (param_3 < 0x15) {
    uVar2 = 0;
    if (param_3 != 0) goto LAB_00cbd558;
  }
  else {
    FUN_00ffe354(&local_28,__dest,param_3,1);
    __dest = local_28 + local_20;
LAB_00cbd558:
    memcpy(__dest,param_2,param_3);
    uVar2 = (ulong)local_20;
    lVar3 = *param_1;
  }
  local_20 = (uint)(uVar2 + param_3);
  uVar2 = uVar2 + param_3 & 0xffffffff;
  if (*(char *)(lVar3 + 8) == '\x02') {
    if (local_1c <= local_20) {
      FUN_00ffe354(&local_28,auStack_18,0,1);
      uVar2 = (ulong)local_20;
    }
    local_28[uVar2] = 0x66;
  }
  else {
    if (local_1c <= local_20) {
      FUN_00ffe354(&local_28,auStack_18,0,1);
      uVar2 = (ulong)local_20;
    }
    local_28[uVar2] = 0x6c;
  }
  local_20 = local_20 + 1;
  param_3 = (ulong)local_20;
  param_2 = local_28;
LAB_00cbd5b0:
  uVar1 = FUN_00cb76f0(param_1,param_2,param_3,param_4,param_5);
  if (local_28 != auStack_18) {
    free(local_28);
  }
  return uVar1;
}

