// 功能：功能未能确认；可见对 strlen、strdup 的调用。
// rea decompile_all
// name: FUN_004045a8
// address: 0x4045a8
// body: available
// range: 0x4045a8-0x404783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004045a8(char *param_1,undefined8 param_2)

{
  int iVar1;
  size_t sVar2;
  char *__s;
  char *__s_00;
  char *pcVar3;
  char *pcVar4;
  size_t sVar5;
  char *pcVar6;
  int *piVar7;
  undefined8 uVar8;
  
  sVar2 = strlen(param_1);
  __s = strdup(param_1);
  if (__s != (char *)0x0) {
    __s_00 = malloc(sVar2 + 1);
    if (__s_00 != (char *)0x0) {
      *__s_00 = '\0';
      pcVar3 = strtok(__s,"/");
      while ((pcVar3 != (char *)0x0 && (pcVar4 = strtok((char *)0x0,"/"), pcVar4 != (char *)0x0))) {
        sVar5 = strlen(__s_00);
        if (sVar5 == 0) {
          if (__s != pcVar3) {
            pcVar6 = __s_00;
            sVar5 = sVar2;
            goto LAB_0040468c;
          }
          strcpy(__s_00,__s);
        }
        else {
          pcVar6 = __s_00 + sVar5;
          sVar5 = sVar2 - sVar5;
LAB_0040468c:
          curl_msnprintf(pcVar6,sVar5,"%s%s","/",pcVar3);
        }
        iVar1 = mkdir(__s_00,0x1e8);
        if (iVar1 == -1) {
          piVar7 = __errno_location();
          iVar1 = *piVar7;
          if (iVar1 != 0x11) {
            if (iVar1 == 0x1e) {
              pcVar3 = "%s resides on a read-only file system.\n";
            }
            else if (iVar1 < 0x1f) {
              if (iVar1 == 0xd) {
                pcVar3 = "You don\'t have permission to create %s.\n";
              }
              else if (iVar1 == 0x1c) {
                pcVar3 = "No space left on the file system that will contain the directory %s.\n";
              }
              else {
LAB_004046e8:
                pcVar3 = "Error creating directory %s.\n";
              }
            }
            else if (iVar1 == 0x24) {
              pcVar3 = "The directory name %s is too long.\n";
            }
            else {
              if (iVar1 != 0x7a) goto LAB_004046e8;
              pcVar3 = "Cannot create directory %s because you exceeded your quota.\n";
            }
            uVar8 = 0x17;
            curl_mfprintf(param_2,pcVar3,__s_00);
            goto LAB_00404640;
          }
        }
        pcVar3 = pcVar4;
      }
      uVar8 = 0;
LAB_00404640:
      free(__s_00);
      free(__s);
      return uVar8;
    }
    free(__s);
  }
  return 0x1b;
}

