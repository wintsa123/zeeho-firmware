// 功能：功能未能确认；可见对 snprintf、open64 的调用。
// rea decompile_all
// name: FUN_00106e10
// address: 0x106e10
// body: available
// range: 0x106e10-0x10705f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00106e10(char *param_1,char *param_2)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  ssize_t sVar5;
  char *pcVar6;
  long *plVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char local_800 [2048];
  
  iVar4 = snprintf(local_800,0x800,"%s/%s",param_1,param_2);
  if ((iVar4 - 1U < 0x7ff) && (iVar4 = open64(local_800,0,0), iVar4 != -1)) {
    pcVar10 = (char *)0x0;
    iVar8 = 0;
    while( true ) {
      sVar5 = read(iVar4,local_800,0x7ff);
      iVar9 = (int)sVar5;
      if (iVar9 < 0) break;
      if (iVar9 < 1 && iVar8 < 1) {
        iVar9 = 0;
        iVar8 = 0;
        break;
      }
      if (0x71c71c40 - iVar9 <= iVar8) {
LAB_00107024:
        iVar9 = 0;
        if (pcVar10[(long)iVar8 + -1] != '\0') {
LAB_00106f20:
          local_800[iVar9] = '\0';
          iVar9 = iVar9 + 1;
LAB_00106f28:
          pcVar10 = (char *)FUN_00104f44(pcVar10,(long)(iVar8 + iVar9));
          memcpy(pcVar10 + iVar8,local_800,(long)iVar9);
          iVar8 = iVar8 + iVar9;
        }
        break;
      }
      if (iVar9 < 0x7ff) {
        if (iVar9 == 0) goto LAB_00107024;
        if (local_800[iVar9 + -1] != '\0') goto LAB_00106f20;
        goto LAB_00106f28;
      }
      pcVar10 = (char *)FUN_00104f44(pcVar10,(long)(iVar8 + iVar9));
      memcpy(pcVar10 + iVar8,local_800,(long)iVar9);
      iVar8 = iVar8 + iVar9;
    }
    close(iVar4);
    if ((iVar9 >= 0 && iVar8 != 0) && (iVar9 < 0 || -1 < iVar8)) {
      uVar2 = ~(iVar8 + 7U) & 7;
      iVar4 = 8;
      (pcVar10 + iVar8)[-1] = '\0';
      for (pcVar6 = pcVar10; pcVar6 < pcVar10 + iVar8; pcVar6 = pcVar6 + 1) {
        cVar3 = *pcVar6;
        if (cVar3 == '\0' || cVar3 == '\n') {
          if ((int)(0x7fffffff - (iVar8 + 8 + uVar2)) <= iVar4) break;
          iVar4 = iVar4 + 8;
          if (cVar3 == '\n') {
            *pcVar6 = '\0';
          }
        }
      }
      pcVar6 = (char *)FUN_00104f44(pcVar10,(long)(int)(iVar8 + iVar4 + uVar2));
      pcVar1 = pcVar6 + iVar8;
      plVar7 = (long *)(pcVar1 + (int)uVar2);
      pcVar10 = pcVar6;
      for (; pcVar6 < pcVar1; pcVar6 = pcVar6 + 1) {
        if (*pcVar6 == '\0') {
          if (iVar4 < 0x10) break;
          *plVar7 = (long)pcVar10;
          iVar4 = iVar4 + -8;
          pcVar10 = pcVar6 + 1;
          plVar7 = plVar7 + 1;
        }
      }
      *plVar7 = 0;
      return (long *)(pcVar1 + (int)uVar2);
    }
    if (pcVar10 != (char *)0x0) {
      free(pcVar10);
    }
  }
  return (long *)0x0;
}

