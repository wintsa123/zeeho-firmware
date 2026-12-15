// 功能：功能未能确认；可见对 malloc 的调用。
// rea decompile_all
// name: FUN_00aa4cc8
// address: 0xaa4cc8
// body: available
// range: 0xaa4cc8-0xaa4e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00aa4cc8(long param_1,undefined8 param_2,long *param_3)

{
  undefined4 uVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  size_t __size;
  uint uVar5;
  undefined4 *local_8;
  
  lVar4 = *param_3;
  uVar1 = *(undefined4 *)(param_1 + 0x48);
  lVar2 = (lVar4 + 0xfU & 0xfffffffffffffff0) - lVar4;
  param_3[10] = param_3[10] + 0x10;
  if ((ulong)(param_3[1] - lVar4) < lVar2 + 0x10U) {
    uVar5 = *(uint *)(param_3 + 3);
    __size = 0x40000000000;
    if (uVar5 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar5 >> 7) & 0x3f);
    }
    pvVar3 = malloc(__size);
    if (pvVar3 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar5 = *(uint *)(param_3 + 3);
    }
    if (*(uint *)((long)param_3 + 0x1c) <= uVar5) {
      FUN_00ffe354(param_3 + 2,param_3 + 4,0,8);
      uVar5 = *(uint *)(param_3 + 3);
    }
    local_8 = (undefined4 *)((long)pvVar3 + 0xfU & 0xfffffffffffffff0);
    *(void **)(param_3[2] + (ulong)uVar5 * 8) = pvVar3;
    *param_3 = (long)(local_8 + 4);
    param_3[1] = (long)pvVar3 + __size;
    *(int *)(param_3 + 3) = (int)param_3[3] + 1;
    *local_8 = uVar1;
    *(undefined8 *)(local_8 + 2) = param_2;
    uVar5 = *(uint *)(param_1 + 0x48);
    if (uVar5 < *(uint *)(param_1 + 0x4c)) goto LAB_00aa4d9c;
  }
  else {
    local_8 = (undefined4 *)(lVar4 + lVar2);
    *param_3 = (long)(local_8 + 4);
    *local_8 = uVar1;
    *(undefined8 *)(local_8 + 2) = param_2;
    uVar5 = *(uint *)(param_1 + 0x48);
    if (uVar5 < *(uint *)(param_1 + 0x4c)) goto LAB_00aa4d9c;
  }
  FUN_00ffe354(param_1 + 0x40,param_1 + 0x50,0,8);
  uVar5 = *(uint *)(param_1 + 0x48);
LAB_00aa4d9c:
  *(undefined4 **)(*(long *)(param_1 + 0x40) + (ulong)uVar5 * 8) = local_8;
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  return local_8;
}

