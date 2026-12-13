// 功能：功能未能确认；可见对 strlen、strcmp 的调用。
// rea decompile_all
// name: FUN_00128128
// address: 0x128128
// body: available
// range: 0x128128-0x12833b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x128320 to 0x17a0d0 memcpy (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00128128(int param_1,undefined8 *param_2)

{
  size_t __size;
  bool bVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  void *__dest;
  long lVar5;
  char *pcVar6;
  long lVar7;
  char *pcVar8;
  
  lVar5 = 0;
  bVar1 = true;
  lVar7 = 1;
  do {
    if (lVar5 != 6) {
      if (param_1 == 6) {
        pcVar8 = (char *)param_2[lVar5];
      }
      else if (param_1 == (int)lVar5) {
        pcVar8 = (char *)*param_2;
      }
      else {
        pcVar8 = (&PTR_LAB_00248338)[lVar5];
      }
      sVar3 = strlen(pcVar8);
      __size = (ulong)(byte)(&DAT_00205ad0)[lVar5] + 1 + sVar3 + lVar7;
      if ((bVar1) && ((char *)*param_2 != pcVar8)) {
        iVar2 = strcmp(pcVar8,(char *)*param_2);
        bVar1 = iVar2 == 0;
      }
      if ((int)lVar5 == 0xc) {
        if (bVar1) {
          pcVar8 = (char *)*param_2;
          iVar2 = strcmp(pcVar8,"C");
          if (iVar2 == 0) {
            return "C";
          }
          iVar2 = strcmp(pcVar8,"POSIX");
          if (iVar2 == 0) {
            return "C";
          }
          __dest = malloc(sVar3 + 1);
          if (__dest != (void *)0x0) {
            pcVar8 = memcpy(__dest,pcVar8,sVar3 + 1);
            return pcVar8;
          }
        }
        else {
          pcVar8 = malloc(__size);
          if (pcVar8 != (char *)0x0) {
            lVar7 = 0;
            pcVar4 = pcVar8;
            do {
              if (lVar7 != 6) {
                if (param_1 == 6) {
                  pcVar6 = (char *)param_2[lVar7];
                }
                else if ((int)lVar7 == param_1) {
                  pcVar6 = (char *)*param_2;
                }
                else {
                  pcVar6 = (&PTR_LAB_00248338)[lVar7];
                }
                pcVar4 = stpcpy(pcVar4,"LC_COLLATE" + (byte)(&DAT_00205b70)[lVar7]);
                *pcVar4 = '=';
                pcVar6 = stpcpy(pcVar4 + 1,pcVar6);
                pcVar4 = pcVar6 + 1;
                *pcVar6 = ';';
                if ((int)lVar7 == 0xc) {
                  *pcVar6 = '\0';
                  return pcVar8;
                }
              }
              lVar7 = lVar7 + 1;
            } while( true );
          }
        }
        return (char *)0x0;
      }
      lVar7 = __size + 1;
    }
    lVar5 = lVar5 + 1;
  } while( true );
}

