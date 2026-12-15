// 功能：功能未能确认；可见对 QPageLayout::paintRectPixels、QPageLayout::paintRect 的调用。
// rea decompile_all
// name: QPdfEngine::metric
// address: 0x34f120
// body: available
// range: 0x34f120-0x34f21f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEngine::metric(QPaintDevice::PaintDeviceMetric) const */

ulong QPdfEngine::metric(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
                        undefined8 param_4,long param_5,undefined4 param_6)

{
  int iVar1;
  long lVar2;
  int extraout_var;
  ulong uVar3;
  int extraout_w1;
  int iVar4;
  int extraout_var_00;
  undefined8 uVar5;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar2 = *(long *)(param_5 + 0x18);
  switch(param_6) {
  case 1:
    iVar1 = QPageLayout::paintRectPixels((QPageLayout *)(lVar2 + 0x2e0),*(int *)(lVar2 + 0x2d4));
    iVar4 = extraout_w1;
    goto LAB_0034f168;
  case 2:
    QPageLayout::paintRectPixels((QPageLayout *)(lVar2 + 0x2e0),*(int *)(lVar2 + 0x2d4));
    iVar1 = extraout_var;
    iVar4 = extraout_var_00;
LAB_0034f168:
    uVar3 = (ulong)((iVar4 - iVar1) + 1);
    break;
  case 3:
    uVar5 = param_3;
    local_20 = QPageLayout::paintRect(lVar2 + 0x2e0,0);
    uStack_18 = param_2;
    local_10 = uVar5;
    local_8 = (char *)param_4;
    goto LAB_0034f1ac;
  case 4:
    uVar5 = param_4;
    local_20 = QPageLayout::paintRect(lVar2 + 0x2e0,0);
    uStack_18 = param_2;
    local_10 = param_3;
    local_8 = (char *)uVar5;
LAB_0034f1ac:
    uVar3 = FUN_001fa1e0(uVar5);
    break;
  case 5:
    uVar3 = 0x7fffffff;
    break;
  case 6:
    uVar3 = 0x20;
    break;
  case 7:
  case 8:
    uVar3 = (ulong)*(uint *)(lVar2 + 0x2d4);
    break;
  case 9:
  case 10:
    uVar3 = 0x4b0;
    break;
  case 0xb:
    uVar3 = 1;
    break;
  case 0xc:
    uVar3 = 0x10000;
    break;
  default:
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"QPdfWriter::metric: Invalid metric command");
    uVar3 = 0;
  }
  return uVar3;
}

