// 功能：功能未能确认；可见对 SUB168、memcpy 的调用。
// rea decompile_all
// name: __libc_dynarray_emplace_enlarge
// address: 0x177688
// body: available
// range: 0x177688-0x177787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 __libc_dynarray_emplace_enlarge(long *param_1,void *param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  long lVar3;
  undefined *puVar4;
  void *__dest;
  ulong uVar5;
  ulong uVar6;
  
  uVar5 = param_1[1];
  if (uVar5 == 0) {
    uVar6 = 0x10;
    if ((3 < param_3) && (uVar6 = 8, 7 < param_3)) {
      uVar6 = 4;
    }
  }
  else {
    uVar6 = uVar5 + 1 + (uVar5 >> 1);
    if (uVar6 <= uVar5) {
      puVar4 = PTR_00246e40;
      lVar3 = tpidr_el0;
      *(undefined4 *)(puVar4 + lVar3) = 0xc;
      return 0;
    }
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar6;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_3;
  if (SUB168(auVar1 * auVar2,8) == 0) {
    if ((void *)param_1[2] == param_2) {
      __dest = malloc(uVar6 * param_3);
      if (__dest != (void *)0x0) {
        if (param_2 != (void *)0x0) {
          memcpy(__dest,param_2,param_3 * *param_1);
        }
        goto LAB_001776e4;
      }
    }
    else {
      __dest = realloc((void *)param_1[2],uVar6 * param_3);
      if (__dest != (void *)0x0) {
LAB_001776e4:
        param_1[1] = uVar6;
        param_1[2] = (long)__dest;
        return 1;
      }
    }
  }
  return 0;
}

