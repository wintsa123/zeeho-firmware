// 功能：功能未能确认；可见对 __errno_location、open64 的调用。
// rea decompile_all
// name: FUN_0010580c
// address: 0x10580c
// body: available
// range: 0x10580c-0x105adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 38d841241d06adbaff5819c733b0a907330151cba9c972202eeed6e8c2f094b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010580c(undefined8 param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *__ptr;
  int *piVar8;
  long lVar9;
  void *__buf;
  ssize_t sVar10;
  size_t sVar11;
  char *pcVar12;
  char *__name;
  int iVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined1 auStack_80 [16];
  uint local_70;
  
  iVar7 = 0x401;
  if (param_3 != 0) {
    iVar7 = 0x241;
  }
  __ptr = (char *)FUN_00105764();
  if (__ptr == (char *)0x0) {
    uVar6 = 0;
  }
  else {
    iVar5 = FUN_00106d50(__ptr,auStack_80);
    uVar6 = (uint)(iVar5 == 0);
  }
  if ((((uVar6 & param_3) == 0) || ((local_70 & 0xf000) != 0x8000)) ||
     (pcVar12 = (char *)FUN_001055f0(__ptr), pcVar12 == (char *)0x0)) {
    if (__ptr != (char *)0x0) {
      pcVar12 = __ptr;
      __name = (char *)0x0;
      goto LAB_001058cc;
    }
    __name = (char *)0x0;
LAB_0010586c:
    piVar8 = __errno_location();
    iVar5 = *piVar8;
LAB_00105874:
    if (__ptr != (char *)0x0) goto LAB_00105878;
  }
  else {
    __name = pcVar12;
LAB_001058cc:
    iVar7 = open64(pcVar12,iVar7,0x180);
    if (iVar7 == -1) goto LAB_0010586c;
    iVar2 = history_length;
    if (param_2 < history_length) {
      iVar2 = param_2;
    }
    lVar9 = history_list();
    iVar4 = history_length;
    iVar3 = history_write_timestamps;
    iVar5 = 0;
    for (lVar15 = (long)(history_length - iVar2); (int)lVar15 < iVar4; lVar15 = lVar15 + 1) {
      puVar14 = *(undefined8 **)(lVar9 + lVar15 * 8);
      if (((iVar3 != 0) && (pcVar12 = (char *)puVar14[1], pcVar12 != (char *)0x0)) &&
         (*pcVar12 != '\0')) {
        sVar11 = strlen(pcVar12);
        iVar5 = iVar5 + 1 + (int)sVar11;
      }
      sVar11 = strlen((char *)*puVar14);
      iVar5 = iVar5 + (int)sVar11 + 1;
    }
    __buf = malloc((long)iVar5);
    iVar4 = history_length;
    if (__buf != (void *)0x0) {
      iVar13 = 0;
      for (lVar15 = (long)(history_length - iVar2); (int)lVar15 < iVar4; lVar15 = lVar15 + 1) {
        if (((iVar3 != 0) &&
            (pcVar12 = *(char **)(*(long *)(lVar9 + lVar15 * 8) + 8), pcVar12 != (char *)0x0)) &&
           (*pcVar12 != '\0')) {
          strcpy((char *)((long)__buf + (long)iVar13),pcVar12);
          sVar11 = strlen(*(char **)(*(long *)(lVar9 + lVar15 * 8) + 8));
          iVar1 = iVar13 + (int)sVar11;
          iVar13 = iVar1 + 1;
          *(undefined1 *)((long)__buf + (long)iVar1) = 10;
        }
        strcpy((char *)((long)__buf + (long)iVar13),(char *)**(undefined8 **)(lVar9 + lVar15 * 8));
        sVar11 = strlen((char *)**(undefined8 **)(lVar9 + lVar15 * 8));
        iVar1 = iVar13 + (int)sVar11;
        iVar13 = iVar1 + 1;
        *(undefined1 *)((long)__buf + (long)iVar1) = 10;
      }
      sVar10 = write(iVar7,__buf,(long)iVar5);
      if (sVar10 < 0) {
        piVar8 = __errno_location();
        iVar5 = *piVar8;
      }
      else {
        iVar5 = 0;
      }
      xfree(__buf);
      history_lines_written_to_file = iVar2;
      iVar7 = close(iVar7);
      if ((iVar7 < 0) && (iVar5 == 0)) {
        piVar8 = __errno_location();
        iVar5 = *piVar8;
      }
      if (iVar5 == 0 && __ptr != (char *)0x0) {
        if ((__name == (char *)0x0) || (iVar5 = FUN_001056f8(__name,__ptr), iVar5 == 0)) {
          iVar5 = 0;
          goto LAB_00105878;
        }
LAB_00105ac4:
        unlink(__name);
LAB_00105acc:
        history_lines_written_to_file = 0;
      }
      else if (iVar5 != 0) {
        if (__name != (char *)0x0) goto LAB_00105ac4;
        goto LAB_00105acc;
      }
      goto LAB_00105874;
    }
    piVar8 = __errno_location();
    iVar5 = *piVar8;
    close(iVar7);
    if (__name == (char *)0x0) {
      if (__ptr == (char *)0x0) {
        return iVar5;
      }
    }
    else {
      unlink(__name);
      if (__ptr == (char *)0x0) goto LAB_0010595c;
    }
LAB_00105878:
    free(__ptr);
  }
  if (__name == (char *)0x0) {
    return iVar5;
  }
LAB_0010595c:
  free(__name);
  return iVar5;
}

