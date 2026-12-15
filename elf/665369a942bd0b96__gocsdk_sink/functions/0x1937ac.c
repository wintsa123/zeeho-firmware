// 功能：string：在末尾追加内容。
// rea decompile_all
// name: std::string::append
// address: 0x1937ac
// body: available
// range: 0x1937ac-0x1938cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::string::append(char const*, unsigned long) */

string * __thiscall std::string::append(string *this,char *param_1,ulong param_2)

{
  ulong uVar1;
  bool bVar2;
  char *pcVar3;
  char *extraout_x1;
  undefined *puVar4;
  long lVar5;
  
  if (param_2 != 0) {
    pcVar3 = *(char **)this;
    lVar5 = *(long *)(pcVar3 + -0x18);
    if (0x3ffffffffffffff9U - lVar5 < param_2) {
      std::__throw_length_error("basic_string::append");
      pcVar3 = extraout_x1;
    }
    uVar1 = param_2 + lVar5;
    if (*(ulong *)(pcVar3 + -0x10) < uVar1) {
      bVar2 = true;
    }
    else if (*(int *)(pcVar3 + -8) < 1) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      bVar2 = true;
      if ((pcVar3 <= param_1) && (param_1 <= pcVar3 + lVar5)) {
        bVar2 = false;
      }
      if (bVar2) {
        reserve(this,uVar1);
      }
      else {
        reserve(this,uVar1);
        param_1 = param_1 + (*(long *)this - (long)pcVar3);
      }
    }
    lVar5 = *(long *)this;
    if (param_2 == 1) {
      *(char *)(lVar5 + *(long *)(lVar5 + -0x18)) = *param_1;
    }
    else {
      memcpy((void *)(lVar5 + *(long *)(lVar5 + -0x18)),param_1,param_2);
    }
    puVar4 = *(undefined **)this;
    if (puVar4 != &DAT_0029bf90) {
      *(undefined4 *)(puVar4 + -8) = 0;
      *(ulong *)(puVar4 + -0x18) = uVar1;
      puVar4[uVar1] = 0;
    }
  }
  return this;
}

