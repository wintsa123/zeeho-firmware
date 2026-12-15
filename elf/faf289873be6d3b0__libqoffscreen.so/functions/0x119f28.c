// 功能：功能未能确认；可见对 SUB84、QImage::copy 的调用。
// rea decompile_all
// name: FUN_00119f28
// address: 0x119f28
// body: available
// range: 0x119f28-0x11a0a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QPixmap * FUN_00119f28(QPixmap *param_1,long param_2,ulong param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  ulong local_58 [2];
  int local_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  undefined1 local_30 [16];
  undefined1 local_20 [2] [16];
  
  lVar5 = *(long *)(param_2 + 0x30);
  local_58[0] = param_3;
  if (*(int *)(lVar5 + 0x14) == 0) {
    iStack_34 = -1;
    iStack_3c = 0;
    local_38 = -1;
    local_40 = 0;
  }
  else {
    if (*(int *)(lVar5 + 0x20) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (uint)(param_3 >> 0x1f) ^ (uint)param_3 ^ *(uint *)(lVar5 + 0x24);
    }
    plVar2 = (long *)FUN_0011a5e8(param_2 + 0x30,local_58,uVar4);
    lVar3 = *plVar2;
    if (lVar5 == lVar3) {
      iStack_34 = -1;
      iStack_3c = 0;
      local_38 = -1;
      local_40 = 0;
    }
    else {
      local_40 = *(int *)(lVar3 + 0x18);
      iStack_3c = *(int *)(lVar3 + 0x1c);
      local_38 = *(int *)(lVar3 + 0x20);
      iStack_34 = *(int *)(lVar3 + 0x24);
    }
  }
  if ((local_40 + -1 != local_38) || (iStack_34 != iStack_3c + -1)) {
    uVar1 = *param_4;
    local_30._8_8_ = param_4[1];
    if (local_30._8_4_ - (int)uVar1 < 0) {
      local_30._12_4_ = SUB84((ulong)local_30._8_8_ >> 0x20,0);
      local_30._8_4_ = (int)uVar1 + (local_38 - local_40);
    }
    local_30._4_4_ = SUB84((ulong)uVar1 >> 0x20,0);
    if ((int)(local_30._12_4_ - local_30._4_4_) < 0) {
      local_30._12_4_ = local_30._4_4_ + (iStack_34 - iStack_3c);
    }
    local_48 = local_40;
    iStack_44 = iStack_3c;
    local_30._0_8_ = uVar1;
    local_20[0] = FUN_0011a390(local_30,&local_48);
    local_30 = QRect::operator&((QRect *)local_20,(QRect *)&local_40);
    if (local_30._0_4_ <= (int)local_30._8_4_) {
      if ((int)local_30._4_4_ <= (int)local_30._12_4_) {
        QImage::copy((QRect *)(param_2 + 0x10));
        QPixmap::fromImageInPlace(param_1,(QRect *)local_20,0);
        QImage::~QImage((QImage *)local_20);
        return param_1;
      }
    }
  }
  QPixmap::QPixmap(param_1);
  return param_1;
}

