// 功能：功能未能确认；可见对 QPainter::begin、QPainter::setCompositionMode 的调用。
// rea decompile_all
// name: FUN_003a693c
// address: 0x3a693c
// body: available
// range: 0x3a693c-0x3a6a63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a693c(long param_1,long param_2)

{
  QPaintDevice *pQVar1;
  char cVar2;
  undefined1 auVar3 [16];
  int local_60;
  int iStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [32];
  int local_20;
  int iStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  iStack_1c = *(undefined4 *)(param_2 + 0x10);
  local_18 = *(undefined4 *)(param_2 + 0x14);
  local_20 = *(undefined4 *)(param_2 + 0xc);
  uStack_14 = *(undefined4 *)(param_2 + 0x18);
  auVar3 = QRect::operator&((QRect *)&local_20,(QRect *)(param_1 + 0x138));
  local_58 = auVar3._8_4_;
  uStack_54 = auVar3._12_4_;
  local_60 = auVar3._0_4_;
  iStack_5c = auVar3._4_4_;
  cVar2 = FUN_003a88f4(&local_60);
  if (cVar2 != '\0') {
    local_50 = CONCAT44(iStack_5c,local_60);
    uStack_48 = CONCAT44(uStack_54,local_58);
    iStack_1c = auVar3._4_4_ - *(int *)(param_2 + 0x10);
    local_20 = auVar3._0_4_ - *(int *)(param_2 + 0xc);
    pQVar1 = (QPaintDevice *)(param_1 + 0x1a8);
    FUN_003a8920(&local_50,(QRect *)&local_20);
    iStack_1c = iStack_5c - *(int *)(param_1 + 0x13c);
    local_20 = local_60 - *(int *)(param_1 + 0x138);
    FUN_003a8920(&local_60,(QRect *)&local_20);
    QPainter::begin(pQVar1);
    QPainter::setCompositionMode(pQVar1,3);
    FUN_0029b73c((QRect *)&local_20,&local_60);
    FUN_0029b73c(auStack_40,&local_50);
    QPainter::drawImage(pQVar1,(QRect *)&local_20,param_2 + 0x30,auStack_40,0);
    QPainter::end();
  }
  return;
}

