// 功能：功能未能确认；可见对 strlen、sqlite3_strnicmp 的调用。
// rea decompile_all
// name: FUN_0018b964
// address: 0x18b964
// body: available
// range: 0x18b964-0x18bacb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0018b964(undefined8 param_1,undefined8 param_2,int param_3,long param_4,undefined8 *param_5,
                undefined8 param_6)

{
  int iVar1;
  void *__dest;
  void *__dest_00;
  int iVar2;
  int iVar3;
  size_t sVar4;
  void *__s;
  char *__s_00;
  char *__s_01;
  
  if (param_3 - 4U < 2) {
    __s_00 = *(char **)(param_4 + 8);
    sVar4 = strlen(__s_00);
    iVar2 = (int)sVar4;
    if (param_3 == 5) {
      if ((iVar2 != 4) ||
         (iVar2 = sqlite3_strnicmp(&DAT_001b12a4,__s_00,sVar4 & 0xffffffff), iVar2 != 0))
      goto LAB_0018baac;
      __s_00 = *(char **)(param_4 + 0x18);
      sVar4 = strlen(__s_00);
      iVar2 = (int)sVar4;
      __s_01 = *(char **)(param_4 + 0x20);
    }
    else {
      __s_01 = *(char **)(param_4 + 0x18);
    }
    sVar4 = strlen(__s_01);
    iVar3 = sqlite3_declare_vtab
                      (param_1,
                       "CREATE TABLE x(term, col, documents, occurrences, languageid HIDDEN)");
    if (iVar3 == 0) {
      iVar1 = iVar2 + (int)sVar4 + 0x22a;
      __s = (void *)sqlite3_malloc(iVar1);
      if (__s == (void *)0x0) {
        iVar3 = 7;
      }
      else {
        memset(__s,0,(long)iVar1);
        __dest = (void *)((long)__s + 0x228);
        __dest_00 = (void *)((long)__dest + (long)iVar2 + 1U);
        *(long *)((long)__s + 0x18) = (long)__s + 0x20;
        *(undefined8 *)((long)__s + 0x38) = param_1;
        *(void **)((long)__s + 0x40) = __dest;
        *(void **)((long)__s + 0x48) = __dest_00;
        *(undefined4 *)((long)__s + 0x200) = 1;
        memcpy(__dest,__s_00,(long)iVar2);
        memcpy(__dest_00,__s_01,(long)(int)sVar4);
        FUN_00116e18(*(undefined8 *)(*(long *)((long)__s + 0x18) + 0x28));
        *param_5 = __s;
      }
    }
  }
  else {
LAB_0018baac:
    iVar3 = 1;
    FUN_001525d4(param_6,"invalid arguments to fts4aux constructor");
  }
  return iVar3;
}

