// 功能：功能未能确认；可见复制指定字节数的内存、在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_001093d0
// address: 0x1093d0
// body: available
// range: 0x1093d0-0x1094e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001093d0(long param_1,uchar *param_2)

{
  int iVar1;
  char *param3;
  long lVar2;
  char *__s2;
  undefined8 local_250 [37];
  undefined8 local_128 [37];
  
  memcpy(local_250,&PTR_DAT_00136260,0x128);
  lVar2 = 0;
  memcpy(local_128,&PTR_DAT_00136388,0x128);
  while( true ) {
    __s2 = (char *)local_250[lVar2];
    iVar1 = strncmp((char *)param_2,__s2,3);
    if (iVar1 == 0) break;
    lVar2 = lVar2 + 1;
    if (lVar2 == 0x25) {
      if ((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) &&
         (2 < *(int *)(param_1 + 0x7068))) {
        fprintf(_stderr,"Ignoring untranslated ID3v2.2 frame %c%c%c\n",*param_2,param_2[1],
                param_2[2]);
      }
      return 0xffffffff;
    }
  }
  param3 = (char *)local_128[lVar2];
  *(undefined4 *)param_2 = *(undefined4 *)param3;
  if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x7068) < 3) {
    return 0;
  }
  fprintf(_stderr,"Translated ID3v2.2 frame %s to %s\n",__s2,param3);
  return 0;
}

