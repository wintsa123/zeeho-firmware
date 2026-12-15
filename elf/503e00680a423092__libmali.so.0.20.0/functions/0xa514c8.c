// 功能：功能未能确认；可见对 malloc 的调用。
// rea decompile_all
// name: FUN_00a514c8
// address: 0xa514c8
// body: available
// range: 0xa514c8-0xa5167f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00a514c8(long param_1,undefined8 *param_2,undefined2 param_3,undefined8 param_4,
                  undefined4 param_5,undefined8 param_6,undefined8 param_7,undefined1 param_8,
                  undefined4 param_9,undefined4 param_10)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  size_t __size;
  uint uVar5;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  void *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_18 = *param_2;
  uStack_10 = param_2[1];
  *(long *)(param_1 + 200) = *(long *)(param_1 + 200) + 0x48;
  lVar3 = *(long *)(param_1 + 0x78);
  local_8 = param_2[2];
  lVar1 = (lVar3 + 0xfU & 0xfffffffffffffff0) - lVar3;
  if ((ulong)(*(long *)(param_1 + 0x80) - lVar3) < lVar1 + 0x48U) {
    uVar5 = *(uint *)(param_1 + 0x90);
    __size = 0x40000000000;
    if (uVar5 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar5 >> 7) & 0x3f);
    }
    pvVar2 = malloc(__size);
    if (pvVar2 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar5 = *(uint *)(param_1 + 0x90);
    }
    local_20 = pvVar2;
    if (*(uint *)(param_1 + 0x94) <= uVar5) {
      FUN_00ffe354(param_1 + 0x88,param_1 + 0x98,0,8);
      uVar5 = *(uint *)(param_1 + 0x90);
    }
    uVar4 = (long)pvVar2 + 0xfU & 0xfffffffffffffff0;
    *(void **)(*(long *)(param_1 + 0x88) + (ulong)uVar5 * 8) = local_20;
    *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
    *(size_t *)(param_1 + 0x80) = (long)pvVar2 + __size;
    *(ulong *)(param_1 + 0x78) = uVar4 + 0x48;
  }
  else {
    uVar4 = lVar3 + lVar1;
    *(ulong *)(param_1 + 0x78) = uVar4 + 0x48;
  }
  local_40 = local_18;
  uStack_38 = uStack_10;
  local_30 = local_8;
  FUN_00a7a7fc(uVar4,&local_40,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  return uVar4;
}

