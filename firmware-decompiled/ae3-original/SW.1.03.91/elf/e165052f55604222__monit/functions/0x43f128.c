// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: Box_printRow
// address: 0x43f128
// body: available
// range: 0x43f128-0x43f4d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43f160 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Box_printRow(int *param_1)

{
  long lVar1;
  undefined *puVar2;
  char cVar3;
  ulong uVar4;
  bool bVar5;
  size_t sVar6;
  ulong uVar7;
  char *__s;
  ulong uVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  char *__s_00;
  
  if (param_1 == (int *)0x0) {
    LogCritical("AssertException: t at %s:%d\naborting..\n","src/terminal/Box.c",0x102);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*param_1 == 0) {
    StringBuffer_append(*(undefined8 *)(param_1 + 10),&DAT_0048e258);
    for (lVar9 = 0; (uint)lVar9 < (uint)param_1[6]; lVar9 = lVar9 + 1) {
      for (iVar11 = 0; iVar11 < *(int *)(*(long *)(param_1 + 8) + lVar9 * 0x38 + 0x10);
          iVar11 = iVar11 + 1) {
        StringBuffer_append(*(undefined8 *)(param_1 + 10),&DAT_0048e262);
      }
      if ((uint)lVar9 < param_1[6] - 1U) {
        StringBuffer_append(*(undefined8 *)(param_1 + 10),&DAT_0048e266);
      }
    }
    StringBuffer_append(*(undefined8 *)(param_1 + 10),&DAT_0048e270);
    if ((char)param_1[2] == '\0') goto LAB_0043f2a8;
    for (lVar9 = 0; (uint)lVar9 < (uint)param_1[6]; lVar9 = lVar9 + 1) {
      StringBuffer_append(*(undefined8 *)(param_1 + 10),&DAT_0048e27c);
      StringBuffer_append(*(undefined8 *)(param_1 + 10),"%s%-*s%s",*(undefined8 *)(param_1 + 4),
                          *(undefined4 *)(*(long *)(param_1 + 8) + lVar9 * 0x38 + 0x10),
                          *(undefined8 *)(*(long *)(param_1 + 8) + lVar9 * 0x38),&DAT_0048ad66);
      StringBuffer_append(*(undefined8 *)(param_1 + 10),&DAT_00482be1);
    }
    StringBuffer_append(*(undefined8 *)(param_1 + 10),&DAT_0048e295);
    *param_1 = *param_1 + 1;
  }
  FUN_0043ec08(param_1);
LAB_0043f2a8:
  do {
    bVar5 = false;
    for (lVar9 = 0; (uint)lVar9 < (uint)param_1[6]; lVar9 = lVar9 + 1) {
      StringBuffer_append(*(undefined8 *)(param_1 + 10),&DAT_0048e27c);
      lVar10 = lVar9 * 0x38;
      if (*(char *)(*(long *)(param_1 + 8) + lVar10 + 0x30) != '\0') {
        StringBuffer_append(*(undefined8 *)(param_1 + 10),"%s",
                            *(long *)(param_1 + 8) + lVar10 + 0x30);
      }
      lVar1 = *(long *)(param_1 + 8) + lVar10;
      __s_00 = *(char **)(lVar1 + 8);
      iVar11 = *(int *)(lVar1 + 0x10);
      if (__s_00 == (char *)0x0) {
LAB_0043f374:
        StringBuffer_append(*(undefined8 *)(param_1 + 10),&DAT_0048cf39,iVar11,&DAT_00482be1);
      }
      else {
        sVar6 = strlen(__s_00);
        if (sVar6 - 1 < *(ulong *)(lVar1 + 0x28)) goto LAB_0043f374;
        __s = __s_00 + *(ulong *)(lVar1 + 0x28);
        sVar6 = strlen(__s);
        if ((ulong)(long)iVar11 < sVar6) {
          if (*(char *)(lVar1 + 0x14) == '\0') {
            Str_trunc(__s_00,iVar11);
            lVar1 = *(long *)(param_1 + 8) + lVar10;
            cVar3 = *(char *)(lVar1 + 0x15);
            __s = *(char **)(lVar1 + 8);
            iVar11 = *(int *)(lVar1 + 0x10);
            goto LAB_0043f418;
          }
          iVar11 = 0;
          while( true ) {
            lVar1 = *(long *)(param_1 + 8) + lVar10;
            uVar7 = *(ulong *)(lVar1 + 0x28);
            if (*(char *)(*(long *)(lVar1 + 8) + uVar7) == '\0') break;
            if (iVar11 != 0) {
              uVar8 = (ulong)*(int *)(lVar1 + 0x10);
              uVar4 = 0;
              if (uVar8 != 0) {
                uVar4 = uVar7 / uVar8;
              }
              if (uVar7 == uVar4 * uVar8) break;
            }
            iVar11 = iVar11 + 1;
            StringBuffer_append(*(undefined8 *)(param_1 + 10),&DAT_0047f4e8);
            *(long *)(*(long *)(param_1 + 8) + lVar10 + 0x28) =
                 *(long *)(*(long *)(param_1 + 8) + lVar10 + 0x28) + 1;
          }
          if (uVar7 < *(ulong *)(lVar1 + 0x20)) {
            bVar5 = true;
          }
        }
        else {
          cVar3 = *(char *)(lVar1 + 0x15);
LAB_0043f418:
          puVar2 = &DAT_0048e253;
          if (cVar3 == '\x01') {
            puVar2 = &DAT_0048cf39;
          }
          StringBuffer_append(*(undefined8 *)(param_1 + 10),puVar2,iVar11,__s);
          *(undefined8 *)(*(long *)(param_1 + 8) + lVar10 + 0x28) =
               *(undefined8 *)(*(long *)(param_1 + 8) + lVar10 + 0x20);
        }
      }
      StringBuffer_append(*(undefined8 *)(param_1 + 10),&DAT_00482be1);
      if (*(char *)(*(long *)(param_1 + 8) + lVar10 + 0x30) != '\0') {
        StringBuffer_append(*(undefined8 *)(param_1 + 10),&DAT_0048ad66);
      }
    }
    StringBuffer_append(*(undefined8 *)(param_1 + 10),&DAT_0048e295);
    *param_1 = *param_1 + 1;
    if (!bVar5) {
      for (lVar9 = 0; (uint)lVar9 < (uint)param_1[6]; lVar9 = lVar9 + 1) {
        FUN_0043eccc(*(long *)(param_1 + 8) + lVar9 * 0x38);
      }
      return;
    }
  } while( true );
}

