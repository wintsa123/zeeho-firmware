// 功能：功能未能确认；可见对 __throw_bad_alloc、string::string 的调用。
// rea decompile_all
// name: std::vector<std::string,std::allocator<std::string>>::_M_assign_aux<llvm::StringRef*>
// address: 0xfa53d0
// body: available
// range: 0xfa53d0-0xfa599f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfa599c to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00fa592c) */
/* WARNING: Removing unreachable block (ram,0x00fa5904) */
/* WARNING: Removing unreachable block (ram,0x00fa5918) */
/* WARNING: Removing unreachable block (ram,0x00fa5920) */
/* WARNING: Removing unreachable block (ram,0x00fa568c) */
/* WARNING: Removing unreachable block (ram,0x00fa564c) */
/* WARNING: Removing unreachable block (ram,0x00fa5694) */
/* WARNING: Removing unreachable block (ram,0x00fa565c) */
/* WARNING: Removing unreachable block (ram,0x00fa5974) */
/* WARNING: Removing unreachable block (ram,0x00fa5988) */
/* WARNING: Removing unreachable block (ram,0x00fa567c) */
/* WARNING: Removing unreachable block (ram,0x00fa581c) */
/* WARNING: Removing unreachable block (ram,0x00fa57f4) */
/* WARNING: Removing unreachable block (ram,0x00fa5808) */
/* WARNING: Removing unreachable block (ram,0x00fa5810) */
/* WARNING: Removing unreachable block (ram,0x00fa5448) */
/* WARNING: Removing unreachable block (ram,0x00fa552c) */
/* WARNING: Removing unreachable block (ram,0x00fa54ec) */
/* WARNING: Removing unreachable block (ram,0x00fa5534) */
/* WARNING: Removing unreachable block (ram,0x00fa5560) */
/* WARNING: Removing unreachable block (ram,0x00fa5574) */
/* WARNING: Removing unreachable block (ram,0x00fa551c) */
/* void std::vector<std::string, std::allocator<std::string >
   >::_M_assign_aux<llvm::StringRef*>(llvm::StringRef*, llvm::StringRef*, std::forward_iterator_tag)
    */

void std::vector<std::string,std::allocator<std::string>>::_M_assign_aux<llvm::StringRef*>
               (undefined8 *param_1,long *param_2,long *param_3)

{
  string *psVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  string *psVar5;
  int *piVar6;
  char *pcVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  string *psVar12;
  ulong uVar13;
  allocator aaStack_10 [8];
  undefined1 *local_8;
  
  psVar12 = (string *)*param_1;
  uVar13 = (long)param_3 - (long)param_2 >> 4;
  if ((ulong)(param_1[2] - (long)psVar12 >> 3) < uVar13) {
    if (uVar13 == 0) {
      uVar13 = 0;
      psVar12 = (string *)0x0;
    }
    else {
      if (0x1fffffffffffffff < uVar13) {
                    /* WARNING: Subroutine does not return */
        __throw_bad_alloc();
      }
      uVar13 = uVar13 << 3;
      psVar12 = operator_new(uVar13);
    }
    psVar5 = psVar12;
    for (; param_2 != param_3; param_2 = param_2 + 2) {
      if (psVar5 != (string *)0x0) {
        if ((char *)*param_2 == (char *)0x0) {
          *(undefined1 **)psVar5 = &DAT_0140e830;
        }
        else {
          string::string(psVar5,(char *)*param_2,param_2[1],(allocator *)&local_8);
        }
      }
      psVar5 = psVar5 + 8;
    }
    plVar9 = (long *)*param_1;
    plVar11 = (long *)param_1[1];
    if (plVar9 != plVar11) {
      lVar8 = *plVar9;
      while( true ) {
        if ((allocator *)(lVar8 + -0x18) != (allocator *)&string::_Rep::_S_empty_rep_storage) {
          piVar6 = (int *)(lVar8 + -8);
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
            string::_Rep::_M_destroy((allocator *)(lVar8 + -0x18));
          }
        }
        plVar9 = plVar9 + 1;
        if (plVar11 == plVar9) break;
        lVar8 = *plVar9;
      }
      plVar11 = (long *)*param_1;
    }
    if (plVar11 != (long *)0x0) {
      operator_delete(plVar11);
    }
    *param_1 = psVar12;
    param_1[1] = psVar12 + uVar13;
    param_1[2] = psVar12 + uVar13;
    return;
  }
  psVar5 = (string *)param_1[1];
  uVar10 = (long)psVar5 - (long)psVar12 >> 3;
  if (uVar10 < uVar13) {
    plVar9 = param_2 + uVar10 * 2;
    if (0 < (long)(uVar10 * 0x10)) {
      do {
        if ((char *)*param_2 == (char *)0x0) {
          local_8 = &DAT_0140e830;
          string::swap(psVar12,(string *)&local_8);
        }
        else {
          string::string((string *)&local_8,(char *)*param_2,param_2[1],aaStack_10);
          string::swap(psVar12,(string *)&local_8);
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
        param_2 = param_2 + 2;
        psVar12 = psVar12 + 8;
      } while (param_2 != plVar9);
      psVar5 = (string *)param_1[1];
    }
    if (param_3 != plVar9) {
      do {
        if (psVar5 != (string *)0x0) {
          if ((char *)*plVar9 == (char *)0x0) {
            *(undefined1 **)psVar5 = &DAT_0140e830;
          }
          else {
            string::string(psVar5,(char *)*plVar9,plVar9[1],(allocator *)&local_8);
          }
        }
        plVar9 = plVar9 + 2;
        psVar5 = psVar5 + 8;
      } while (param_3 != plVar9);
    }
    param_1[1] = psVar5;
    return;
  }
  if ((long)uVar13 < 1) {
LAB_00fa5884:
    if (psVar12 != psVar5) {
      lVar8 = *(long *)psVar12;
      psVar1 = psVar12;
      while( true ) {
        if ((allocator *)(lVar8 + -0x18) != (allocator *)&string::_Rep::_S_empty_rep_storage) {
          piVar6 = (int *)(lVar8 + -8);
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
            string::_Rep::_M_destroy((allocator *)(lVar8 + -0x18));
          }
        }
        psVar1 = psVar1 + 8;
        if (psVar1 == psVar5) break;
        lVar8 = *(long *)psVar1;
      }
    }
    param_1[1] = psVar12;
    return;
  }
  pcVar7 = (char *)*param_2;
  psVar5 = psVar12;
  if (pcVar7 == (char *)0x0) goto LAB_00fa55f4;
  do {
    string::string((string *)&local_8,pcVar7,param_2[1],aaStack_10);
    string::swap(psVar5,(string *)&local_8);
    while( true ) {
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
      param_2 = param_2 + 2;
      psVar5 = psVar5 + 8;
      if (param_2 == param_3) {
        psVar5 = (string *)param_1[1];
        psVar12 = psVar12 + uVar13 * 8;
        goto LAB_00fa5884;
      }
      pcVar7 = (char *)*param_2;
      if (pcVar7 != (char *)0x0) break;
LAB_00fa55f4:
      local_8 = &DAT_0140e830;
      string::swap(psVar5,(string *)&local_8);
    }
  } while( true );
}

