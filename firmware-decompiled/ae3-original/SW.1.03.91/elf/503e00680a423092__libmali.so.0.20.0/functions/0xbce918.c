// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00bce918
// address: 0xbce918
// body: available
// range: 0xbce918-0xbceacf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00bce918(uint *param_1,long *param_2)

{
  long *plVar1;
  char cVar2;
  long *__dest;
  size_t __n;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  undefined8 *local_8;
  
  cVar2 = FUN_00bc0428(param_1,param_2,&local_8);
  if (cVar2 == '\0') {
    return 0;
  }
  *local_8 = 0xfffffffffffffff0;
  uVar7 = param_1[0xc];
  plVar4 = *(long **)(param_1 + 10);
  lVar6 = (long)((ulong)uVar7 * 8) >> 5;
  *param_1 = *param_1 & 1 | ((*param_1 >> 1) - 1) * 2;
  plVar1 = plVar4 + uVar7;
  param_1[1] = param_1[1] + 1;
  if (lVar6 != 0) {
    lVar3 = *param_2;
    if (*plVar4 == lVar3) {
      __dest = plVar4;
      goto LAB_00bcea38;
    }
    if (lVar3 == plVar4[1]) {
      __dest = plVar4 + 1;
      goto LAB_00bcea38;
    }
    if (lVar3 == plVar4[2]) {
      __dest = plVar4 + 2;
      goto LAB_00bcea38;
    }
    plVar5 = plVar4;
    if (lVar3 == plVar4[3]) {
      __dest = plVar4 + 3;
      goto LAB_00bcea38;
    }
    while( true ) {
      lVar6 = lVar6 + -1;
      plVar4 = plVar5 + 4;
      if (lVar6 == 0) break;
      __dest = plVar4;
      if (plVar5[4] == lVar3) goto LAB_00bcea38;
      if (plVar5[5] == lVar3) {
        __dest = plVar5 + 5;
        goto LAB_00bcea38;
      }
      if (plVar5[6] == lVar3) {
        __dest = plVar5 + 6;
        goto LAB_00bcea38;
      }
      if (plVar5[7] == lVar3) {
        __dest = plVar5 + 7;
        goto LAB_00bcea38;
      }
      plVar5 = plVar4;
    }
  }
  lVar6 = (long)plVar1 - (long)plVar4 >> 3;
  if (lVar6 == 2) {
    lVar6 = *param_2;
LAB_00bcea94:
    __dest = plVar4;
    if (*plVar4 == lVar6) goto LAB_00bcea38;
    plVar4 = plVar4 + 1;
  }
  else {
    if (lVar6 == 3) {
      lVar6 = *param_2;
      __dest = plVar4;
      if (*plVar4 == lVar6) goto LAB_00bcea38;
      plVar4 = plVar4 + 1;
      goto LAB_00bcea94;
    }
    __dest = plVar1;
    if (lVar6 != 1) goto LAB_00bcea38;
    lVar6 = *param_2;
  }
  __dest = plVar1;
  if (*plVar4 == lVar6) {
    __dest = plVar4;
  }
LAB_00bcea38:
  __n = (long)plVar1 - (long)(__dest + 1);
  if ((long)__n >> 3 != 0) {
    memmove(__dest,__dest + 1,__n);
    uVar7 = param_1[0xc];
  }
  param_1[0xc] = uVar7 - 1;
  return 1;
}

