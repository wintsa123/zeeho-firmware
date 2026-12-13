// 功能：QPalette：设置 Brush。
// rea decompile_all
// name: QPalette::setBrush
// address: 0x2217c0
// body: available
// range: 0x2217c0-0x2219fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPalette::setBrush(QPalette::ColorGroup, QPalette::ColorRole, QBrush const&) */

void __thiscall QPalette::setBrush(QPalette *this,uint param_2,uint param_3,QBrush *param_4)

{
  int iVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  QBrush aQStack_28 [8];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 local_14;
  undefined2 uStack_12;
  undefined8 local_10;
  char *local_8;
  
  if (param_2 == 5) {
    iVar6 = 0;
    do {
      iVar1 = iVar6 + 1;
      setBrush(this,iVar6,param_3,param_4);
      iVar6 = iVar1;
    } while (iVar1 != 3);
    return;
  }
  if (param_2 == 4) {
    param_2 = (byte)this[8] & 0xf;
  }
  else if (2 < (int)param_2) {
    local_20 = 2;
    uStack_1c = 0;
    uStack_18 = 0;
    local_14 = 0;
    uStack_12 = 0;
    uVar5 = (ulong)param_2;
    param_2 = 0;
    local_8 = "default";
    local_10 = 0;
    QMessageLogger::warning((char *)&local_20,"QPalette::setBrush: Unknown ColorGroup: %d",uVar5);
  }
  if (param_3 == 0x14) {
    QBrush::QBrush((QBrush *)&local_20);
    cVar2 = QBrush::operator==(param_4,(QBrush *)&local_20);
    QBrush::~QBrush((QBrush *)&local_20);
    if (cVar2 != '\0') {
      plVar3 = (long *)brush(this,4,6);
      lVar4 = *plVar3;
      local_20 = *(undefined4 *)(lVar4 + 8);
      uStack_1c = (undefined4)*(undefined8 *)(lVar4 + 0xc);
      uStack_18 = (undefined4)((ulong)*(undefined8 *)(lVar4 + 0xc) >> 0x20);
      local_14 = *(undefined2 *)(lVar4 + 0x14);
      QColor::setAlpha((QColor *)&local_20,0x80);
      QBrush::QBrush(aQStack_28,(QBrush *)&local_20,0);
      setBrush(this,param_2,0x14,aQStack_28);
      goto LAB_002218c8;
    }
  }
  lVar4 = ((long)(int)param_3 + 1 + (long)(int)param_2 * 0x15) * 8;
  cVar2 = QBrush::operator==((QBrush *)(*(long *)this + lVar4),param_4);
  if (cVar2 == '\0') {
    detach(this);
    QBrush::operator=((QBrush *)(*(long *)this + lVar4),param_4);
  }
  *(uint *)(this + 8) =
       *(uint *)(this + 8) & 0xf |
       (1 << (ulong)(param_3 & 0x1f) & 0xfffffffU | *(uint *)(this + 8) >> 4) << 4;
  if (param_3 != 6) {
    return;
  }
  if (*(int *)(*(long *)(*(long *)this + (long)(int)param_2 * 0xa8 + 0xa8) + 4) != 0) {
    return;
  }
  plVar3 = (long *)brush(this,4,6);
  lVar4 = *plVar3;
  local_20 = *(undefined4 *)(lVar4 + 8);
  uStack_1c = (undefined4)*(undefined8 *)(lVar4 + 0xc);
  uStack_18 = (undefined4)((ulong)*(undefined8 *)(lVar4 + 0xc) >> 0x20);
  local_14 = *(undefined2 *)(lVar4 + 0x14);
  QColor::setAlpha((QColor *)&local_20,0x80);
  QBrush::QBrush(aQStack_28,(QColor *)&local_20,0);
  setBrush(this,param_2,0x14,aQStack_28);
LAB_002218c8:
  QBrush::~QBrush(aQStack_28);
  return;
}

