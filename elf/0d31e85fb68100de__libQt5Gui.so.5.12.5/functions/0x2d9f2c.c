// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant 的调用。
// rea decompile_all
// name: QCss::Declaration::sizeValue
// address: 0x2d9f2c
// body: available
// range: 0x2d9f2c-0x2da07b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::Declaration::sizeValue() const */

ulong __thiscall QCss::Declaration::sizeValue(Declaration *this)

{
  long lVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  uint *puVar5;
  ulong uVar6;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  ulong local_10 [2];
  
  lVar4 = *(long *)this;
  if ((*(uint *)(lVar4 + 0x28) & 0x3fffffff) == 0) {
    lVar4 = *(long *)(lVar4 + 0x18);
    local_20 = 0;
    uStack_1c = 0;
    if ((0 < *(int *)(lVar4 + 4)) && (*(int *)(lVar4 + *(long *)(lVar4 + 0x10)) == 3)) {
      FUN_002d5c84(lVar4 + *(long *)(lVar4 + 0x10),&local_20,&DAT_00434746);
    }
    lVar4 = *(long *)(*(long *)this + 0x18);
    if (*(int *)(lVar4 + 4) < 2) {
      uStack_1c = local_20;
    }
    else {
      lVar1 = *(long *)(lVar4 + 0x10) + 0x18;
      if (*(int *)(lVar4 + lVar1) == 3) {
        FUN_002d5c84(lVar4 + lVar1,&uStack_1c,&DAT_00434746);
      }
    }
    lVar4 = *(long *)this;
    local_18 = local_20;
    uStack_14 = uStack_1c;
    ::QVariant::QVariant((QVariant *)local_10,0x15,&local_18,0);
    std::swap<QVariant::Private>((Private *)(lVar4 + 0x20),(Private *)local_10);
    ::QVariant::~QVariant((QVariant *)local_10);
    uVar6 = CONCAT44(uStack_14,local_18);
  }
  else {
    iVar3 = ::QVariant::userType();
    if (iVar3 == 0x15) {
      puVar5 = (uint *)::QVariant::constData();
      uVar6 = (ulong)*puVar5;
      local_10[0] = (ulong)puVar5[1];
    }
    else {
      uVar6 = 0xffffffffffffffff;
      local_10[0] = 0xffffffffffffffff;
      cVar2 = ::QVariant::convert((int)lVar4 + 0x20,(void *)0x15);
      if (cVar2 == '\0') {
        local_10[0] = 0xffffffff;
      }
      else {
        uVar6 = local_10[0] & 0xffffffff;
        local_10[0] = local_10[0] >> 0x20;
      }
    }
    uVar6 = uVar6 & 0xffffffff | local_10[0] << 0x20;
  }
  return uVar6;
}

