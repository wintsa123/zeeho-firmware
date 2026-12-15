// 功能：功能未能确认；可见对 std::string::string、std::string::assign 的调用。
// rea decompile_all
// name: FUN_0100807c
// address: 0x100807c
// body: available
// range: 0x100807c-0x100821f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01008210) */
/* WARNING: Removing unreachable block (ram,0x01008200) */

void FUN_0100807c(double *param_1)

{
  double *pdVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  char cVar7;
  bool bVar8;
  double *pdVar9;
  string *this;
  int *piVar10;
  string *this_00;
  long local_10;
  long local_8;
  
  this = (string *)(param_1 + 4);
  this_00 = (string *)(param_1 + 5);
  dVar3 = *param_1;
  dVar5 = param_1[1];
  dVar4 = param_1[2];
  dVar6 = param_1[3];
  std::string::string((string *)&local_10,this);
  std::string::string((string *)&local_8,this_00);
  pdVar9 = param_1;
  if (dVar3 < param_1[-6]) {
    do {
      param_1 = pdVar9 + -6;
      this = (string *)(pdVar9 + -2);
      this_00 = (string *)(pdVar9 + -1);
      *pdVar9 = *param_1;
      pdVar9[1] = pdVar9[-5];
      pdVar9[2] = pdVar9[-4];
      pdVar9[3] = pdVar9[-3];
      std::string::assign((string *)(pdVar9 + 4),this);
      std::string::assign((string *)(pdVar9 + 5),this_00);
      pdVar1 = pdVar9 + -0xc;
      pdVar9 = param_1;
    } while (dVar3 < *pdVar1);
  }
  param_1[2] = dVar4;
  param_1[3] = dVar6;
  *param_1 = dVar3;
  param_1[1] = dVar5;
  std::string::assign(this,(string *)&local_10);
  std::string::assign(this_00,(string *)&local_8);
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar10 = (int *)(local_8 + -8);
    do {
      iVar2 = *piVar10;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar8) {
        *piVar10 = iVar2 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  if ((allocator *)(local_10 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar10 = (int *)(local_10 + -8);
    do {
      iVar2 = *piVar10;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar8) {
        *piVar10 = iVar2 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10 + -0x18));
    }
  }
  return;
}

