// 功能：功能未能确认；可见对 fgets、putchar 的调用。
// rea decompile_all
// name: FUN_0040189c
// address: 0x40189c
// body: available
// range: 0x40189c-0x4019f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9c36bf6abeacdbcec1a5020fa298017ddaa3515d5dd574a7d71591ce80bba245
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040189c(char *param_1)

{
  char *__s;
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  size_t sVar6;
  char acStack_201 [513];
  
  __s = acStack_201 + 1;
  bVar1 = false;
  iVar3 = 0;
  cVar2 = '\0';
  do {
    while( true ) {
      while( true ) {
        do {
          pcVar5 = fgets(__s,0x200,DAT_004161c0);
          if (pcVar5 == (char *)0x0) {
            iVar3 = putchar(10);
            return iVar3;
          }
        } while (acStack_201[1] == '#');
        if (acStack_201[1] != '\0') {
          sVar6 = strlen(__s);
          if (__s[sVar6 - 1] == '\n') {
            __s[sVar6 - 1] = '\0';
          }
        }
        iVar4 = strncmp(__s,"GPG_ERR_",8);
        if (iVar4 != 0) break;
        if (cVar2 != '\x01') {
          bVar1 = false;
        }
        if (bVar1) {
          bVar1 = true;
          cVar2 = '\x01';
        }
        else {
          pcVar5 = strchr(__s,0x20);
          if (pcVar5 == (char *)0x0) {
            cVar2 = false;
          }
          else {
            *pcVar5 = '\0';
            iVar4 = strcmp(__s,param_1);
            cVar2 = iVar4 == 0;
          }
          bVar1 = true;
        }
      }
      if (cVar2 != '\0') break;
LAB_004019f0:
      bVar1 = false;
    }
    if (cVar2 == '\x01') {
      if (acStack_201[1] == '\0') goto LAB_004019f0;
      putchar(10);
    }
    if (acStack_201[1] == '\0') {
      iVar3 = iVar3 + 1;
    }
    else {
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        putchar(10);
      }
      puts(__s);
    }
    bVar1 = false;
    cVar2 = '\x02';
  } while( true );
}

