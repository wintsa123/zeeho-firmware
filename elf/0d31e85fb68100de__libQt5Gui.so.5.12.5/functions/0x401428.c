// 功能：功能未能确认；检查条件 param_3 == 0xffffffff。
// rea decompile_all
// name: FUN_00401428
// address: 0x401428
// body: available
// range: 0x401428-0x401513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00401428(long param_1,ulong param_2,uint param_3)

{
  long lVar1;
  void *__s;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x60) != '\0') {
    return *(char *)(param_1 + 0x60);
  }
  uVar3 = param_2 & 0xffffffff;
  if (param_3 < (uint)param_2 || (uint)param_2 == 0xffffffff) {
    return '\0';
  }
  if (param_3 == 0xffffffff) {
    return '\0';
  }
  uVar2 = (uint)(param_2 >> 0xd) & 0x7ffff;
  if (uVar2 == param_3 >> 0xd) {
    lVar1 = FUN_00401244();
    if (lVar1 == 0) {
      return '\0';
    }
  }
  else {
    lVar1 = FUN_00401244();
    if (lVar1 == 0) {
      return '\0';
    }
    uVar2 = uVar2 + 1;
    FUN_00400090(lVar1,uVar3,uVar2 * 0x2000 + -1);
    iVar4 = uVar2 * 0x2000;
    for (; uVar2 < param_3 >> 0xd; uVar2 = uVar2 + 1) {
      __s = (void *)FUN_00401244(param_1,iVar4);
      if (__s == (void *)0x0) {
        return '\0';
      }
      memset(__s,0xff,0x400);
      iVar4 = iVar4 + 0x2000;
    }
    lVar1 = FUN_00401244(param_1,param_3);
    if (lVar1 == 0) {
      return '\0';
    }
    uVar3 = (ulong)(param_3 & 0xffffe000);
  }
  FUN_00400090(lVar1,uVar3,param_3);
  return '\x01';
}

