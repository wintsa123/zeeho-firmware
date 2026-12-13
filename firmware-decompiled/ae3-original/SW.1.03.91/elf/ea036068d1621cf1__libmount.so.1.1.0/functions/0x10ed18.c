// 功能：功能未能确认；可见对 __errno_location、strdup 的调用。
// rea decompile_all
// name: mnt_fs_strdup_options
// address: 0x10ed18
// body: available
// range: 0x10ed18-0x10ef2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * mnt_fs_strdup_options(long param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  size_t sVar8;
  size_t sVar9;
  char *pcVar10;
  char *local_8;
  
  if (param_1 == 0) {
    return (char *)0x0;
  }
  piVar5 = __errno_location();
  pcVar6 = *(char **)(param_1 + 0x60);
  *piVar5 = 0;
  if (pcVar6 != (char *)0x0) {
    pcVar6 = strdup(pcVar6);
    return pcVar6;
  }
  pcVar10 = *(char **)(param_1 + 0x68);
  pcVar6 = *(char **)(param_1 + 0x78);
  if (pcVar10 != (char *)0x0 || pcVar6 != (char *)0x0) {
    if (pcVar10 != (char *)0x0 && pcVar6 != (char *)0x0) {
      iVar4 = strcmp(pcVar10,pcVar6);
      if (iVar4 == 0) goto LAB_0010edbc;
      sVar8 = strlen(pcVar10);
      sVar9 = strlen(pcVar6);
      pcVar7 = malloc(sVar8 + sVar9 + 5);
      if (pcVar7 == (char *)0x0) goto LAB_0010ed80;
      local_8 = pcVar7 + 3;
      snprintf(local_8,sVar8 + sVar9 + 2,"%s,%s",pcVar10,pcVar6);
      iVar4 = mnt_optstr_remove_option(&local_8,&DAT_0013bf62);
      iVar3 = mnt_optstr_remove_option(&local_8,&DAT_0013bf62);
      cVar1 = iVar4 == 0;
      if (iVar3 == 0) {
        cVar1 = cVar1 + '\x01';
      }
      if (cVar1 == '\x02') {
        cVar2 = '\0';
      }
      else {
        iVar4 = mnt_optstr_remove_option(&local_8,"ro");
        cVar2 = iVar4 == 0;
        if (((char)(cVar1 + cVar2) != '\x02') &&
           (iVar4 = mnt_optstr_remove_option(&local_8,"ro"), iVar4 == 0)) {
          cVar2 = cVar2 + '\x01';
        }
      }
      if (*local_8 == '\0') {
        pcVar10 = "rw";
        pcVar6 = "ro";
      }
      else {
        pcVar10 = "rw,";
        pcVar6 = "ro,";
      }
      if (cVar2 == '\0') {
        pcVar6 = pcVar10;
      }
      *(undefined2 *)pcVar7 = *(undefined2 *)pcVar6;
      pcVar7[2] = pcVar6[2];
    }
    else {
      if (pcVar6 == (char *)0x0) {
        pcVar6 = pcVar10;
      }
      pcVar10 = pcVar6;
LAB_0010edbc:
      pcVar7 = strdup(pcVar10);
    }
    local_8 = pcVar7;
    if (pcVar7 != (char *)0x0) goto LAB_0010edcc;
  }
  else {
LAB_0010ed80:
    local_8 = (char *)0x0;
  }
  if (*piVar5 != 0) {
    return (char *)0x0;
  }
LAB_0010edcc:
  if ((*(long *)(param_1 + 0x80) != 0) &&
     (iVar4 = mnt_optstr_append_option(&local_8,*(long *)(param_1 + 0x80),0), iVar4 != 0)) {
    free(local_8);
    local_8 = (char *)0x0;
  }
  return local_8;
}

