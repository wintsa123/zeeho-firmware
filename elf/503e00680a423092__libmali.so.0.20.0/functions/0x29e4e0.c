// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_0029e4e0
// address: 0x29e4e0
// body: available
// range: 0x29e4e0-0x29e5c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0029e4e0(long param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  void *__s;
  long lVar3;
  void *pvVar4;
  
  __s = (void *)FUN_003a4300(param_1 + 0x34a8);
  if (__s == (void *)0x0) {
    pvVar4 = (void *)0x0;
    FUN_002b8d80(param_1,6,1);
  }
  else {
    memset(__s,0,0x5d8);
    iVar2 = FUN_002bd180(param_1,(long)__s + 0x38);
    if (iVar2 == 0) {
      FUN_00285620(__s,param_1,param_2,FUN_0029e1c0);
      lVar3 = *(long *)((long)__s + 0x20);
      cVar1 = FUN_002bda20((long)__s + 0x38,lVar3 + 0x70);
      *(undefined4 *)((long)__s + 0x5d0) = *(undefined4 *)(lVar3 + 0x68);
      *(undefined4 *)((long)__s + 0x10) = *(undefined4 *)(*(long *)((long)__s + 0x20) + 0x10);
      pvVar4 = __s;
      if (cVar1 != '\0') {
        FUN_0027e0a0((long)__s + 0x78);
      }
    }
    else {
      pvVar4 = (void *)0x0;
      FUN_003a4360(__s);
      FUN_002b8dc0(param_1,iVar2);
    }
  }
  return pvVar4;
}

