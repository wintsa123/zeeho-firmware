// 功能：功能未能确认；可见对 xrealloc、xmalloc 的调用。
// rea decompile_all
// name: FUN_0043785c
// address: 0x43785c
// body: available
// range: 0x43785c-0x437a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043785c(char *param_1)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  char *pcVar4;
  int *piVar5;
  size_t sVar6;
  undefined8 uVar7;
  undefined4 *__ptr;
  char *pcVar8;
  
  pcVar8 = param_1;
  do {
    if ((pcVar8 == (char *)0x0) || (cVar2 = *pcVar8, cVar2 == '\0')) {
      return 0;
    }
    if (cVar2 != ' ' && 1 < (byte)(cVar2 - 9U)) {
      if (DAT_004b0dd8 < 0x400) {
        if ((int)DAT_004b0f5c <= DAT_004b0dd8) {
          DAT_004b0f5c = DAT_004b0f5c + 10;
          DAT_004b0de0 = (char *)xrealloc(DAT_004b0de0,
                                          -(ulong)(DAT_004b0f5c >> 0x1f) & 0xfffffff800000000 |
                                          (ulong)DAT_004b0f5c << 3);
        }
        piVar5 = (int *)xmalloc(0x58);
        pcVar8 = DAT_004b0df0;
        uVar7 = DAT_004a7f28;
        *(undefined8 *)(piVar5 + 0xe) = DAT_004a7f20;
        *(undefined8 *)(piVar5 + 0x10) = uVar7;
        uVar3 = DAT_004a7f38;
        uVar7 = DAT_004a7f30;
        *(char **)(piVar5 + 2) = pcVar8;
        *piVar5 = DAT_004b0f48;
        piVar5[1] = DAT_004b0f4c;
        *(char **)(piVar5 + 4) = DAT_004b0f38;
        *(undefined8 *)(piVar5 + 6) = DAT_004b0df8;
        *(undefined8 *)(piVar5 + 8) = DAT_004b0f50;
        *(void **)(piVar5 + 10) = DAT_004b0f40;
        piVar5[0xc] = DAT_004b0de8;
        *(undefined8 *)(piVar5 + 0x12) = uVar7;
        *(undefined8 *)(piVar5 + 0x14) = uVar3;
        pcVar8 = DAT_004b0de0;
        lVar1 = (long)DAT_004b0dd8;
        DAT_004b0dd8 = DAT_004b0dd8 + 1;
        *(int **)(DAT_004b0de0 + lVar1 * 8) = piVar5;
        sVar6 = strlen(param_1);
        pcVar4 = (char *)xmalloc(sVar6 + 1);
        DAT_004b0df0 = strcpy(pcVar4,param_1);
        DAT_004b0f40 = (void *)0x0;
        DAT_004a7f20 = 0;
        DAT_004a7f28 = 0xffffffffffffffff;
        DAT_004a7f30 = 0;
        DAT_004a7f38 = 0xffffffffffffffff;
        DAT_004b0f48 = 0;
        DAT_004b0f4c = 0;
        DAT_004b0f50 = 0;
        DAT_004b0f38 = DAT_004b0df0;
        FUN_00436c68();
        uVar7 = FUN_00437820();
        if (DAT_004b0f48 == 0) {
          if (DAT_004b0f40 != (void *)0x0) {
            free(DAT_004b0f40);
          }
          if (DAT_004b0df0 != (char *)0x0) {
            free(DAT_004b0df0);
          }
          if (DAT_004b0dd8 != 0) {
            DAT_004b0dd8 = DAT_004b0dd8 + -1;
            __ptr = *(undefined4 **)(DAT_004b0de0 + (long)DAT_004b0dd8 * 8);
            DAT_004b0df0 = *(char **)(__ptr + 2);
            DAT_004b0f48 = *__ptr;
            DAT_004b0f4c = __ptr[1];
            DAT_004b0f38 = *(char **)(__ptr + 4);
            DAT_004b0df8 = *(undefined8 *)(__ptr + 6);
            DAT_004b0f50 = *(undefined8 *)(__ptr + 8);
            DAT_004b0f40 = *(void **)(__ptr + 10);
            DAT_004b0de8 = __ptr[0xc];
            DAT_004a7f20 = *(undefined8 *)(__ptr + 0xe);
            DAT_004a7f28 = *(undefined8 *)(__ptr + 0x10);
            DAT_004a7f30 = *(undefined8 *)(__ptr + 0x12);
            DAT_004a7f38 = *(undefined8 *)(__ptr + 0x14);
            free(__ptr);
            return uVar7;
          }
          pcVar4 = "recursion stack underflow";
        }
        else {
          pcVar4 = "syntax error in expression";
        }
      }
      else {
        pcVar4 = "expression recursion level exceeded";
      }
      param_1 = (char *)FUN_00436af0(pcVar4);
    }
    pcVar8 = pcVar8 + 1;
  } while( true );
}

