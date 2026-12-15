// 功能：功能未能确认；可见对 fgets、strchr 的调用。
// rea decompile_all
// name: FUN_0041c5b8
// address: 0x41c5b8
// body: available
// range: 0x41c5b8-0x41c74b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0041c5b8(byte *param_1,int param_2,FILE *param_3,int *param_4,undefined8 *param_5)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  size_t sVar5;
  byte *__s;
  char acStack_68 [99];
  undefined1 local_5;
  
  do {
    pcVar3 = fgets((char *)param_1,param_2,param_3);
    if (pcVar3 == (char *)0x0) {
      *param_5 = 0;
      return (byte *)0x0;
    }
    *param_4 = *param_4 + 1;
    param_1[(long)param_2 + -1] = 0;
    iVar2 = FUN_0041c558(param_1,(long)param_2);
    if (iVar2 == 0) {
      FUN_004161dc(3,"Long line in configuration file truncated");
      do {
        pcVar3 = fgets(acStack_68,100,param_3);
        if (pcVar3 == (char *)0x0) break;
        local_5 = 0;
        iVar2 = FUN_0041c558(acStack_68,100);
      } while (iVar2 == 0);
    }
    __s = param_1;
    while( true ) {
      bVar1 = *__s;
      if (bVar1 != 0x20 && (bVar1 & 0xfb) != 9) break;
      __s = __s + 1;
    }
    if ((0x23 < bVar1) || ((0x800000401U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) {
      pcVar3 = strchr((char *)__s,0x22);
      if (pcVar3 == (char *)0x0) {
        pbVar4 = __s;
      }
      else {
        pbVar4 = (byte *)strrchr(pcVar3 + 1,0x22);
        if (pbVar4 == (byte *)0x0) {
          pbVar4 = __s;
        }
      }
      pcVar3 = strchr((char *)pbVar4,0x23);
      if (pcVar3 == (char *)0x0) {
        sVar5 = strlen((char *)__s);
        pbVar4 = __s + (sVar5 - 1);
      }
      else {
        *pcVar3 = '\0';
        pbVar4 = (byte *)(pcVar3 + -1);
      }
      while (((__s < pbVar4 && (*pbVar4 < 0x21)) &&
             ((0x100002600U >> ((ulong)*pbVar4 & 0x3f) & 1) != 0))) {
        *pbVar4 = 0;
        pbVar4 = pbVar4 + -1;
      }
      if (*__s != 0) {
        *param_5 = __s;
        return __s;
      }
    }
  } while( true );
}

