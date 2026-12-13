// 功能：功能未能确认；可见对 string::string、string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: std::vector<std::string,std::allocator<std::string>>::_M_emplace_back_aux<std::string_const&>
// address: 0xa48068
// body: available
// range: 0xa48068-0xa48247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a48150) */
/* WARNING: Removing unreachable block (ram,0x00a48208) */
/* WARNING: Removing unreachable block (ram,0x00a481e0) */
/* WARNING: Removing unreachable block (ram,0x00a481f4) */
/* WARNING: Removing unreachable block (ram,0x00a481fc) */
/* void std::vector<std::string, std::allocator<std::string > >::_M_emplace_back_aux<std::string
   const&>(std::string const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::_M_emplace_back_aux<std::string_const&>
          (vector<std::string,std::allocator<std::string>> *this,string *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  allocator *paVar7;
  int *piVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  ulong uVar13;
  long *plVar14;
  
  plVar10 = *(long **)this;
  plVar12 = *(long **)(this + 8);
  lVar5 = (long)plVar12 - (long)plVar10;
  uVar9 = lVar5 >> 3;
  if (uVar9 == 0) {
    uVar13 = 8;
  }
  else {
    uVar4 = uVar9 * 2;
    uVar13 = 0xfffffffffffffff8;
    if ((uVar9 <= uVar4) && (uVar4 < 0x2000000000000000)) {
      uVar13 = uVar9 << 4;
      plVar14 = (long *)&DAT_00000008;
      plVar6 = (long *)0x0;
      if (uVar4 == 0) goto LAB_00a480c8;
    }
  }
  plVar6 = operator_new(uVar13);
  plVar12 = *(long **)(this + 8);
  plVar10 = *(long **)this;
  plVar14 = plVar6 + 1;
  lVar5 = (long)plVar12 - (long)plVar10;
LAB_00a480c8:
  if ((string *)((long)plVar6 + lVar5) != (string *)0x0) {
    string::string((string *)((long)plVar6 + lVar5),param_1);
    plVar12 = *(long **)(this + 8);
    plVar10 = *(long **)this;
  }
  if (plVar10 != plVar12) {
    plVar14 = plVar10;
    plVar11 = plVar6;
    do {
      if (plVar11 != (long *)0x0) {
        *plVar11 = *plVar14;
        *plVar14 = (long)&DAT_0140e830;
      }
      plVar14 = plVar14 + 1;
      plVar11 = plVar11 + 1;
    } while (plVar14 != plVar12);
    plVar11 = *(long **)this;
    uVar9 = (long)plVar12 - (long)(plVar10 + 1);
    plVar12 = *(long **)(this + 8);
    plVar14 = (long *)((long)plVar6 + (uVar9 & 0xfffffffffffffff8) + 0x10);
    if (plVar11 != plVar12) {
      do {
        while( true ) {
          paVar7 = (allocator *)(*plVar11 + -0x18);
          if (paVar7 != (allocator *)&string::_Rep::_S_empty_rep_storage) break;
LAB_00a48154:
          plVar11 = plVar11 + 1;
          if (plVar12 == plVar11) goto LAB_00a481a8;
        }
        piVar8 = (int *)(*plVar11 + -8);
        do {
          iVar1 = *piVar8;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar3) {
            *piVar8 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (0 < iVar1) goto LAB_00a48154;
        plVar11 = plVar11 + 1;
        string::_Rep::_M_destroy(paVar7);
      } while (plVar12 != plVar11);
LAB_00a481a8:
      plVar12 = *(long **)this;
    }
  }
  if (plVar12 != (long *)0x0) {
    operator_delete(plVar12);
  }
  *(long **)this = plVar6;
  *(long **)(this + 8) = plVar14;
  *(ulong *)(this + 0x10) = (long)plVar6 + uVar13;
  return;
}

