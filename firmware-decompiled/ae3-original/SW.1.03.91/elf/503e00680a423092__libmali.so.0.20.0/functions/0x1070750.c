// 功能：wstring：执行赋值操作。
// rea decompile_all
// name: std::wstring::operator=
// address: 0x1070750
// body: available
// range: 0x1070750-0x1070753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01070744) */
/* WARNING: Removing unreachable block (ram,0x01070734) */
/* std::wstring::TEMPNAMEPLACEHOLDERVALUE(std::wstring const&) */

wstring * __thiscall std::wstring::operator=(wstring *this,wstring *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  allocator aaStack_8 [8];
  
  lVar4 = *(long *)this;
  lVar6 = *(long *)param_1;
  if (lVar4 != lVar6) {
    if (*(int *)(lVar6 + -8) < 0) {
      lVar6 = _Rep::_M_clone((_Rep *)(lVar6 + -0x18),aaStack_8,0);
      lVar4 = *(long *)this;
    }
    else if ((_Rep *)(lVar6 + -0x18) != (_Rep *)&_Rep::_S_empty_rep_storage) {
      piVar5 = (int *)(lVar6 + -8);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar3) {
          *piVar5 = *piVar5 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      lVar4 = *(long *)this;
    }
    if ((undefined8 *)(lVar4 + -0x18) != &_Rep::_S_empty_rep_storage) {
      piVar5 = (int *)(lVar4 + -8);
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
        operator_delete((undefined8 *)(lVar4 + -0x18));
        *(long *)this = lVar6;
        return this;
      }
    }
    *(long *)this = lVar6;
  }
  return this;
}

