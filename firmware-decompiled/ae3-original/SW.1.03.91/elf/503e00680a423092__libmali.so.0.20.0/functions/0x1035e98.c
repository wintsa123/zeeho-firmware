// 功能：功能未能确认；可见对 string::assign、string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: std::stringstream::str
// address: 0x1035e98
// body: available
// range: 0x1035e98-0x1035fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01035fb4) */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x01035f1c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::stringstream::str() const */

void std::stringstream::str(void)

{
  char cVar1;
  bool bVar2;
  long in_x0;
  allocator *paVar3;
  ulong uVar4;
  int *piVar5;
  int iVar6;
  string *in_x8;
  undefined1 auStack_18 [16];
  char *local_8;
  
  *(undefined1 **)in_x8 = &DAT_0140e830;
  uVar4 = *(ulong *)(in_x0 + 0x40);
  if (uVar4 == 0) {
                    /* try { // try from 01035f84 to 01035f87 has its CatchHandler @ 01036008 */
    string::assign(in_x8,(string *)(in_x0 + 0x60));
  }
  else {
    if (*(ulong *)(in_x0 + 0x30) < uVar4) {
                    /* try { // try from 01035f1c to 01035f1f has its CatchHandler @ 01036008 */
      local_8 = string::_S_construct<char*>(in_x0,uVar4,auStack_18,0);
                    /* try { // try from 01035f2c to 01035f2f has its CatchHandler @ 01036010 */
      string::assign(in_x8,(string *)&local_8);
      paVar3 = (allocator *)(local_8 + -0x18);
      if (paVar3 == (allocator *)&string::_Rep::_S_empty_rep_storage) {
        return;
      }
      piVar5 = (int *)(local_8 + -8);
      do {
        iVar6 = *piVar5;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    else {
                    /* try { // try from 01035ee0 to 01035ee3 has its CatchHandler @ 01036008 */
      local_8 = string::_S_construct<char*>(in_x0,*(ulong *)(in_x0 + 0x30),auStack_18,0);
                    /* try { // try from 01035ef0 to 01035ef3 has its CatchHandler @ 01035fc4 */
      string::assign(in_x8,(string *)&local_8);
      paVar3 = (allocator *)(local_8 + -0x18);
      if (paVar3 == (allocator *)&string::_Rep::_S_empty_rep_storage) {
        return;
      }
      piVar5 = (int *)(local_8 + -8);
      do {
        iVar6 = *piVar5;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    if (iVar6 < 1) {
      string::_Rep::_M_destroy(paVar3);
    }
  }
  return;
}

