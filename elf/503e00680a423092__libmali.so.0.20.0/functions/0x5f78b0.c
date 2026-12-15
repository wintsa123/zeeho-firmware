// 功能：功能未能确认；可见对 std::__throw_out_of_range_fmt 的调用。
// rea decompile_all
// name: FUN_005f78b0
// address: 0x5f78b0
// body: available
// range: 0x5f78b0-0x5f7acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5f7acc to 0x107c96c std::__throw_out_of_range_fmt (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005f78b0(long *param_1,long param_2,undefined4 param_3)

{
  char *pcVar1;
  short sVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  char *pcVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  short *psVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  
  lVar13 = *(long *)(*(long *)(param_2 + 8) + 8);
  lVar12 = *(long *)(*(long *)(param_2 + 8) + 0x20) + 0x18;
  if ((lVar12 != lVar13) && (**(short **)(lVar13 + 0x18) == 0x10)) {
    lVar13 = lVar12;
  }
  lVar12 = *(long *)(param_2 + 0x20);
  do {
    if (lVar13 == lVar12 + 0x18) {
      return;
    }
    pcVar6 = *(char **)(lVar13 + 0x28);
    pcVar1 = pcVar6 + (ulong)*(uint *)(lVar13 + 0x30) * 0x20;
    for (; pcVar6 != pcVar1; pcVar6 = pcVar6 + 0x20) {
      if (((((*pcVar6 == '\0') && (cVar4 = FUN_006cd270(*(undefined4 *)(pcVar6 + 4)), cVar4 == '\0')
            ) && (uVar5 = *(uint *)(pcVar6 + 4), uVar5 != 1 && uVar5 != 4)) &&
          ((uVar5 != 0x109 && (uVar5 != 2)))) && ((pcVar6[3] & 1U) != 0)) {
        lVar7 = param_1[1];
        if (lVar7 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0x5f7a38);
          (*pcVar3)();
        }
        uVar10 = *(uint *)(*(long *)(lVar7 + 8) + (ulong)uVar5 * 0x18 + 0x10);
        lVar14 = (ulong)(uVar10 >> 4) * 2;
        psVar11 = (short *)(*(long *)(lVar7 + 0x38) + lVar14 + 2);
        uVar8 = (ulong)(ushort)(*(short *)(*(long *)(lVar7 + 0x38) + lVar14) +
                               (short)uVar5 * ((ushort)uVar10 & 0xf));
        uVar5 = (uint)*(ushort *)(*(long *)(lVar7 + 0x30) + uVar8 * 4);
        uVar10 = (uint)*(ushort *)(*(long *)(lVar7 + 0x30) + uVar8 * 4 + 2);
        while (uVar5 != 0) {
          uVar9 = (ulong)(uVar5 - 0xc9);
          if (0x3f < uVar9) {
                    /* WARNING: Subroutine does not return */
            std::__throw_out_of_range_fmt
                      ("%s: __position (which is %zu) >= _Nb (which is %zu)","bitset::set",uVar9,
                       0x40);
          }
          *(ulong *)(*param_1 + 0x70) = *(ulong *)(*param_1 + 0x70) | 1L << (uVar5 - 0xc9 & 0x3f);
          *(long *)(*(long *)(*param_1 + 0x80) + uVar9 * 0x10) = param_2;
          *(undefined4 *)(*(long *)(*param_1 + 0x80) + uVar9 * 0x10 + 8) = param_3;
          if (uVar10 == 0) {
            sVar2 = *psVar11;
            psVar11 = psVar11 + 1;
            uVar8 = (ulong)(ushort)(sVar2 + (short)uVar8);
            if ((sVar2 == 0) || (psVar11 == (short *)0x0)) {
              psVar11 = (short *)0x0;
              uVar5 = 0;
            }
            else {
              uVar5 = (uint)*(ushort *)(*(long *)(lVar7 + 0x30) + uVar8 * 4);
              uVar10 = (uint)*(ushort *)(*(long *)(lVar7 + 0x30) + uVar8 * 4 + 2);
            }
          }
          else {
            uVar5 = uVar10;
            uVar10 = 0;
          }
        }
      }
    }
    lVar14 = *(long *)(lVar13 + 8);
    lVar7 = *(long *)(lVar13 + 0x20) + 0x18;
    lVar13 = lVar14;
    if ((lVar7 != lVar14) && (**(short **)(lVar14 + 0x18) == 0x10)) {
      lVar13 = lVar7;
    }
  } while( true );
}

