// 功能：功能未能确认；可见比较两个字符串、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_01002658
// address: 0x1002658
// body: available
// range: 0x1002658-0x100278f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_01002658(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  int iVar1;
  undefined8 *puVar2;
  size_t __n;
  undefined8 *puVar3;
  undefined8 *__dest;
  void *__dest_00;
  size_t __n_00;
  long lVar4;
  
  if (param_1 == param_2) {
LAB_010026f8:
    __n = (long)param_4 - (long)param_3;
    __n_00 = 0;
    lVar4 = (long)__n >> 3;
    __dest = param_5;
  }
  else {
    __dest = param_5;
    if (param_3 == param_4) {
      __n_00 = (long)param_2 - (long)param_1;
      if ((long)__n_00 >> 3 == 0) {
        __dest_00 = (void *)((long)param_5 + __n_00);
        __n = 0;
        goto LAB_01002720;
      }
    }
    else {
      do {
        puVar2 = (undefined8 *)*param_3;
        puVar3 = (undefined8 *)*param_1;
        iVar1 = strcmp((char *)*puVar2,(char *)*puVar3);
        if ((iVar1 == 0) && (iVar1 = strcmp((char *)puVar2[1],(char *)puVar3[1]), iVar1 == 0)) {
          iVar1 = strcmp((char *)puVar2[2],(char *)puVar3[2]);
        }
        if (iVar1 < 0) {
          *__dest = puVar2;
          param_3 = param_3 + 1;
        }
        else {
          param_1 = param_1 + 1;
          *__dest = puVar3;
        }
        param_5 = __dest + 1;
        if (param_1 == param_2) goto LAB_010026f8;
        __dest = __dest + 1;
      } while (param_4 != param_3);
      __n_00 = (long)param_2 - (long)param_1;
      lVar4 = 0;
      __n = 0;
      if ((long)__n_00 >> 3 == 0) goto LAB_01002708;
    }
    lVar4 = 0;
    __n = 0;
    memmove(__dest,param_1,__n_00);
  }
LAB_01002708:
  __dest_00 = (void *)((long)__dest + __n_00);
  if (lVar4 != 0) {
    memmove(__dest_00,param_3,__n);
  }
LAB_01002720:
  return (long)__dest_00 + __n;
}

