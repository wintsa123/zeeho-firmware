// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00b02964
// address: 0xb02964
// body: available
// range: 0xb02964-0xb02b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b02964(long *param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  void *pvVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  
  uVar7 = param_1[1];
  if (uVar7 << 6 < (ulong)param_2) {
    uVar3 = (ulong)(param_2 + 0x3f >> 6);
    if (uVar3 < uVar7 * 2) {
      uVar3 = uVar7 * 2;
    }
    pvVar4 = realloc((void *)*param_1,uVar3 << 3);
    if (pvVar4 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    uVar6 = *(uint *)(param_1 + 2);
    *param_1 = (long)pvVar4;
    param_1[1] = uVar3;
    uVar1 = uVar6 + 0x3f >> 6;
    uVar5 = (ulong)uVar1;
    if ((uVar5 < uVar3) && (uVar3 - uVar5 != 0)) {
      memset((void *)((long)pvVar4 + uVar5 * 8),0,(uVar3 - uVar5) * 8);
      pvVar4 = (void *)*param_1;
      uVar6 = *(uint *)(param_1 + 2);
    }
    if ((uVar6 & 0x3f) != 0) {
      uVar1 = uVar1 - 1;
      *(ulong *)((long)pvVar4 + (ulong)uVar1 * 8) =
           *(ulong *)((long)pvVar4 + (ulong)uVar1 * 8) &
           (-1L << (uVar6 & 0x3f) ^ 0xffffffffffffffffU);
      pvVar4 = (void *)*param_1;
    }
    lVar2 = param_1[1] - (uVar7 & 0xffffffff);
    if (lVar2 != 0) {
      memset((void *)((long)pvVar4 + (uVar7 & 0xffffffff) * 8),0,lVar2 * 8);
    }
  }
  uVar6 = *(uint *)(param_1 + 2);
  if (uVar6 < param_2) {
    uVar1 = uVar6 + 0x3f >> 6;
    uVar7 = (ulong)uVar1;
    if (uVar7 < (ulong)param_1[1]) {
      lVar2 = param_1[1] - uVar7;
      if (lVar2 != 0) {
        memset((void *)(*param_1 + uVar7 * 8),0,lVar2 * 8);
        uVar6 = *(uint *)(param_1 + 2);
      }
    }
    if ((uVar6 & 0x3f) != 0) {
      uVar1 = uVar1 - 1;
      *(ulong *)(*param_1 + (ulong)uVar1 * 8) =
           *(ulong *)(*param_1 + (ulong)uVar1 * 8) & (-1L << (uVar6 & 0x3f) ^ 0xffffffffffffffffU);
      uVar6 = *(uint *)(param_1 + 2);
    }
  }
  *(uint *)(param_1 + 2) = param_2;
  if (param_2 < uVar6) {
    uVar6 = param_2 + 0x3f >> 6;
    uVar7 = (ulong)uVar6;
    if (uVar7 < (ulong)param_1[1]) {
      lVar2 = param_1[1] - uVar7;
      if (lVar2 != 0) {
        memset((void *)(*param_1 + uVar7 * 8),0,lVar2 * 8);
        param_2 = *(uint *)(param_1 + 2);
      }
    }
    if ((param_2 & 0x3f) != 0) {
      uVar6 = uVar6 - 1;
      *(ulong *)(*param_1 + (ulong)uVar6 * 8) =
           *(ulong *)(*param_1 + (ulong)uVar6 * 8) & (-1L << (param_2 & 0x3f) ^ 0xffffffffffffffffU)
      ;
      return;
    }
  }
  return;
}

