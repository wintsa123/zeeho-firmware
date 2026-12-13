// 功能：功能未能确认；可见对 QPainter::setRenderHint、QPixmap::width 的调用。
// rea decompile_all
// name: FUN_0029944c
// address: 0x29944c
// body: available
// range: 0x29944c-0x29959f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029944c(long param_1,QRectF *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int iStack_24;
  undefined8 local_20;
  undefined8 local_18;
  double local_10;
  double local_8;
  
  QPainter::setRenderHint(param_2,1,0);
  if ((((*(int *)(param_1 + 0xd8) == 0) && (*(int *)(param_1 + 0xdc) == 0)) &&
      (*(int *)(param_1 + 0xe0) == 0)) && (*(int *)(param_1 + 0xe4) == 0)) {
    iVar1 = QPixmap::width();
    iVar2 = QPixmap::height();
    local_20 = 0;
    local_18 = 0;
    local_10 = (double)iVar1;
    local_8 = (double)iVar2;
    QPainter::drawPixmap(param_2,(QPixmap *)(param_1 + 0xb0),(QRectF *)(param_1 + 0x90));
  }
  else {
    dVar6 = *(double *)(param_1 + 0xb0);
    uVar3 = FUN_00248730(dVar6);
    dVar5 = *(double *)(param_1 + 0xb8);
    uVar4 = FUN_00248730(dVar5);
    iVar1 = FUN_00248730(dVar6 + *(double *)(param_1 + 0xc0));
    iStack_24 = FUN_00248730(dVar5 + *(double *)(param_1 + 200));
    iStack_24 = iStack_24 + -1;
    local_30 = uVar3;
    uStack_2c = uVar4;
    local_28 = iVar1 + -1;
    iVar1 = QPixmap::width();
    iVar2 = QPixmap::height();
    local_18 = CONCAT44(iVar2 + -1,iVar1 + -1);
    local_38 = 0;
    uStack_34 = 0;
    local_20 = 0;
    FUN_00297c2c(param_2,&local_30,param_1 + 0xd8,(QRectF *)(param_1 + 0x90),&local_20,
                 param_1 + 0xd8,&local_38,0);
  }
  return;
}

