// 功能：功能未能确认；检查条件 param_1 < 0。
// rea decompile_all
// name: FUN_0019ee98
// address: 0x19ee98
// body: available
// range: 0x19ee98-0x19ef6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0019ee98(int param_1,long *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  if (param_1 < 0) {
    puVar3 = PTR_00246e40;
    lVar4 = tpidr_el0;
    uVar1 = 1;
    if (*(int *)(puVar3 + lVar4) != 0x26) {
      uVar1 = 0xffffffffffffffff;
    }
    auVar7._8_4_ = *(int *)(puVar3 + lVar4);
    auVar7._0_8_ = uVar1;
    auVar7._12_4_ = 0;
    return auVar7;
  }
  lVar4 = *param_2;
  uVar5 = 0xadf5;
  if (lVar4 != 0xadf5) {
    if (lVar4 < 0xadf6) {
      uVar5 = 0x1cd1;
      if (lVar4 != 0x1cd1) {
        if (lVar4 < 0x1cd2) {
          if (lVar4 == 0x2f) goto LAB_0019ef14;
        }
        else {
          uVar5 = 0x4d44;
          if ((lVar4 == 0x4d44) || (uVar5 = 0x7275, lVar4 == 0x7275)) goto LAB_0019ef14;
        }
        goto LAB_0019eee8;
      }
    }
    else {
      uVar5 = 0x1badface;
      if (lVar4 != 0x1badface) {
        if (lVar4 < 0x1badfacf) {
          uVar5 = lVar4 - 0x72959;
          if ((uVar5 == 0) || (lVar4 == 0x414a53)) goto LAB_0019ef14;
        }
        else {
          uVar5 = 0x28cd3d45;
          if ((lVar4 == 0x28cd3d45) || (uVar5 = 0x5346544e, lVar4 == 0x5346544e)) goto LAB_0019ef14;
        }
LAB_0019eee8:
        auVar6._8_8_ = uVar5;
        auVar6._0_8_ = 1;
        return auVar6;
      }
    }
  }
LAB_0019ef14:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar5;
  return auVar2 << 0x40;
}

