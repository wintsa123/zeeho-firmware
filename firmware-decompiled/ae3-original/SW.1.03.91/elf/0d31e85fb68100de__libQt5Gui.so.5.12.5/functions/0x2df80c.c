// 功能：功能未能确认；可见对 Declaration::brushValue、QBrush 的调用。
// rea decompile_all
// name: QCss::ValueExtractor::extractPalette
// address: 0x2df80c
// body: available
// range: 0x2df80c-0x2df93b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::ValueExtractor::extractPalette(QBrush*, QBrush*, QBrush*, QBrush*) */

undefined8 __thiscall
QCss::ValueExtractor::extractPalette
          (ValueExtractor *this,QBrush *param_1,QBrush *param_2,QBrush *param_3,QBrush *param_4)

{
  uint uVar1;
  QPalette *pQVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 local_8;
  
  iVar5 = 0;
  uVar4 = 0;
  do {
    if (*(int *)(*(long *)this + 4) <= iVar5) {
      return uVar4;
    }
    pQVar2 = (QPalette *)FUN_002e09a8(this,iVar5);
    uVar1 = *(uint *)(*(long *)pQVar2 + 0x10);
    if (uVar1 == 0x18) {
      Declaration::brushValue(pQVar2);
      uVar3 = *(undefined8 *)param_2;
      *(undefined8 *)param_2 = local_8;
LAB_002df8d0:
      uVar4 = 1;
      local_8 = uVar3;
      QBrush::~QBrush((QBrush *)&local_8);
    }
    else {
      if (0x18 < uVar1) {
        if (uVar1 == 0x19) {
          Declaration::brushValue(pQVar2);
          uVar3 = *(undefined8 *)param_3;
          *(undefined8 *)param_3 = local_8;
        }
        else {
          if (uVar1 != 0x26) goto LAB_002df884;
          Declaration::brushValue(pQVar2);
          uVar3 = *(undefined8 *)param_4;
          *(undefined8 *)param_4 = local_8;
        }
        goto LAB_002df8d0;
      }
      if (uVar1 == 2) {
        Declaration::brushValue(pQVar2);
        uVar3 = *(undefined8 *)param_1;
        *(undefined8 *)param_1 = local_8;
        goto LAB_002df8d0;
      }
    }
LAB_002df884:
    iVar5 = iVar5 + 1;
  } while( true );
}

