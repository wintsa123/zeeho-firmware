// 功能：功能未能确认；可见对 decreaseCache、increaseCost 的调用。
// rea decompile_all
// name: QFontCache::insertEngine
// address: 0x26e600
// body: available
// range: 0x26e600-0x26e793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontCache::insertEngine(QFontCache::Key const&, QFontEngine*, bool) */

void __thiscall
QFontCache::insertEngine(QFontCache *this,Key *param_1,QFontEngine *param_2,bool param_3)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  bool bVar7;
  long lVar8;
  QFontEngine *local_18;
  QFontEngine *local_10;
  int local_8;
  undefined4 local_4;
  
  local_18 = param_2;
  FUN_00205278(param_2 + 0xc);
  if ((0x2000 < *(uint *)(this + 0x28)) && (0xff < *(int *)(*(long *)(this + 0x18) + 4))) {
    decreaseCache(this);
  }
  local_10 = local_18;
  local_4 = 0;
  local_8 = *(int *)(this + 0x30) + 1;
  *(int *)(this + 0x30) = local_8;
  if (param_3) {
    FUN_00270164(this + 0x18);
    lVar6 = *(long *)(this + 0x18) + 8;
    lVar4 = *(long *)(*(long *)(this + 0x18) + 0x10);
    bVar7 = param_3;
    while (lVar4 != 0) {
      cVar2 = FUN_0026efec(lVar4 + 0x18,param_1);
      if (cVar2 == '\0') {
        lVar3 = *(long *)(lVar4 + 8);
        bVar7 = param_3;
      }
      else {
        bVar7 = false;
        lVar3 = *(long *)(lVar4 + 0x10);
      }
      lVar6 = lVar4;
      lVar4 = lVar3;
    }
  }
  else {
    FUN_00270164(this + 0x18);
    bVar7 = true;
    lVar3 = 0;
    lVar4 = *(long *)(*(long *)(this + 0x18) + 0x10);
    lVar6 = *(long *)(this + 0x18) + 8;
    while (lVar8 = lVar4, lVar8 != 0) {
      cVar2 = FUN_0026efec(lVar8 + 0x18,param_1);
      if (cVar2 != '\0') {
        lVar4 = *(long *)(lVar8 + 0x10);
      }
      else {
        lVar4 = *(long *)(lVar8 + 8);
        lVar3 = lVar8;
      }
      bVar7 = cVar2 == '\0';
      lVar6 = lVar8;
    }
    if ((lVar3 != 0) && (cVar2 = FUN_0026efec(param_1,lVar3 + 0x18), cVar2 == '\0')) {
      *(QFontEngine **)(lVar3 + 0x50) = local_10;
      *(ulong *)(lVar3 + 0x58) = CONCAT44(local_4,local_8);
      goto LAB_0026e734;
    }
  }
  FUN_0026fd98(*(undefined8 *)(this + 0x18),param_1,&local_10,lVar6,bVar7);
LAB_0026e734:
  piVar5 = (int *)FUN_0026fbf8(this + 0x20,&local_18);
  iVar1 = *piVar5;
  *piVar5 = iVar1 + 1;
  if (iVar1 + 1 == 1) {
    increaseCost(this,*(uint *)(local_18 + 0x70));
  }
  return;
}

