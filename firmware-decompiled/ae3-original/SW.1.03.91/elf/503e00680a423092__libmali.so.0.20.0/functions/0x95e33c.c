// 功能：vector：执行赋值操作。
// rea decompile_all
// name: std::vector<std::string,std::allocator<std::string>>::operator=
// address: 0x95e33c
// body: available
// range: 0x95e33c-0x95e62f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x95e62c to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0095e5f0) */
/* WARNING: Removing unreachable block (ram,0x0095e5c8) */
/* WARNING: Removing unreachable block (ram,0x0095e5dc) */
/* WARNING: Removing unreachable block (ram,0x0095e5e4) */
/* WARNING: Removing unreachable block (ram,0x0095e3e0) */
/* WARNING: Removing unreachable block (ram,0x0095e4e0) */
/* WARNING: Removing unreachable block (ram,0x0095e4b8) */
/* WARNING: Removing unreachable block (ram,0x0095e4cc) */
/* WARNING: Removing unreachable block (ram,0x0095e4d4) */
/* std::vector<std::string, std::allocator<std::string >
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<std::string, std::allocator<std::string > > const&) */

vector<std::string,std::allocator<std::string>> * __thiscall
std::vector<std::string,std::allocator<std::string>>::operator=
          (vector<std::string,std::allocator<std::string>> *this,vector *param_1)

{
  string *psVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  allocator *paVar6;
  ulong uVar7;
  int *piVar8;
  string *psVar9;
  long *plVar10;
  string *psVar11;
  long *plVar12;
  string *psVar13;
  string *psVar14;
  ulong uVar15;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  psVar9 = *(string **)param_1;
  psVar14 = *(string **)(param_1 + 8);
  psVar11 = *(string **)this;
  uVar15 = (long)psVar14 - (long)psVar9;
  uVar7 = (long)uVar15 >> 3;
  if ((ulong)(*(long *)(this + 0x10) - (long)psVar11 >> 3) < uVar7) {
    psVar11 = (string *)0x0;
    psVar13 = psVar11;
    if (uVar7 != 0) {
      if (0x1fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
        __throw_bad_alloc();
      }
      psVar11 = operator_new(uVar15);
      psVar13 = psVar11;
    }
    for (; psVar9 != psVar14; psVar9 = psVar9 + 8) {
      if (psVar11 != (string *)0x0) {
        string::string(psVar11,psVar9);
      }
      psVar11 = psVar11 + 8;
    }
    plVar10 = *(long **)this;
    plVar12 = *(long **)(this + 8);
    if (plVar10 != plVar12) {
      lVar5 = *plVar10;
      while( true ) {
        if ((allocator *)(lVar5 + -0x18) != (allocator *)&string::_Rep::_S_empty_rep_storage) {
          piVar8 = (int *)(lVar5 + -8);
          do {
            iVar2 = *piVar8;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
            if (bVar4) {
              *piVar8 = iVar2 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar2 < 1) {
            string::_Rep::_M_destroy((allocator *)(lVar5 + -0x18));
          }
        }
        plVar10 = plVar10 + 1;
        if (plVar12 == plVar10) break;
        lVar5 = *plVar10;
      }
      plVar12 = *(long **)this;
    }
    if (plVar12 != (long *)0x0) {
      operator_delete(plVar12);
    }
    *(string **)this = psVar13;
    *(string **)(this + 0x10) = psVar13 + uVar15;
    *(string **)(this + 8) = psVar13 + uVar15;
    return this;
  }
  psVar13 = *(string **)(this + 8);
  lVar5 = (long)psVar13 - (long)psVar11;
  if ((ulong)(lVar5 >> 3) < uVar7) {
    if (0 < lVar5 >> 3) {
      do {
        psVar14 = psVar11 + 8;
        string::assign(psVar11,psVar9);
        psVar9 = psVar9 + 8;
        psVar11 = psVar14;
      } while (psVar14 != psVar13);
      psVar13 = *(string **)(this + 8);
      psVar11 = *(string **)this;
      psVar9 = *(string **)param_1;
      psVar14 = *(string **)(param_1 + 8);
      lVar5 = (long)psVar13 - (long)psVar11;
    }
    psVar9 = psVar9 + lVar5;
    if (psVar9 == psVar14) goto LAB_0095e498;
    do {
      if (psVar13 != (string *)0x0) {
        string::string(psVar13,psVar9);
      }
      psVar9 = psVar9 + 8;
      psVar13 = psVar13 + 8;
    } while (psVar9 != psVar14);
  }
  else {
    if (0 < (long)uVar7) {
      psVar13 = psVar11;
      do {
        psVar1 = psVar9 + 8;
        string::assign(psVar13,psVar9);
        psVar9 = psVar1;
        psVar13 = psVar13 + 8;
      } while (psVar1 != psVar14);
      psVar13 = *(string **)(this + 8);
      psVar11 = psVar11 + uVar15;
    }
    for (; psVar11 != psVar13; psVar11 = psVar11 + 8) {
      paVar6 = (allocator *)(*(long *)psVar11 + -0x18);
      if (paVar6 != (allocator *)&string::_Rep::_S_empty_rep_storage) {
        piVar8 = (int *)(*(long *)psVar11 + -8);
        do {
          iVar2 = *piVar8;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar4) {
            *piVar8 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 < 1) {
          string::_Rep::_M_destroy(paVar6);
        }
      }
    }
  }
  psVar11 = *(string **)this;
LAB_0095e498:
  *(string **)(this + 8) = psVar11 + uVar15;
  return this;
}

