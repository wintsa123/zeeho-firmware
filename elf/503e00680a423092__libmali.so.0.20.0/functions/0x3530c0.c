// 功能：功能未能确认；可见对 osup_sync_object_init、pthread_mutex_init 的调用。
// rea decompile_all
// name: FUN_003530c0
// address: 0x3530c0
// body: available
// range: 0x3530c0-0x3531b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_003530c0(long param_1)

{
  int iVar1;
  void *__s;
  
  __s = (void *)FUN_003a4300(param_1 + 0x81160);
  if (__s != (void *)0x0) {
    memset(__s,0,0x250);
    iVar1 = osup_sync_object_init((long)__s + 0x30);
    if (iVar1 == 0) {
      iVar1 = pthread_mutex_init((pthread_mutex_t *)((long)__s + 200),(pthread_mutexattr_t *)0x0);
      if (iVar1 == 0) {
        *(undefined1 **)((long)__s + 0x20) = &LAB_00352ec0;
        *(undefined4 *)((long)__s + 0x28) = 1;
        *(undefined4 *)((long)__s + 0x10c) = 4;
        *(undefined1 *)((long)__s + 0x112) = 0;
        *(long *)((long)__s + 0x10) = param_1;
        *(undefined8 *)((long)__s + 0x18) = 0;
        *(undefined8 *)((long)__s + 0x98) = 0;
        *(undefined8 *)((long)__s + 0xa0) = 0;
        *(undefined8 *)((long)__s + 0xa8) = 0;
        *(undefined8 *)((long)__s + 0xb0) = 0;
        *(undefined8 *)((long)__s + 0xb8) = 0;
        *(undefined8 *)((long)__s + 0xc0) = 0;
        *(undefined8 *)((long)__s + 0xf8) = 0;
        *(undefined8 *)((long)__s + 0x100) = 0;
        *(undefined1 *)((long)__s + 0x110) = 0;
        *(undefined4 *)((long)__s + 0x108) = 3;
        if ((DAT_0140ff90 & 0xb3) != 0) {
          FUN_003b4c40(__s);
        }
        *(undefined1 *)((long)__s + 0x110) = 1;
        return __s;
      }
      osup_sync_object_term((long)__s + 0x30);
    }
    FUN_003a4360(__s);
  }
  return (void *)0x0;
}

