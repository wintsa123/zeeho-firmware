// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: __cxxabiv1::__si_class_type_info::__do_dyncast
// address: 0x190b28
// body: available
// range: 0x190b28-0x190c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __cxxabiv1::__si_class_type_info::__do_dyncast(long, __cxxabiv1::__class_type_info::__sub_kind,
   __cxxabiv1::__class_type_info const*, void const*, __cxxabiv1::__class_type_info const*, void
   const*, __cxxabiv1::__class_type_info::__dyncast_result&) const */

undefined8 __thiscall
__cxxabiv1::__si_class_type_info::__do_dyncast
          (__si_class_type_info *this,long param_1,undefined4 param_3,long param_4,long param_5,
          long param_6,long param_7,long *param_8)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  char *__s1;
  
  __s1 = *(char **)(this + 8);
  if ((__s1 == *(char **)(param_4 + 8)) ||
     ((cVar1 = *__s1, cVar1 != '*' && (iVar2 = strcmp(__s1,*(char **)(param_4 + 8)), iVar2 == 0))))
  {
    *param_8 = param_5;
    *(undefined4 *)(param_8 + 1) = param_3;
    if (param_1 < 0) {
      if (param_1 == -2) {
        *(undefined4 *)(param_8 + 2) = 1;
      }
    }
    else {
      uVar4 = 6;
      if (param_7 != param_5 + param_1) {
        uVar4 = 1;
      }
      *(undefined4 *)(param_8 + 2) = uVar4;
    }
    return 0;
  }
  if ((param_5 == param_7) &&
     ((__s1 == *(char **)(param_6 + 8) ||
      ((cVar1 != '*' && (iVar2 = strcmp(__s1,*(char **)(param_6 + 8)), iVar2 == 0)))))) {
    *(undefined4 *)((long)param_8 + 0xc) = param_3;
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00190c14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(**(long **)(this + 0x10) + 0x38))
                    (*(long **)(this + 0x10),param_1,param_3,param_4,param_5,param_6,param_7,param_8
                    );
  return uVar3;
}

