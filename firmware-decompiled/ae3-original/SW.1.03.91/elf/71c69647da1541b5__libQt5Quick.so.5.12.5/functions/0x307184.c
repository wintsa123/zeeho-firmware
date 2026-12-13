// 功能：QQuickTextInputPrivate：添加 Command。
// rea decompile_all
// name: QQuickTextInputPrivate::addCommand
// address: 0x307184
// body: available
// range: 0x307184-0x307263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::addCommand(QQuickTextInputPrivate::Command const&) */

void __thiscall QQuickTextInputPrivate::addCommand(QQuickTextInputPrivate *this,Command *param_1)

{
  QQuickTextInputPrivate *pQVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined8 *puVar7;
  
  pQVar1 = this + 0x220;
  if (((((byte)this[0x2ad] >> 6 & 1) == 0) || (*(int *)(this + 0x278) == 0)) ||
     (pbVar6 = (byte *)FUN_0030c214(pQVar1,*(int *)(this + 0x278) + -1), (*pbVar6 & 0xf) == 0)) {
    FUN_0030c1ec(pQVar1,*(int *)(this + 0x278) + 1);
  }
  else {
    FUN_0030c1ec(pQVar1,*(int *)(this + 0x278) + 2);
    uVar3 = *(undefined4 *)(this + 0x264);
    *(int *)(this + 0x278) = *(int *)(this + 0x278) + 1;
    uVar4 = *(undefined4 *)(this + 0x27c);
    uVar5 = *(undefined4 *)(this + 0x280);
    pbVar6 = (byte *)FUN_0030c214(pQVar1);
    pbVar6[2] = 0;
    pbVar6[3] = 0;
    *pbVar6 = *pbVar6 & 0xf0;
    *(undefined4 *)(pbVar6 + 4) = uVar3;
    *(undefined4 *)(pbVar6 + 8) = uVar4;
    *(undefined4 *)(pbVar6 + 0xc) = uVar5;
  }
  this[0x2ad] = (QQuickTextInputPrivate)((byte)this[0x2ad] & 0xbf);
  *(int *)(this + 0x278) = *(int *)(this + 0x278) + 1;
  puVar7 = (undefined8 *)FUN_0030c214(pQVar1);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar7 = *(undefined8 *)param_1;
  puVar7[1] = uVar2;
  return;
}

