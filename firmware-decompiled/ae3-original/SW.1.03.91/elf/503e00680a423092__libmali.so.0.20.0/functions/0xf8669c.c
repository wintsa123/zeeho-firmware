// 功能：功能未能确认；可见对 std::__throw_bad_alloc、std::string::string 的调用。
// rea decompile_all
// name: FUN_00f8669c
// address: 0xf8669c
// body: available
// range: 0xf8669c-0xf8687b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf86878 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f8678c) */
/* WARNING: Removing unreachable block (ram,0x00f86830) */
/* WARNING: Removing unreachable block (ram,0x00f86808) */
/* WARNING: Removing unreachable block (ram,0x00f8681c) */
/* WARNING: Removing unreachable block (ram,0x00f86824) */

void FUN_00f8669c(long param_1,string *param_2,long param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  allocator *paVar4;
  undefined8 *puVar5;
  long lVar6;
  int *piVar7;
  string *psVar8;
  string *psVar9;
  long lVar10;
  ulong uVar11;
  string *local_18;
  string *local_10;
  string *local_8;
  
  psVar8 = (string *)0x0;
  uVar11 = param_3 * 8;
  local_18 = (string *)0x0;
  local_10 = (string *)0x0;
  local_8 = (string *)0x0;
  psVar9 = param_2 + uVar11;
  lVar10 = *(long *)(param_1 + 0x100);
  if ((long)uVar11 >> 3 != 0) {
    if (0x1fffffffffffffff < (ulong)((long)uVar11 >> 3)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    psVar8 = operator_new(uVar11);
  }
  local_8 = psVar8 + uVar11;
  local_18 = psVar8;
  for (; param_2 != psVar9; param_2 = param_2 + 8) {
    if (psVar8 != (string *)0x0) {
      std::string::string(psVar8,param_2);
    }
    psVar8 = psVar8 + 8;
  }
  puVar5 = *(undefined8 **)(lVar10 + 0x88);
  local_10 = psVar8;
  if (puVar5 == *(undefined8 **)(lVar10 + 0x90)) {
    std::
    vector<std::vector<std::string,std::allocator<std::string>>,std::allocator<std::vector<std::string,std::allocator<std::string>>>>
    ::_M_emplace_back_aux<std::vector<std::string,std::allocator<std::string>>>
              ((vector<std::vector<std::string,std::allocator<std::string>>,std::allocator<std::vector<std::string,std::allocator<std::string>>>>
                *)(lVar10 + 0x80),(vector *)&local_18);
  }
  else {
    lVar6 = 0;
    if (puVar5 != (undefined8 *)0x0) {
      *puVar5 = 0;
      puVar5[1] = 0;
      *puVar5 = local_18;
      puVar5[2] = 0;
      puVar5[1] = psVar8;
      local_18 = (string *)0x0;
      puVar5[2] = local_8;
      local_10 = (string *)0x0;
      lVar6 = *(long *)(lVar10 + 0x88);
      local_8 = (string *)0x0;
    }
    *(long *)(lVar10 + 0x88) = lVar6 + 0x18;
  }
  psVar9 = local_10;
  psVar8 = local_18;
  if (local_18 != local_10) {
    do {
      while( true ) {
        paVar4 = (allocator *)(*(long *)psVar8 + -0x18);
        if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00f86790:
        psVar8 = psVar8 + 8;
        if (psVar9 == psVar8) goto LAB_00f867e4;
      }
      piVar7 = (int *)(*(long *)psVar8 + -8);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (0 < iVar1) goto LAB_00f86790;
      psVar8 = psVar8 + 8;
      std::string::_Rep::_M_destroy(paVar4);
    } while (psVar9 != psVar8);
LAB_00f867e4:
    psVar9 = local_18;
  }
  if (psVar9 != (string *)0x0) {
    operator_delete(psVar9);
  }
  return;
}

