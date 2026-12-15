// 功能：功能未能确认；可见对 strchr、setlocale 的调用。
// rea decompile_all
// name: catopen
// address: 0x12f8c8
// body: available
// range: 0x12f8c8-0x12fa63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

nl_catd catopen(char *__cat_name,int __flag)

{
  int iVar1;
  char *pcVar2;
  void *__ptr;
  char *pcVar3;
  size_t sVar4;
  void *pvVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar2 = strchr(__cat_name,0x2f);
  if (pcVar2 == (char *)0x0) {
    if (__flag == 1) {
      pcVar2 = setlocale(5,(char *)0x0);
    }
    else {
      pcVar2 = getenv("LANG");
    }
    if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
      pcVar6 = "C";
    }
    else {
      pcVar6 = pcVar2;
      if (___libc_enable_secure != 0) {
        pcVar3 = strchr(pcVar2,0x2f);
        pcVar6 = "C";
        if (pcVar3 == (char *)0x0) {
          pcVar6 = pcVar2;
        }
      }
    }
    pcVar3 = getenv("NLSPATH");
    pcVar2 = (char *)0x0;
    if (pcVar3 == (char *)0x0) {
      pcVar7 = 
      "/usr/share/locale/%L/%N:/usr/share/locale/%L/LC_MESSAGES/%N:/usr/share/locale/%l/%N:/usr/share/locale/%l/LC_MESSAGES/%N:"
      ;
    }
    else {
      pcVar7 = 
      "/usr/share/locale/%L/%N:/usr/share/locale/%L/LC_MESSAGES/%N:/usr/share/locale/%l/%N:/usr/share/locale/%l/LC_MESSAGES/%N:"
      ;
      if (*pcVar3 == '\0') {
        __ptr = malloc(0x38);
        goto joined_r0x0012f9ac;
      }
      sVar4 = strlen(pcVar3);
      pcVar2 = malloc(sVar4 + 0x7a);
      if (pcVar2 == (char *)0x0) {
        return (nl_catd)0xffffffffffffffff;
      }
      pcVar3 = stpcpy(pcVar2,pcVar3);
      *pcVar3 = ':';
      memcpy(pcVar3 + 1,
             "/usr/share/locale/%L/%N:/usr/share/locale/%L/LC_MESSAGES/%N:/usr/share/locale/%l/%N:/usr/share/locale/%l/LC_MESSAGES/%N:"
             ,0x79);
      pcVar7 = pcVar2;
    }
  }
  else {
    pcVar2 = (char *)0x0;
    pcVar6 = (char *)0x0;
    pcVar7 = (char *)0x0;
  }
  __ptr = malloc(0x38);
joined_r0x0012f9ac:
  if (__ptr == (void *)0x0) {
    pvVar5 = (void *)0xffffffffffffffff;
  }
  else {
    iVar1 = __open_catalog(__cat_name,pcVar7,pcVar6,__ptr);
    pvVar5 = __ptr;
    if (iVar1 != 0) {
      pvVar5 = (void *)0xffffffffffffffff;
      free(__ptr);
    }
  }
  free(pcVar2);
  return pvVar5;
}

