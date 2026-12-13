// 功能：功能未能确认；可见对 CsrMblkGetLength、CsrMblkMap 的调用。
// rea decompile_all
// name: CsrHqHciVendorSpecificEventIndHandler
// address: 0x513134
// body: available
// range: 0x513134-0x5132eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x513274 to 0x236540 CsrMblkDestroy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x513298 to 0x2469a0 CsrPanic (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrHqHciVendorSpecificEventIndHandler(long *param_1,long param_2)

{
  char *pcVar1;
  short sVar2;
  bool bVar3;
  short sVar4;
  undefined2 uVar5;
  ulong uVar6;
  undefined2 *__src;
  undefined2 *puVar7;
  void *pvVar8;
  undefined1 *puVar9;
  bool bVar10;
  
  uVar6 = CsrMblkGetLength(*(undefined8 *)(param_2 + 8));
  __src = (undefined2 *)CsrMblkMap(*(undefined8 *)(param_2 + 8),0,uVar6 & 0xffffffff);
  param_1 = (long *)*param_1;
  sVar4 = __src[3];
  if (param_1 == (long *)0x0) {
    if ((sVar4 == 0x800) || (sVar4 == 0x1000)) goto LAB_00513288;
  }
  else {
    bVar10 = false;
    bVar3 = false;
    do {
      while (*(short *)((long)param_1 + 0x12) == sVar4) {
        puVar7 = (undefined2 *)CsrPmemAlloc(0x18);
        *puVar7 = 0x8002;
        puVar7[1] = *__src;
        sVar2 = __src[1] * 2 + -10;
        puVar7[4] = sVar2;
        uVar5 = __src[2];
        puVar7[3] = sVar4;
        puVar7[2] = uVar5;
        pvVar8 = (void *)CsrPmemAlloc(sVar2);
        *(void **)(puVar7 + 8) = pvVar8;
        memcpy(pvVar8,__src + 5,(ulong)(ushort)puVar7[4]);
        CsrSchedMessagePut((short)param_1[2],0x602,puVar7);
        pcVar1 = (char *)((long)param_1 + 0x14);
        bVar10 = true;
        param_1 = (long *)*param_1;
        if (*pcVar1 != '\0') {
          bVar3 = true;
        }
        if (param_1 == (long *)0x0) goto LAB_00513244;
      }
      param_1 = (long *)*param_1;
    } while (param_1 != (long *)0x0);
LAB_00513244:
    if ((!bVar10) && ((sVar4 == 0x800 || (sVar4 == 0x1000)))) {
LAB_00513288:
                    /* WARNING: Subroutine does not return */
      CsrPanic(0,0,"unexpected value");
    }
    if (bVar3) goto LAB_0051324c;
  }
  pvVar8 = (void *)CsrPmemAlloc(uVar6 & 0xffff);
  puVar9 = memcpy(pvVar8,__src,uVar6 & 0xffff);
  *puVar9 = 1;
  puVar9[1] = 0;
  puVar9[8] = 0;
  puVar9[9] = 0;
  FUN_00512f70(puVar9,uVar6 & 0xffffffff);
LAB_0051324c:
  CsrMblkUnmap(*(undefined8 *)(param_2 + 8),__src);
  CsrMblkDestroy(*(undefined8 *)(param_2 + 8));
  return;
}

