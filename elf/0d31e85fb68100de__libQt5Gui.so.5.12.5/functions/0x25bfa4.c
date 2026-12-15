// 功能：功能未能确认；可见对 QPixmap::QPixmap 的调用。
// rea decompile_all
// name: FUN_0025bfa4
// address: 0x25bfa4
// body: available
// range: 0x25bfa4-0x25c0af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025bfa4(long *param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  QPixmap *this;
  uint uVar5;
  uint uVar6;
  QPixmap aQStack_38 [32];
  undefined8 *local_18;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = *(int *)(*param_1 + 4);
  uVar6 = *(uint *)(*param_1 + 8);
  cVar3 = FUN_001f4c20();
  uVar1 = iVar2 + 1;
  uVar6 = uVar6 & 0x7fffffff;
  if ((cVar3 == '\0') && (uVar1 <= uVar6)) {
    lVar4 = FUN_00257c78(*param_1);
    if (lVar4 != 0) {
      FUN_0025b100(lVar4,param_2);
    }
  }
  else {
    FUN_0025b100(aQStack_38,param_2);
    iVar2 = *(int *)(*param_1 + 4);
    if (uVar6 > uVar1 || uVar1 == uVar6) {
      uVar5 = *(uint *)(*param_1 + 8) & 0x7fffffff;
    }
    else {
      uVar5 = iVar2 + 1;
    }
    FUN_0025bbb0(param_1,iVar2,uVar5,(ulong)(uVar6 <= uVar1 && uVar1 != uVar6) << 3);
    this = (QPixmap *)FUN_00257c78(*param_1);
    if (this != (QPixmap *)0x0) {
      QPixmap::QPixmap(this,aQStack_38);
      *(undefined8 **)(this + 0x20) = local_18;
      local_18 = &QArrayData::shared_null;
      *(undefined8 *)(this + 0x28) = local_10;
      *(undefined4 *)(this + 0x30) = local_8;
      *(undefined4 *)(this + 0x34) = local_4;
    }
    FUN_0025bb88(aQStack_38);
  }
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

