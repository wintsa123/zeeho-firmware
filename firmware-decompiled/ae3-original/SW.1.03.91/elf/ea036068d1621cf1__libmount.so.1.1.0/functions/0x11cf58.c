// 功能：功能未能确认；可见对 fopen64、fgets 的调用。
// rea decompile_all
// name: FUN_0011cf58
// address: 0x11cf58
// body: available
// range: 0x11cf58-0x11d103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0011cf58(char *param_1)

{
  char *__s;
  char *__s_00;
  char cVar1;
  char cVar2;
  FILE *__stream;
  char *pcVar3;
  size_t sVar4;
  ushort **ppuVar5;
  char *pcVar6;
  char *__ptr;
  char acStack_2001 [8193];
  
  if (((param_1 != (char *)0x0) && (*param_1 != '\0')) &&
     (__stream = fopen64("/proc/cmdline","re"), __stream != (FILE *)0x0)) {
    __s = acStack_2001 + 1;
    pcVar3 = fgets(__s,0x2000,__stream);
    fclose(__stream);
    if (((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) && (*pcVar3 != '\n')) {
      pcVar3 = strstr(pcVar3," -- ");
      if (pcVar3 == (char *)0x0) {
        sVar4 = strlen(__s);
        acStack_2001[sVar4] = '\0';
      }
      else {
        *pcVar3 = '\0';
      }
      sVar4 = strlen(param_1);
      __ptr = (char *)0x0;
      pcVar6 = (char *)0x0;
      cVar1 = param_1[sVar4 - 1];
      pcVar3 = __s;
      while( true ) {
        if (*pcVar3 == '\0') {
          return pcVar6;
        }
        pcVar3 = strstr(pcVar3,param_1);
        if (pcVar3 == (char *)0x0) break;
        if ((pcVar3 == __s) || (ppuVar5 = __ctype_b_loc(), ((*ppuVar5)[pcVar3[-1]] & 1) != 0)) {
          __s_00 = pcVar3 + sVar4;
          if (cVar1 == '=') {
            while( true ) {
              cVar2 = *pcVar3;
              if ((cVar2 == 0) || (ppuVar5 = __ctype_b_loc(), ((*ppuVar5)[(int)cVar2] & 1) != 0))
              break;
              pcVar3 = pcVar3 + 1;
            }
            *pcVar3 = '\0';
            free(__ptr);
            pcVar6 = strdup(__s_00);
            if (cVar2 == '\0') {
              return pcVar6;
            }
            __ptr = pcVar6;
          }
          else {
            cVar2 = pcVar3[sVar4];
            if (cVar2 == 0) {
              pcVar6 = param_1;
            }
            else {
              ppuVar5 = __ctype_b_loc();
              if (((*ppuVar5)[(int)cVar2] & 1) != 0) {
                pcVar6 = param_1;
              }
            }
          }
        }
        pcVar3 = pcVar3 + 1;
        if (pcVar3 == (char *)0x0) {
          return pcVar6;
        }
      }
      return pcVar6;
    }
  }
  return (char *)0x0;
}

