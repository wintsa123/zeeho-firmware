// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: __cxxabiv1::__pointer_type_info::__pointer_catch
// address: 0x34ebf8
// body: available
// range: 0x34ebf8-0x34ec97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __cxxabiv1::__pointer_type_info::__pointer_catch(__cxxabiv1::__pbase_type_info const*, void**,
   unsigned int) const */

ulong __thiscall
__cxxabiv1::__pointer_type_info::__pointer_catch
          (__pointer_type_info *this,__pbase_type_info *param_1,void **param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  char *__s1;
  code *pcVar4;
  long *plVar5;
  
  plVar5 = *(long **)(this + 0x18);
  if (param_3 < 2) {
    __s1 = (char *)plVar5[1];
    if (__s1 == "v") {
LAB_0034ec70:
      pcVar4 = *(code **)(**(long **)(param_1 + 0x18) + 0x18);
      uVar2 = (*pcVar4)(*(long **)(param_1 + 0x18),pcVar4,param_2);
      return (ulong)(uVar2 & 0xff ^ 1);
    }
    if (*__s1 != '*') {
      iVar1 = strcmp(__s1,"v");
      if (iVar1 == 0) goto LAB_0034ec70;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0034ec30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*plVar5 + 0x20))(plVar5,*(undefined8 *)(param_1 + 0x18),param_2,param_3 + 2);
  return uVar3;
}

