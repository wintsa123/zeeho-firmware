// 功能：构造 system_error 对象。
// rea decompile_all
// name: std::system_error::system_error
// address: 0x1074478
// body: available
// range: 0x1074478-0x107468b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0107466c) */
/* WARNING: Removing unreachable block (ram,0x0107467c) */
/* WARNING: Removing unreachable block (ram,0x0107465c) */
/* std::system_error::system_error(std::error_code, std::string const&) */

void __thiscall
std::system_error::system_error(system_error *this,ulong param_2,long *param_3,string *param_4)

{
  ulong uVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  int *piVar6;
  long local_18;
  char *local_10;
  long local_8;
  
  string::string((string *)&local_10,param_4);
                    /* try { // try from 010744b8 to 010744bb has its CatchHandler @ 010746b8 */
  string::append((string *)&local_10,": ",2);
                    /* try { // try from 010744d4 to 010744d7 has its CatchHandler @ 0107468c */
  (**(code **)(*param_3 + 0x18))((string *)&local_8,param_3,param_2 & 0xffffffff);
  uVar1 = *(ulong *)(local_10 + -0x18) + *(long *)(local_8 + -0x18);
  if ((*(ulong *)(local_10 + -0x10) < uVar1) && (uVar1 <= *(ulong *)(local_8 + -0x10))) {
                    /* try { // try from 010745ac to 010745af has its CatchHandler @ 01074724 */
    plVar5 = (long *)string::insert((string *)&local_8,0,local_10,*(ulong *)(local_10 + -0x18));
  }
  else {
                    /* try { // try from 0107450c to 0107450f has its CatchHandler @ 01074724 */
    plVar5 = (long *)string::append((string *)&local_10,(string *)&local_8);
  }
  local_18 = *plVar5;
  *plVar5 = (long)&DAT_0140e830;
                    /* try { // try from 01074538 to 0107453b has its CatchHandler @ 010746e4 */
  runtime_error::runtime_error((runtime_error *)this,(string *)&local_18);
  if ((allocator *)(local_18 + -0x18) != (allocator *)&string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(local_18 + -8);
    do {
      iVar2 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
      string::_Rep::_M_destroy((allocator *)(local_18 + -0x18));
    }
  }
  if ((allocator *)(local_8 + -0x18) != (allocator *)&string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(local_8 + -8);
    do {
      iVar2 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
      string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  if ((allocator *)(local_10 + -0x18) != (allocator *)&string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(local_10 + -8);
    do {
      iVar2 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
      string::_Rep::_M_destroy((allocator *)(local_10 + -0x18));
    }
  }
  *(ulong *)(this + 0x10) = param_2;
  *(long **)(this + 0x18) = param_3;
  *(undefined ***)this = &PTR__system_error_013b3ce0;
  return;
}

