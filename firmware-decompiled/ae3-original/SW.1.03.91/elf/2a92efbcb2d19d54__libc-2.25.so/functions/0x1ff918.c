// 功能：功能未能确认；可见对 __sigsetjmp 的调用。
// rea decompile_all
// name: _dl_catch_error
// address: 0x1ff918
// body: available
// range: 0x1ff918-0x1ff9d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d68 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
_dl_catch_error(undefined8 *param_1,undefined8 *param_2,undefined1 *param_3,code *param_4,
               undefined8 param_5)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 local_15c;
  undefined8 *local_158;
  undefined8 *puStack_150;
  undefined1 *local_148;
  undefined4 *puStack_140;
  undefined1 auStack_138 [312];
  
  lVar1 = tpidr_el0;
  puVar2 = PTR_00246d68;
  puStack_140 = &local_15c;
  uVar4 = *(undefined8 *)(puVar2 + lVar1);
  *(undefined8 ***)(puVar2 + lVar1) = &local_158;
  local_158 = param_1;
  puStack_150 = param_2;
  local_148 = param_3;
  iVar3 = __sigsetjmp(auStack_138,0);
  if (iVar3 == 0) {
    (*param_4)(param_5);
    lVar1 = tpidr_el0;
    puVar2 = PTR_00246d68;
    *param_1 = 0;
    *param_2 = 0;
    *(undefined8 *)(puVar2 + lVar1) = uVar4;
    *param_3 = 0;
    return 0;
  }
  puVar2 = PTR_00246d68;
  lVar1 = tpidr_el0;
  *(undefined8 *)(puVar2 + lVar1) = uVar4;
  return local_15c;
}

