// 功能：功能未能确认；可见对 ostream::sentry::sentry、__throw_bad_cast 的调用。
// rea decompile_all
// name: std::__ostream_insert<char,std::char_traits<char>>
// address: 0x104e4c4
// body: available
// range: 0x104e4c4-0x104e88b inclusive
// range: 0x104e8bc-0x104e8c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x104e8bc to 0x107c56c std::__throw_bad_cast (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x104e8c0 to 0x107c56c std::__throw_bad_cast (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::__ostream_insert<char, std::char_traits<char> >(std::ostream&, char const*,
   long) */

ostream * std::__ostream_insert<char,std::char_traits<char>>
                    (ostream *param_1,char *param_2,long param_3)

{
  ios *piVar1;
  bool bVar2;
  char cVar3;
  ostream oVar4;
  int iVar5;
  ostream *poVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  ctype<char> *pcVar10;
  sentry local_10 [8];
  long *local_8;
  
  ostream::sentry::sentry(local_10,param_1);
  if (local_10[0] == (sentry)0x0) goto LAB_0104e544;
  poVar6 = param_1 + *(long *)(*(long *)param_1 + -0x18);
  lVar9 = *(long *)(poVar6 + 0x10);
  if (param_3 < lVar9) {
    bVar2 = (*(uint *)(poVar6 + 0x18) & 0xb0) != 0x20;
    if (bVar2) {
      lVar8 = lVar9 - param_3;
      if (poVar6[0xe1] == (ostream)0x0) {
        pcVar10 = *(ctype<char> **)(poVar6 + 0xf0);
        if (pcVar10 == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
          __throw_bad_cast();
        }
        if (pcVar10[0x38] == (ctype<char>)0x0) {
          ctype<char>::_M_widen_init(pcVar10);
          oVar4 = (ostream)0x20;
          if (*(code **)(*(long *)pcVar10 + 0x30) != ctype<char>::do_widen) {
            oVar4 = (ostream)(**(code **)(*(long *)pcVar10 + 0x30))(pcVar10,0x20);
          }
        }
        else {
          oVar4 = *(ostream *)(pcVar10 + 0x59);
        }
        poVar6[0xe0] = oVar4;
        poVar6[0xe1] = (ostream)0x1;
        poVar6 = param_1 + *(long *)(*(long *)param_1 + -0x18);
      }
      else {
        oVar4 = poVar6[0xe0];
      }
      if (0 < lVar8) {
        while( true ) {
          plVar7 = *(long **)(poVar6 + 0xe8);
          if ((ostream *)plVar7[5] < (ostream *)plVar7[6]) {
            *(ostream *)plVar7[5] = oVar4;
            plVar7[5] = plVar7[5] + 1;
          }
          else {
            iVar5 = (**(code **)(*plVar7 + 0x68))(plVar7,oVar4);
            if (iVar5 == -1) {
              ios::clear((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),
                         *(uint *)((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)) + 0x20) |
                         1);
              poVar6 = param_1 + *(long *)(*(long *)param_1 + -0x18);
              goto LAB_0104e538;
            }
          }
          lVar8 = lVar8 + -1;
          if (lVar8 == 0) break;
          poVar6 = param_1 + *(long *)(*(long *)param_1 + -0x18);
        }
        poVar6 = param_1 + *(long *)(*(long *)param_1 + -0x18);
      }
    }
LAB_0104e538:
    if (*(int *)(poVar6 + 0x20) == 0) {
      lVar8 = (**(code **)(**(long **)(poVar6 + 0xe8) + 0x60))
                        (*(long **)(poVar6 + 0xe8),param_2,param_3);
      if (param_3 != lVar8) {
        ios::clear((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),
                   *(uint *)((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)) + 0x20) | 1);
      }
      if (bVar2) goto LAB_0104e5e4;
      poVar6 = param_1 + *(long *)(*(long *)param_1 + -0x18);
      if (*(int *)(poVar6 + 0x20) == 0) {
        lVar9 = lVar9 - param_3;
        if (poVar6[0xe1] == (ostream)0x0) {
          pcVar10 = *(ctype<char> **)(poVar6 + 0xf0);
          if (pcVar10 == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0104e8bc to 0104e8c3 has its CatchHandler @ 0104e88c */
            __throw_bad_cast();
          }
          if (pcVar10[0x38] == (ctype<char>)0x0) {
            ctype<char>::_M_widen_init(pcVar10);
            oVar4 = (ostream)0x20;
            if (*(code **)(*(long *)pcVar10 + 0x30) != ctype<char>::do_widen) {
              oVar4 = (ostream)(**(code **)(*(long *)pcVar10 + 0x30))(pcVar10,0x20);
            }
          }
          else {
            oVar4 = *(ostream *)(pcVar10 + 0x59);
          }
          poVar6[0xe0] = oVar4;
          poVar6[0xe1] = (ostream)0x1;
          poVar6 = param_1 + *(long *)(*(long *)param_1 + -0x18);
        }
        else {
          oVar4 = poVar6[0xe0];
        }
        if (0 < lVar9) {
          while( true ) {
            plVar7 = *(long **)(poVar6 + 0xe8);
            if ((ostream *)plVar7[5] < (ostream *)plVar7[6]) {
              *(ostream *)plVar7[5] = oVar4;
              plVar7[5] = plVar7[5] + 1;
            }
            else {
                    /* try { // try from 0104e794 to 0104e883 has its CatchHandler @ 0104e88c */
              iVar5 = (**(code **)(*plVar7 + 0x68))(plVar7,oVar4);
              if (iVar5 == -1) {
                lVar8 = *(long *)param_1;
                goto LAB_0104e5cc;
              }
            }
            lVar9 = lVar9 + -1;
            lVar8 = *(long *)param_1;
            if (lVar9 == 0) break;
            poVar6 = param_1 + *(long *)(lVar8 + -0x18);
          }
          goto LAB_0104e5e8;
        }
      }
    }
  }
  else {
                    /* try { // try from 0104e5bc to 0104e6df has its CatchHandler @ 0104e88c */
    lVar9 = (**(code **)(**(long **)(poVar6 + 0xe8) + 0x60))
                      (*(long **)(poVar6 + 0xe8),param_2,param_3);
    lVar8 = *(long *)param_1;
    if (param_3 != lVar9) {
LAB_0104e5cc:
      ios::clear((ios *)(param_1 + *(long *)(lVar8 + -0x18)),
                 *(uint *)((ios *)(param_1 + *(long *)(lVar8 + -0x18)) + 0x20) | 1);
LAB_0104e5e4:
      lVar8 = *(long *)param_1;
    }
LAB_0104e5e8:
    poVar6 = param_1 + *(long *)(lVar8 + -0x18);
  }
  *(undefined8 *)(poVar6 + 0x10) = 0;
LAB_0104e544:
  plVar7 = local_8;
  lVar9 = *(long *)(*local_8 + -0x18);
  if (((((*(uint *)((long)local_8 + lVar9 + 0x18) >> 0xd & 1) == 0) ||
       (cVar3 = uncaught_exception(), cVar3 != '\0')) ||
      (plVar7 = *(long **)((long)plVar7 + lVar9 + 0xe8), plVar7 == (long *)0x0)) ||
     (iVar5 = (**(code **)(*plVar7 + 0x30))(), iVar5 != -1)) {
    return param_1;
  }
  piVar1 = (ios *)((long)local_8 + *(long *)(*local_8 + -0x18));
  ios::clear(piVar1,*(uint *)(piVar1 + 0x20) | 1);
  return param_1;
}

