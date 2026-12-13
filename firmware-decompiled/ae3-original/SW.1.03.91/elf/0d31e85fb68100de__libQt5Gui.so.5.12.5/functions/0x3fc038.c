// 功能：功能未能确认；可见对 getenv、calloc 的调用。
// rea decompile_all
// name: FUN_003fc038
// address: 0x3fc038
// body: available
// range: 0x3fc038-0x3fc18f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_003fc038(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char *__s;
  char *pcVar5;
  size_t sVar6;
  
LAB_003fc068:
  pcVar4 = DAT_004a3670;
  if (DAT_004a3670 == (char *)0x0) {
    pcVar4 = getenv("HB_SHAPER_LIST");
    if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) && (__s = calloc(1,0x18), __s != (char *)0x0)
       ) {
      bVar1 = false;
      __s[0] = 'o';
      __s[1] = 't';
      __s[2] = '\0';
      __s[3] = '\0';
      __s[4] = '\0';
      __s[5] = '\0';
      __s[6] = '\0';
      __s[7] = '\0';
      __s[8] = '\0';
      __s[9] = '\0';
      __s[10] = '\0';
      __s[0xb] = '\0';
      __s[0xc] = '\0';
      __s[0xd] = '\0';
      __s[0xe] = '\0';
      __s[0xf] = '\0';
      *(code **)(__s + 0x10) = FUN_0040edec;
      do {
        pcVar5 = strchr(pcVar4,0x2c);
        if (pcVar5 == (char *)0x0) {
          sVar6 = strlen(pcVar4);
          pcVar5 = pcVar4 + sVar6;
        }
        if (bVar1) {
LAB_003fc148:
          bVar1 = true;
        }
        else {
          sVar6 = strlen(__s);
          if (((long)pcVar5 - (long)pcVar4 == (long)(int)sVar6) &&
             (iVar3 = strncmp(__s,pcVar4,(long)pcVar5 - (long)pcVar4), iVar3 == 0))
          goto LAB_003fc148;
        }
        if (*pcVar5 == '\0') goto LAB_003fc15c;
        pcVar4 = pcVar5 + 1;
      } while( true );
    }
    pcVar4 = "ot";
    FUN_003fc190(&DAT_004a3670,0,&DAT_00484b08);
  }
  return pcVar4;
LAB_003fc15c:
  cVar2 = FUN_003fc190(&DAT_004a3670,0,__s);
  if (cVar2 != '\0') {
    FUN_0041cc70(&LAB_003fc018);
    return __s;
  }
  free(__s);
  goto LAB_003fc068;
}

