// 功能：功能未能确认；可见对 QKeyEvent::matches、QKeyEvent::modifiers 的调用。
// rea decompile_all
// name: FUN_003bb42c
// address: 0x3bb42c
// body: available
// range: 0x3bb42c-0x3bb52b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003bb42c(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined8 uVar4;
  uint *puVar5;
  
  if (param_2 == 0) {
    if (param_3 != 0) {
      return;
    }
    uVar2 = QKeyEvent::matches(param_1 + 0x10,*(undefined4 *)param_4[1]);
    if ((undefined1 *)*param_4 == (undefined1 *)0x0) {
      return;
    }
    *(undefined1 *)*param_4 = uVar2;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    if (param_3 == 6) {
      *(byte *)(param_1 + 0x22) =
           *(byte *)(param_1 + 0x22) & 0xf8 |
           *(byte *)(param_1 + 0x22) & 3 | (*(byte *)*param_4 & 1) << 2;
      return;
    }
    return;
  }
  puVar5 = (uint *)*param_4;
  switch(param_3) {
  case 0:
    uVar3 = *(uint *)(param_1 + 0x38);
    break;
  case 1:
    uVar4 = *(undefined8 *)(param_1 + 0x30);
    FUN_0021a4f0();
    *(undefined8 *)puVar5 = uVar4;
    FUN_0021a56c();
    return;
  case 2:
    uVar3 = QKeyEvent::modifiers();
    break;
  case 3:
    bVar1 = *(byte *)(param_1 + 0x4a);
    goto LAB_003bb4e0;
  case 4:
    uVar3 = (uint)*(ushort *)(param_1 + 0x48);
    break;
  case 5:
    uVar3 = *(uint *)(param_1 + 0x3c);
    break;
  case 6:
    bVar1 = *(byte *)(param_1 + 0x22) >> 2;
LAB_003bb4e0:
    *(byte *)puVar5 = bVar1 & 1;
  default:
    goto switchD_003bb494_default;
  }
  *puVar5 = uVar3;
switchD_003bb494_default:
  return;
}

