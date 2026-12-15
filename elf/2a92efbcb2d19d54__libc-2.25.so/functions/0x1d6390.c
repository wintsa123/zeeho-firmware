// 功能：功能未能确认；可见对 _dl_addr、strlen 的调用。
// rea decompile_all
// name: backtrace_symbols
// address: 0x1d6390
// body: available
// range: 0x1d6390-0x1d6603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d6600 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * backtrace_symbols(undefined8 *param_1,int param_2)

{
  long lVar1;
  char *param3;
  long lVar2;
  long lVar3;
  int iVar4;
  size_t sVar5;
  undefined8 *puVar6;
  char *param2;
  char *pcVar7;
  uchar param4;
  void *pvVar8;
  size_t sVar9;
  void *param6;
  long lVar10;
  long lVar11;
  char *pcVar12;
  undefined8 *puVar13;
  int *piVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined8 auStack_480 [128];
  undefined8 *local_8;
  
  lVar10 = (long)param_2;
  lVar2 = -(lVar10 * 0x20 + 0x10);
  puVar16 = (undefined8 *)((long)auStack_480 + lVar2 + 0x400);
  lVar3 = -(lVar10 * 4 + 0x12U & 0xfffffffffffffff0);
  piVar14 = (int *)((long)auStack_480 + lVar3 + lVar2 + 0x400);
  if (param_2 < 1) {
    puVar6 = malloc(lVar10 * 8);
  }
  else {
    lVar11 = 0;
    lVar1 = (ulong)(param_2 - 1) + 1;
    lVar15 = 0;
    puVar6 = (undefined8 *)((long)auStack_480 + lVar2 + 0x400);
    do {
      while( true ) {
        iVar4 = _dl_addr(param_1[lVar11],puVar6,&local_8,0);
        *(int *)((long)auStack_480 + lVar11 * 4 + lVar3 + lVar2 + 0x400) = iVar4;
        if (((iVar4 != 0) && (pcVar12 = (char *)*puVar6, pcVar12 != (char *)0x0)) &&
           (*pcVar12 != '\0')) break;
        lVar11 = lVar11 + 1;
        lVar15 = lVar15 + 0x15;
        puVar6 = puVar6 + 4;
        if (lVar1 == lVar11) goto LAB_001d6488;
      }
      sVar5 = strlen(pcVar12);
      if ((char *)puVar6[2] != (char *)0x0) {
        sVar9 = strlen((char *)puVar6[2]);
        sVar5 = sVar5 + sVar9;
      }
      lVar11 = lVar11 + 1;
      lVar15 = lVar15 + 0x2b + sVar5;
      puVar6[1] = *local_8;
      puVar6 = puVar6 + 4;
    } while (lVar1 != lVar11);
LAB_001d6488:
    sVar5 = lVar15 + lVar10 * 8;
    puVar6 = malloc(sVar5);
    if (puVar6 != (undefined8 *)0x0) {
      pcVar12 = (char *)(puVar6 + lVar10);
      puVar13 = puVar6;
      do {
        while (((iVar4 = *piVar14, *puVar13 = pcVar12, iVar4 == 0 ||
                (param2 = (char *)*puVar16, param2 == (char *)0x0)) || (*param2 == '\0'))) {
          iVar4 = sprintf(pcVar12,"[%p]",(void *)*param_1);
LAB_001d657c:
          pcVar12 = pcVar12 + (iVar4 + 1);
          puVar13 = puVar13 + 1;
          piVar14 = piVar14 + 1;
          param_1 = param_1 + 1;
          puVar16 = puVar16 + 4;
          if (puVar13 == puVar6 + (ulong)(param_2 - 1) + 1) goto LAB_001d6534;
        }
        pcVar7 = (char *)puVar16[2];
        if (pcVar7 == (char *)0x0) {
          pvVar8 = (void *)puVar16[1];
          puVar16[3] = pvVar8;
          if (pvVar8 == (void *)0x0) {
            iVar4 = sprintf(pcVar12,"%s(%s) [%p]",param2,"",(void *)*param_1);
            goto LAB_001d657c;
          }
        }
        else {
          pvVar8 = (void *)puVar16[3];
        }
        param6 = (void *)*param_1;
        if (param6 < pvVar8) {
          sVar9 = (long)pvVar8 - (long)param6;
          param4 = '-';
        }
        else {
          sVar9 = (long)param6 - (long)pvVar8;
          param4 = '+';
        }
        param3 = "";
        if (pcVar7 != (char *)0x0) {
          param3 = pcVar7;
        }
        puVar13 = puVar13 + 1;
        iVar4 = sprintf(pcVar12,"%s(%s%c%#tx) [%p]",param2,param3,param4,sVar9,param6);
        piVar14 = piVar14 + 1;
        param_1 = param_1 + 1;
        pcVar12 = pcVar12 + (iVar4 + 1);
        puVar16 = puVar16 + 4;
      } while (puVar13 != puVar6 + (ulong)(param_2 - 1) + 1);
LAB_001d6534:
      if ((char *)((long)puVar6 + sVar5) < pcVar12) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("last <= (char *) result + size * sizeof (char *) + total","backtracesyms.c",
                      0x73,"__backtrace_symbols");
      }
    }
  }
  return puVar6;
}

