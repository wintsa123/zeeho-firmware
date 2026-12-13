// 功能：功能未能确认；可见发起系统调用或异常请求的操作。
// rea decompile_all
// name: getentropy
// address: 0x134ef0
// body: available
// range: 0x134ef0-0x134f93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] getentropy(ulong param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined *puVar4;
  bool bVar5;
  int iVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  if (0x100 < param_2) {
LAB_00134f78:
    puVar4 = PTR_00246e40;
    lVar2 = tpidr_el0;
    *(undefined4 *)(puVar4 + lVar2) = 5;
    auVar8._8_8_ = puVar4;
    auVar8._0_8_ = 0xffffffff;
    return auVar8;
  }
  uVar1 = param_1 + param_2;
  if (param_1 < uVar1) {
    puVar4 = PTR_00246e40;
    lVar2 = tpidr_el0;
    do {
      auVar7._8_8_ = uVar1 - param_1;
      CallSupervisor(0);
      if (param_1 < 0xfffffffffffff001) {
        bVar5 = param_1 == 0;
        if ((long)param_1 < 0) {
          iVar6 = *(int *)(puVar4 + lVar2);
          goto LAB_00134f54;
        }
        param_1 = param_1 * 2;
        if (bVar5) goto LAB_00134f78;
      }
      else {
        iVar6 = -(int)param_1;
        *(int *)(puVar4 + lVar2) = iVar6;
LAB_00134f54:
        if (iVar6 != 4) {
          auVar7._0_8_ = 0xffffffff;
          return auVar7;
        }
      }
      param_2 = auVar7._8_8_;
    } while (param_1 < uVar1);
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = param_2;
  return auVar3 << 0x40;
}

