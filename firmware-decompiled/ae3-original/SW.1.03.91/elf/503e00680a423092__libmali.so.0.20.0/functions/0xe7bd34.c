// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00e7bd34
// address: 0xe7bd34
// body: available
// range: 0xe7bd34-0xe7be9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e7bd34(long *param_1,undefined8 param_2,int param_3,ulong param_4)

{
  uint uVar1;
  void *__src;
  void *pvVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  size_t __n;
  undefined1 *local_30;
  uint local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  uVar1 = param_3 + 1;
  uVar7 = (ulong)uVar1;
  lVar5 = *param_1;
  if (param_3 == -1) {
    uVar1 = 0;
  }
  if ((((lVar5 == 0) || (*(uint *)(lVar5 + 0x18) <= uVar1)) ||
      (lVar6 = *(long *)(lVar5 + (ulong)uVar1 * 8 + 0x20), lVar6 == 0)) ||
     ((*(ulong *)(lVar6 + 8) >> (param_4 & 0x3f) & 1) == 0)) {
    return *param_1;
  }
  if (param_3 == -1) {
    lVar6 = 0;
  }
  else {
    lVar6 = uVar7 << 3;
  }
  __src = (void *)(lVar5 + 0x20);
  pvVar2 = (void *)(lVar5 + (ulong)*(uint *)(lVar5 + 0x18) * 8 + 0x20);
  __n = (long)pvVar2 - (long)__src;
  local_30 = auStack_20;
  uVar7 = (long)__n >> 3;
  local_28 = 0;
  local_24 = 4;
  if (uVar7 < 5) {
    lVar5 = 0;
  }
  else {
    FUN_00ffe354(&local_30,local_30,uVar7,8);
    lVar5 = (ulong)local_28 << 3;
  }
  if (__src != pvVar2) {
    memcpy(local_30 + lVar5,__src,__n);
  }
  puVar3 = local_30;
  local_28 = (int)uVar7 + local_28;
  uVar4 = FUN_00e7bb38(local_30 + lVar6,param_2,param_4 & 0xffffffff);
  *(undefined8 *)(puVar3 + lVar6) = uVar4;
  lVar5 = FUN_00e77f5c(param_2,local_30,local_28);
  if (local_30 != auStack_20) {
    free(local_30);
  }
  return lVar5;
}

