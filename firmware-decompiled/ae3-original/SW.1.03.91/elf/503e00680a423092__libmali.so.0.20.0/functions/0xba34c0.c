// 功能：功能未能确认；可见对 std::string::string、memcmp 的调用。
// rea decompile_all
// name: FUN_00ba34c0
// address: 0xba34c0
// body: available
// range: 0xba34c0-0xba35cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ba35bc) */

undefined1 FUN_00ba34c0(undefined8 param_1,long param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  undefined8 *puVar6;
  size_t __n;
  int *piVar7;
  allocator aaStack_18 [16];
  void *local_8;
  
  if ((*(ushort *)(param_2 + 0x12) >> 0xe & 1) != 0) {
    bVar3 = true;
    puVar6 = (undefined8 *)FUN_00ec56c4(param_2);
    std::string::string((string *)&local_8,"shadow-stack",aaStack_18);
    __n = *(size_t *)((long)*puVar6 + -0x18);
    if (__n == *(size_t *)((long)local_8 + -0x18)) {
      iVar5 = memcmp((void *)*puVar6,local_8,__n);
      bVar3 = iVar5 != 0;
    }
    if ((allocator *)((long)local_8 + -0x18) !=
        (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar7 = (int *)((long)local_8 + -8);
      do {
        iVar5 = *piVar7;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar2) {
          *piVar7 = iVar5 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)((long)local_8 + -0x18));
      }
    }
    if (!bVar3) {
      uVar4 = FUN_00ba208c(param_1,param_2);
      return uVar4;
    }
  }
  return 0;
}

