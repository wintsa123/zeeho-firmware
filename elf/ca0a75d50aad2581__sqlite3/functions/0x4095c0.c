// 功能：功能未能确认；可见对 strlen、sqlite3_vmprintf 的调用。
// rea decompile_all
// name: FUN_004095c0
// address: 0x4095c0
// body: available
// range: 0x4095c0-0x40970f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_004095c0(int *param_1,char *param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  size_t sVar2;
  char *__s;
  void *__dest;
  int iVar3;
  undefined1 *local_f0;
  undefined1 *puStack_e8;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  undefined1 auStack_30 [8];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_28 = param_4;
  uStack_20 = param_5;
  local_18 = param_6;
  uStack_10 = param_7;
  local_8 = param_8;
  if (param_2 == (char *)0x0) {
    iVar3 = 0;
  }
  else {
    sVar2 = strlen(param_2);
    iVar3 = (int)sVar2;
  }
  local_e0 = auStack_30;
  if (*param_1 == 0) {
    uStack_d8 = 0xffffff80ffffffd8;
    local_f0 = (undefined1 *)register0x00000008;
    puStack_e8 = (undefined1 *)register0x00000008;
    __s = (char *)sqlite3_vmprintf(param_3,&local_f0);
    if (__s == (char *)0x0) {
      __dest = (void *)0x0;
      iVar1 = 0;
    }
    else {
      sVar2 = strlen(__s);
      iVar1 = (int)sVar2;
      __dest = (void *)sqlite3_malloc(iVar3 + iVar1 + 1);
    }
    if (__s == (char *)0x0 || __dest == (void *)0x0) {
      sqlite3_free(__dest);
      __dest = (void *)0x0;
      *param_1 = 7;
    }
    else {
      if (iVar3 != 0) {
        memcpy(__dest,param_2,(long)iVar3);
      }
      memcpy((void *)((long)__dest + (long)iVar3),__s,(long)(iVar1 + 1));
    }
    sqlite3_free(__s);
    sqlite3_free(param_2);
  }
  else {
    __dest = (void *)0x0;
  }
  return __dest;
}

