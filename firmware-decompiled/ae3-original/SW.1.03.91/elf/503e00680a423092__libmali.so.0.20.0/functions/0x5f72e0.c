// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_005f72e0
// address: 0x5f72e0
// body: available
// range: 0x5f72e0-0x5f7557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5f7554 to 0x210970 FUN_00210970 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005f72e0(long *param_1,long param_2,undefined4 param_3)

{
  char *pcVar1;
  short sVar2;
  code *pcVar3;
  char cVar4;
  char *pcVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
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
    pcVar5 = *(char **)(lVar13 + 0x28);
    pcVar1 = pcVar5 + (ulong)*(uint *)(lVar13 + 0x30) * 0x20;
joined_r0x005f735c:
    if (pcVar5 != pcVar1) {
      do {
        if ((((*pcVar5 == '\0') &&
             (cVar4 = FUN_006cd270(*(undefined4 *)(pcVar5 + 4)), cVar4 == '\0')) &&
            (uVar7 = *(uint *)(pcVar5 + 4), uVar7 != 1 && uVar7 != 4)) && (uVar7 != 0x109)) {
          if (uVar7 == 2) {
            if (((DAT_013e3f70 & 0xfffffffd) != 0) && ((pcVar5[3] & 1U) != 0))
            goto code_r0x005f74d0;
          }
          else if (1 < DAT_013e3f70) {
            lVar10 = param_1[1];
            if (lVar10 == 0) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0x5f747c);
              (*pcVar3)();
            }
            uVar8 = *(uint *)(*(long *)(lVar10 + 8) + (ulong)uVar7 * 0x18 + 0x10);
            lVar14 = (ulong)(uVar8 >> 4) * 2;
            psVar11 = (short *)(*(long *)(lVar10 + 0x38) + lVar14 + 2);
            uVar9 = (ulong)(ushort)(*(short *)(*(long *)(lVar10 + 0x38) + lVar14) +
                                   (short)uVar7 * ((ushort)uVar8 & 0xf));
            uVar7 = (uint)*(ushort *)(*(long *)(lVar10 + 0x30) + uVar9 * 4);
            uVar8 = (uint)*(ushort *)(*(long *)(lVar10 + 0x30) + uVar9 * 4 + 2);
            while (uVar7 != 0) {
              uVar7 = uVar7 - 0xc9;
              uVar6 = (ulong)uVar7;
              if (0x8b < uVar6) {
                    /* WARNING: Subroutine does not return */
                FUN_00210970(uVar6,"bitset::set");
              }
              lVar14 = *param_1 + (ulong)(uVar7 >> 6) * 8;
              *(ulong *)(lVar14 + 0x70) = *(ulong *)(lVar14 + 0x70) | 1L << (uVar7 & 0x3f);
              *(long *)(*(long *)(*param_1 + 0x90) + uVar6 * 0x10) = param_2;
              *(undefined4 *)(*(long *)(*param_1 + 0x90) + uVar6 * 0x10 + 8) = param_3;
              if (uVar8 == 0) {
                sVar2 = *psVar11;
                psVar11 = psVar11 + 1;
                uVar9 = (ulong)(ushort)(sVar2 + (short)uVar9);
                if ((sVar2 == 0) || (psVar11 == (short *)0x0)) {
                  psVar11 = (short *)0x0;
                  uVar7 = 0;
                }
                else {
                  uVar7 = (uint)*(ushort *)(*(long *)(lVar10 + 0x30) + uVar9 * 4);
                  uVar8 = (uint)*(ushort *)(*(long *)(lVar10 + 0x30) + uVar9 * 4 + 2);
                }
              }
              else {
                uVar7 = uVar8;
                uVar8 = 0;
              }
            }
          }
        }
        pcVar5 = pcVar5 + 0x20;
        if (pcVar1 == pcVar5) break;
      } while( true );
    }
    lVar14 = *(long *)(lVar13 + 8);
    lVar10 = *(long *)(lVar13 + 0x20) + 0x18;
    lVar13 = lVar14;
    if ((lVar10 != lVar14) && (**(short **)(lVar14 + 0x18) == 0x10)) {
      lVar13 = lVar10;
    }
  } while( true );
code_r0x005f74d0:
  pcVar5 = pcVar5 + 0x20;
  *(ulong *)(*param_1 + 0x78) = *(ulong *)(*param_1 + 0x78) | 1;
  *(long *)(*(long *)(*param_1 + 0x90) + 0x400) = param_2;
  *(undefined4 *)(*(long *)(*param_1 + 0x90) + 0x408) = param_3;
  goto joined_r0x005f735c;
}

