// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00ad60c0
// address: 0xad60c0
// body: available
// range: 0xad60c0-0xad6243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad60c0(long *param_1,undefined8 param_2)

{
  int *piVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  int *__dest;
  int *piVar4;
  long lVar5;
  
  iVar2 = (int)param_2;
  __dest = (int *)*param_1;
  lVar5 = (long)((ulong)*(uint *)(param_1 + 1) * 8) >> 5;
  piVar1 = __dest + (ulong)*(uint *)(param_1 + 1) * 2;
  if (lVar5 != 0) {
    if (iVar2 == *__dest) goto LAB_00ad6180;
    if (iVar2 == __dest[2]) {
      __dest = __dest + 2;
      goto LAB_00ad6180;
    }
    if (iVar2 == __dest[4]) {
      __dest = __dest + 4;
      goto LAB_00ad6180;
    }
    piVar4 = __dest;
    if (iVar2 == __dest[6]) {
      __dest = __dest + 6;
      goto LAB_00ad6180;
    }
    while( true ) {
      lVar5 = lVar5 + -1;
      __dest = piVar4 + 8;
      if (lVar5 == 0) break;
      if (iVar2 == piVar4[8]) goto LAB_00ad6180;
      if (iVar2 == piVar4[10]) {
        __dest = piVar4 + 10;
        goto LAB_00ad6180;
      }
      if (iVar2 == piVar4[0xc]) {
        __dest = piVar4 + 0xc;
        goto LAB_00ad6180;
      }
      if (iVar2 == piVar4[0xe]) {
        __dest = piVar4 + 0xe;
        goto LAB_00ad6180;
      }
      piVar4 = __dest;
    }
  }
  lVar5 = (long)piVar1 - (long)__dest >> 3;
  if (lVar5 == 2) {
LAB_00ad61e8:
    if (iVar2 == *__dest) goto LAB_00ad6180;
    __dest = __dest + 2;
  }
  else {
    if (lVar5 == 3) {
      if (iVar2 == *__dest) goto LAB_00ad6180;
      __dest = __dest + 2;
      goto LAB_00ad61e8;
    }
    if (lVar5 != 1) {
      return;
    }
  }
  if (iVar2 != *__dest) {
    return;
  }
LAB_00ad6180:
  if ((piVar1 == __dest) ||
     (uVar3 = __dest[1] & ((uint)((ulong)param_2 >> 0x20) ^ 0xffffffff), __dest[1] = uVar3,
     uVar3 != 0)) {
    return;
  }
  uVar3 = *(uint *)(param_1 + 1);
  __n = (*param_1 + (ulong)uVar3 * 8) - (long)(__dest + 2);
  if (7 < (long)__n) {
    memmove(__dest,__dest + 2,__n);
    uVar3 = *(uint *)(param_1 + 1);
  }
  *(uint *)(param_1 + 1) = uVar3 - 1;
  return;
}

