// 功能：功能未能确认；可见对 strlen、curl_strnequal 的调用。
// rea decompile_all
// name: FUN_00402cfc
// address: 0x402cfc
// body: available
// range: 0x402cfc-0x402e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x402d64 to 0x40d734 FUN_0040d734 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00402cfc(char *param_1,undefined8 *param_2,undefined8 *param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  char *__s;
  char *pcVar6;
  char *pcVar7;
  
  sVar4 = strlen(param_1);
  if (sVar4 != 0) {
    iVar3 = curl_strnequal(param_1,"pkcs11:",7);
    if ((iVar3 != 0) || (pcVar7 = strpbrk(param_1,":\\"), pcVar7 == (char *)0x0)) {
      pcVar5 = (char *)0x0;
      pcVar7 = strdup(param_1);
      goto LAB_00402d30;
    }
    pcVar7 = malloc(sVar4 + 1);
    if (pcVar7 != (char *)0x0) {
      __s = param_1;
      pcVar5 = pcVar7;
LAB_00402dc8:
      do {
        pcVar6 = pcVar5;
        if (*__s == '\0') goto LAB_00402dd0;
        sVar4 = strcspn(__s,":\\");
        pcVar1 = __s + sVar4;
        strncpy(pcVar5,__s,sVar4);
        pcVar6 = pcVar5 + sVar4;
        if (*pcVar1 == ':') {
          if (pcVar1[1] != '\0') {
            pcVar5 = strdup(pcVar1 + 1);
            goto LAB_00402e74;
          }
          goto LAB_00402dd0;
        }
        __s = pcVar1;
        pcVar5 = pcVar6;
        if (*pcVar1 == '\\') {
          cVar2 = pcVar1[1];
          if ((cVar2 == ':') || (cVar2 == '\\')) {
            *pcVar6 = cVar2;
            __s = pcVar1 + 2;
          }
          else {
            if (cVar2 != '\0') {
              __s = pcVar1 + 2;
              pcVar5 = pcVar6 + 2;
              *pcVar6 = '\\';
              pcVar6[1] = cVar2;
              goto LAB_00402dc8;
            }
            __s = pcVar1 + 1;
            *pcVar6 = '\\';
          }
          pcVar5 = pcVar6 + 1;
        }
      } while( true );
    }
  }
  pcVar5 = (char *)0x0;
  pcVar7 = (char *)0x0;
  goto LAB_00402d30;
LAB_00402dd0:
  pcVar5 = (char *)0x0;
LAB_00402e74:
  *pcVar6 = '\0';
LAB_00402d30:
  free((void *)*param_2);
  *param_2 = pcVar7;
  if (pcVar5 != (char *)0x0) {
    free((void *)*param_3);
    *param_3 = pcVar5;
  }
  FUN_0040d734(param_1);
  return;
}

