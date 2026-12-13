// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00a55370
// address: 0xa55370
// body: available
// range: 0xa55370-0xa5553f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa5553c to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a55370(long param_1,undefined8 param_2,long param_3,ulong param_4)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  ulong __n;
  int local_24;
  long local_20;
  void *local_18;
  void *local_10;
  void *local_8;
  
  lVar4 = FUN_00a54f30();
  local_18 = (void *)0x0;
  local_10 = (void *)0x0;
  local_8 = (void *)0x0;
  if (param_4 == 0) {
    local_8 = (void *)0x0;
    local_10 = (void *)0x0;
  }
  else {
    if (0x3fffffffffffffff < param_4) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    __n = param_4 * 4;
    local_18 = operator_new(__n);
    pvVar2 = (void *)((long)local_18 + __n);
    local_8 = pvVar2;
    memset(local_18,0,__n);
    local_10 = pvVar2;
    if ((int)param_4 != 0) {
      lVar8 = 0;
      do {
        plVar5 = *(long **)(param_1 + 0x218);
        plVar11 = *(long **)(param_1 + 0x220);
        local_20 = *(long *)(lVar8 * 2 + param_3);
        piVar7 = (int *)((long)local_18 + lVar8);
        iVar6 = (int)((long)plVar11 - (long)plVar5 >> 3);
        if (iVar6 == 0) {
LAB_00a554bc:
          if (plVar11 == *(long **)(param_1 + 0x228)) {
            FUN_00a50f34(param_1 + 0x218,&local_20);
            lVar10 = *(long *)(param_1 + 0x220);
            plVar5 = *(long **)(param_1 + 0x218);
          }
          else {
            if (plVar11 == (long *)0x0) {
              lVar10 = 0;
            }
            else {
              *plVar11 = local_20;
              lVar10 = *(long *)(param_1 + 0x220);
              plVar5 = *(long **)(param_1 + 0x218);
            }
            lVar10 = lVar10 + 8;
            *(long *)(param_1 + 0x220) = lVar10;
          }
          iVar3 = (int)((ulong)(lVar10 - (long)plVar5) >> 3);
        }
        else if (local_20 == *plVar5) {
          iVar3 = 1;
        }
        else {
          iVar1 = 0;
          plVar9 = plVar5;
          do {
            iVar3 = iVar1;
            plVar9 = plVar9 + 1;
            iVar1 = iVar3 + 1;
            if (iVar6 == iVar1) goto LAB_00a554bc;
          } while (local_20 != *plVar9);
          iVar3 = iVar3 + 2;
        }
        lVar8 = lVar8 + 4;
        *piVar7 = iVar3;
      } while (lVar8 != ((ulong)((int)param_4 - 1) + 1) * 4);
    }
  }
  local_24 = FUN_00a52394(param_1,&local_18);
  piVar7 = *(int **)(lVar4 + 0x68);
  if (piVar7 == *(int **)(lVar4 + 0x70)) {
    std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
              ((vector<int,std::allocator<int>> *)(lVar4 + 0x60),&local_24);
  }
  else {
    lVar8 = 0;
    if (piVar7 != (int *)0x0) {
      *piVar7 = local_24;
      lVar8 = *(long *)(lVar4 + 0x68);
    }
    *(long *)(lVar4 + 0x68) = lVar8 + 4;
  }
  if (local_18 != (void *)0x0) {
    operator_delete(local_18);
  }
  return;
}

