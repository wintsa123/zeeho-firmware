// 功能：功能未能确认；可见对 string::assign、string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: std::future_error::what
// address: 0x1081e80
// body: available
// range: 0x1081e80-0x1081fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01081fd4) */
/* std::future_error::what() const */

undefined1 * __thiscall std::future_error::what(future_error *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined1 *puVar4;
  int *piVar5;
  code *pcVar6;
  undefined1 *local_8;
  
  pcVar6 = *(code **)(**(long **)(this + 0x18) + 0x18);
  if (pcVar6 == FUN_01081d60) {
    local_8 = &DAT_0140e830;
    switch(*(undefined4 *)(this + 0x10)) {
    case 1:
      string::assign((string *)&local_8,"Future already retrieved",0x18);
      puVar4 = local_8;
      break;
    case 2:
      string::assign((string *)&local_8,"Promise already satisfied",0x19);
      puVar4 = local_8;
      break;
    case 3:
                    /* try { // try from 01081f84 to 01081fcf has its CatchHandler @ 01081fe4 */
      string::assign((string *)&local_8,"No associated state",0x13);
      puVar4 = local_8;
      break;
    case 4:
      string::assign((string *)&local_8,"Broken promise",0xe);
      puVar4 = local_8;
      break;
    default:
                    /* try { // try from 01081ed8 to 01081edb has its CatchHandler @ 01081fe4 */
      string::assign((string *)&local_8,"Unknown error",0xd);
      puVar4 = local_8;
    }
  }
  else {
    (*pcVar6)(&local_8,*(long **)(this + 0x18));
    puVar4 = local_8;
  }
  if ((allocator *)(puVar4 + -0x18) != (allocator *)&string::_Rep::_S_empty_rep_storage) {
    piVar5 = (int *)(puVar4 + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      local_8 = puVar4;
      string::_Rep::_M_destroy((allocator *)(puVar4 + -0x18));
    }
  }
  return puVar4;
}

