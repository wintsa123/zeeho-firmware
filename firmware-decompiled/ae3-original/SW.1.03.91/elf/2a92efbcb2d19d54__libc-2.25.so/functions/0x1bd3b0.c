// 功能：功能未能确认；可见发起系统调用或异常请求的操作。
// rea decompile_all
// name: FUN_001bd3b0
// address: 0x1bd3b0
// body: available
// range: 0x1bd3b0-0x1bd43b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_001bd3b0(uint param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int local_8;
  uint uStack_4;
  
  auVar5._0_8_ = (ulong)(int)param_1;
  if (param_2 == 9) {
    CallSupervisor(0);
    if (param_1 < 0xfffff001) {
      uVar1 = -uStack_4;
      if (local_8 != 2) {
        uVar1 = uStack_4;
      }
      uVar4 = (ulong)uVar1;
    }
    else {
      puVar3 = PTR_00246e40;
      lVar2 = tpidr_el0;
      local_8 = -param_1;
      uVar4 = 0xffffffff;
      *(int *)(puVar3 + lVar2) = local_8;
    }
    auVar6._8_4_ = local_8;
    auVar6._0_8_ = uVar4;
    auVar6._12_4_ = 0;
    return auVar6;
  }
  auVar5._8_8_ = (long)param_2;
  CallSupervisor(0);
  if (auVar5._0_8_ < 0xfffffffffffff001) {
    return auVar5;
  }
  puVar3 = PTR_00246e40;
  lVar2 = tpidr_el0;
  *(uint *)(puVar3 + lVar2) = -param_1;
  auVar7._8_8_ = puVar3;
  auVar7._0_8_ = 0xffffffff;
  return auVar7;
}

