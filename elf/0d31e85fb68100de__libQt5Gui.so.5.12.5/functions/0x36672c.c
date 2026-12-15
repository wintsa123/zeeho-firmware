// 功能：功能未能确认；可见对 QTransform::isIdentity、QTransform::map 的调用。
// rea decompile_all
// name: QStrokerOps::strokeEllipse
// address: 0x36672c
// body: available
// range: 0x36672c-0x36684f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QStrokerOps::strokeEllipse(QRectF const&, void*, QTransform const&) */

void __thiscall
QStrokerOps::strokeEllipse(QStrokerOps *this,QRectF *param_1,void *param_2,QTransform *param_3)

{
  char cVar1;
  QPointF *pQVar2;
  QPointF *pQVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 uStack0000000000000000;
  undefined4 local_12c;
  undefined8 local_128;
  undefined8 uStack_120;
  QTransform aQStack_118 [88];
  QPointF local_c0 [8];
  undefined8 local_b8 [23];
  
  local_12c = 0;
  memset(local_c0,0,0xc0);
  uVar6 = 0xc076800000000000;
  local_128 = FUN_003652fc(0,param_1,local_c0,&local_12c);
  uStack_120 = uVar6;
  cVar1 = QTransform::isIdentity(param_3);
  if (cVar1 == '\0') {
    lVar4 = 0;
    local_128 = QTransform::map(param_3,(QPointF *)&local_128);
    uStack_120 = uVar6;
    do {
      uVar5 = QTransform::map(param_3,local_c0 + lVar4);
      *(undefined8 *)(local_c0 + lVar4) = uVar5;
      *(undefined8 *)((long)local_b8 + lVar4) = uVar6;
      lVar4 = lVar4 + 0x10;
    } while (lVar4 != 0xc0);
  }
  QTransform::QTransform(aQStack_118);
  FUN_00364f48(this + 0x40,aQStack_118);
  (**(code **)(*(long *)this + 0x10))(this,param_2);
  FUN_00326cd0(local_128,uStack_120,this);
  pQVar2 = local_c0;
  do {
    pQVar3 = pQVar2 + 0x30;
    FUN_00326c68(*(undefined8 *)pQVar2,*(undefined8 *)(pQVar2 + 8),*(undefined8 *)(pQVar2 + 0x10),
                 *(undefined8 *)(pQVar2 + 0x18),*(undefined8 *)(pQVar2 + 0x20),
                 *(undefined8 *)(pQVar2 + 0x28),this);
    pQVar2 = pQVar3;
  } while ((QPointF *)&uStack0000000000000000 != pQVar3);
  (**(code **)(*(long *)this + 0x18))(this);
  return;
}

