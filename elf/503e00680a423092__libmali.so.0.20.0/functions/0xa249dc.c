// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00a249dc
// address: 0xa249dc
// body: available
// range: 0xa249dc-0xa24b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a249dc(long param_1,short param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  short *__dest;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  
  __dest = *(short **)(param_1 + 0x98);
  psVar5 = *(short **)(param_1 + 0xa0);
  lVar2 = (long)psVar5 - (long)__dest;
  psVar4 = __dest;
  if (0 < lVar2 >> 5) {
    if (*__dest == param_2) goto LAB_00a24aa4;
    if (__dest[4] == param_2) {
      __dest = __dest + 4;
      goto LAB_00a24aa4;
    }
    if (__dest[8] == param_2) {
      __dest = __dest + 8;
      goto LAB_00a24aa4;
    }
    psVar4 = __dest + (lVar2 >> 5) * 0x10;
    psVar3 = __dest;
    if (__dest[0xc] == param_2) {
      __dest = __dest + 0xc;
      goto LAB_00a24aa4;
    }
    while (__dest = psVar3 + 0x10, __dest != psVar4) {
      if (psVar3[0x10] == param_2) goto LAB_00a24aa4;
      if (psVar3[0x14] == param_2) {
        __dest = psVar3 + 0x14;
        goto LAB_00a24aa4;
      }
      if (psVar3[0x18] == param_2) {
        __dest = psVar3 + 0x18;
        goto LAB_00a24aa4;
      }
      if (param_2 == psVar3[0x1c]) {
        __dest = psVar3 + 0x1c;
        goto LAB_00a24aa4;
      }
      psVar3 = __dest;
    }
    lVar2 = (long)psVar5 - (long)psVar4;
  }
  lVar2 = lVar2 >> 3;
  if (lVar2 == 2) {
LAB_00a24b14:
    __dest = psVar4;
    if (*psVar4 == param_2) goto LAB_00a24aa4;
    psVar4 = psVar4 + 4;
  }
  else {
    if (lVar2 == 3) {
      __dest = psVar4;
      if (*psVar4 == param_2) goto LAB_00a24aa4;
      psVar4 = psVar4 + 4;
      goto LAB_00a24b14;
    }
    if (lVar2 != 1) {
      return;
    }
  }
  __dest = psVar4;
  if (*psVar4 != param_2) {
    return;
  }
LAB_00a24aa4:
  if ((psVar5 == __dest) ||
     (uVar1 = *(uint *)(__dest + 2) & (param_3 ^ 0xffffffff), *(uint *)(__dest + 2) = uVar1,
     uVar1 != 0)) {
    return;
  }
  psVar5 = *(short **)(param_1 + 0xa0);
  psVar4 = __dest + 4;
  if ((psVar4 != psVar5) && (7 < (long)psVar5 - (long)psVar4)) {
    memmove(__dest,psVar4,(long)psVar5 - (long)psVar4);
    psVar5 = *(short **)(param_1 + 0xa0);
  }
  *(short **)(param_1 + 0xa0) = psVar5 + -4;
  return;
}

