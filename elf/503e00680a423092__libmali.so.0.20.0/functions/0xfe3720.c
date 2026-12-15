// 功能：功能未能确认；可见对 localtime_r、strftime 的调用。
// rea decompile_all
// name: FUN_00fe3720
// address: 0xfe3720
// body: available
// range: 0xfe3720-0xfe3887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fe3720(long param_1,long param_2)

{
  size_t __n;
  undefined1 *__dest;
  undefined1 *puVar1;
  char acStack_68 [24];
  undefined **local_50;
  char *local_48;
  long local_40;
  tm tStack_38;
  
  local_50 = (undefined **)(param_2 / 1000000000);
  localtime_r((time_t *)&local_50,&tStack_38);
  strftime(acStack_68,0x14,"%Y-%m-%d %H:%M:%S",&tStack_38);
  __n = strlen(acStack_68);
  puVar1 = *(undefined1 **)(param_1 + 0x10);
  __dest = *(undefined1 **)(param_1 + 0x18);
  if ((ulong)((long)puVar1 - (long)__dest) < __n) {
    param_1 = FUN_0101f278(param_1,acStack_68,__n);
    __dest = *(undefined1 **)(param_1 + 0x18);
    puVar1 = *(undefined1 **)(param_1 + 0x10);
LAB_00fe37b0:
    if (puVar1 <= __dest) {
LAB_00fe3854:
      param_1 = FUN_0101f140(param_1,0x2e);
      goto LAB_00fe37c8;
    }
  }
  else {
    if (__n == 0) goto LAB_00fe37b0;
    memcpy(__dest,acStack_68,__n);
    __dest = (undefined1 *)(*(long *)(param_1 + 0x18) + __n);
    *(undefined1 **)(param_1 + 0x18) = __dest;
    if (*(undefined1 **)(param_1 + 0x10) <= __dest) goto LAB_00fe3854;
  }
  *(undefined1 **)(param_1 + 0x18) = __dest + 1;
  *__dest = 0x2e;
LAB_00fe37c8:
  local_48 = "%.9lu";
  local_50 = &PTR_LAB_013a5200;
  local_40 = param_2 % 1000000000;
  FUN_0101f9e0(param_1,&local_50);
  return;
}

