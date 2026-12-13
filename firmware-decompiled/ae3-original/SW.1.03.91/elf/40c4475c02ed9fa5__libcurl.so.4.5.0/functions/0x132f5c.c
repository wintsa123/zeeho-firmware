// 功能：功能未能确认；可见对 curl_strnequal、memcpy 的调用。
// rea decompile_all
// name: FUN_00132f5c
// address: 0x132f5c
// body: available
// range: 0x132f5c-0x1330df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00132f5c(long *param_1,long param_2)

{
  int iVar1;
  size_t sVar2;
  void *__dest;
  char *__s1;
  char *pcVar3;
  long lVar4;
  undefined8 local_8;
  
  local_8 = 0;
  lVar4 = *param_1;
  iVar1 = curl_strnequal("CSeq:",param_2,5);
  if (iVar1 == 0) {
    iVar1 = curl_strnequal("Session:",param_2,8);
    if (iVar1 != 0) {
      __s1 = (char *)(param_2 + 8);
      while ((*__s1 != '\0' && (iVar1 = FUN_0013d090(), iVar1 != 0))) {
        __s1 = __s1 + 1;
      }
      if (*__s1 == '\0') {
        FUN_00113d60(lVar4,"Got a blank Session ID");
      }
      else {
        pcVar3 = *(char **)(lVar4 + 0xdc8);
        if (pcVar3 == (char *)0x0) {
          pcVar3 = __s1;
          while ((*pcVar3 != ';' && *pcVar3 != '\0' && (iVar1 = FUN_0013d090(), iVar1 == 0))) {
            pcVar3 = pcVar3 + 1;
          }
          sVar2 = (long)pcVar3 - (long)__s1;
          __dest = (void *)(*(code *)PTR_malloc_00161b18)(sVar2 + 1);
          *(void **)(lVar4 + 0xdc8) = __dest;
          if (__dest == (void *)0x0) {
            return 0x1b;
          }
          memcpy(__dest,__s1,sVar2);
          *(undefined1 *)(*(long *)(lVar4 + 0xdc8) + sVar2) = 0;
        }
        else {
          sVar2 = strlen(pcVar3);
          iVar1 = strncmp(__s1,pcVar3,sVar2);
          if (iVar1 != 0) {
            FUN_00113d60(lVar4,"Got RTSP Session ID Line [%s], but wanted ID [%s]",__s1,pcVar3);
            return 0x56;
          }
        }
      }
    }
  }
  else {
    iVar1 = __isoc99_sscanf(param_2 + 4,": %ld",&local_8);
    if (iVar1 != 1) {
      FUN_00113d60(lVar4,"Unable to read the CSeq header: [%s]",param_2);
      return 0x55;
    }
    *(undefined8 *)(*(long *)(lVar4 + 0x1e8) + 0x220) = local_8;
    *(undefined8 *)(lVar4 + 0x1500) = local_8;
  }
  return 0;
}

