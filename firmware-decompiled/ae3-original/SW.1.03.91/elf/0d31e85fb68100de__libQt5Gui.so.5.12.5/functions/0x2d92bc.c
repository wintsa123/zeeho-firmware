// 功能：功能未能确认；可见对 uriValue、QVariant::toString 的调用。
// rea decompile_all
// name: QCss::Declaration::borderImageValue
// address: 0x2d92bc
// body: available
// range: 0x2d92bc-0x2d94c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::Declaration::borderImageValue(QString*, int*, QCss::TileMode*, QCss::TileMode*) const */

void __thiscall
QCss::Declaration::borderImageValue
          (Declaration *this,QString *param_1,int *param_2,TileMode *param_3,TileMode *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  int *piVar6;
  long lVar7;
  undefined8 local_8;
  
  lVar7 = *(long *)this;
  uriValue();
  uVar4 = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = local_8;
  local_8 = uVar4;
  FUN_001f37ac(&local_8);
  param_2[0] = -1;
  param_2[1] = -1;
  param_2[2] = -1;
  param_2[3] = -1;
  *(undefined4 *)param_4 = 2;
  *(undefined4 *)param_3 = 2;
  lVar5 = *(long *)(lVar7 + 0x18);
  if (*(int *)(lVar5 + 4) < 2) {
    return;
  }
  if (*(int *)(lVar5 + *(long *)(lVar5 + 0x10) + 0x18) == 1) {
    lVar5 = 0;
    while( true ) {
      iVar1 = (int)lVar5;
      iVar2 = *(int *)(*(long *)(lVar7 + 0x18) + 4) + -1;
      if (3 < iVar2) {
        iVar2 = 4;
      }
      if ((iVar2 <= iVar1) ||
         (piVar6 = (int *)FUN_002e0978((long *)(lVar7 + 0x18),iVar1 + 1), *piVar6 != 1)) break;
      ::QVariant::toString();
      iVar2 = QString::toInt((bool *)&local_8,0);
      param_2[lVar5] = iVar2;
      lVar5 = lVar5 + 1;
      FUN_001f37ac(&local_8);
    }
    if (iVar1 == 0) {
      param_2[0] = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
    }
    else {
      if (iVar1 == 1) {
        iVar2 = *param_2;
        param_2[1] = iVar2;
        param_2[2] = iVar2;
      }
      else {
        if (iVar1 == 2) {
          param_2[2] = *param_2;
        }
        else if (iVar1 != 3) goto LAB_002d93c4;
        iVar2 = param_2[1];
      }
      param_2[3] = iVar2;
    }
  }
LAB_002d93c4:
  lVar5 = FUN_002d5a3c(*(undefined8 *)(lVar7 + 0x18));
  if (*(int *)(lVar5 + -0x18) == 5) {
    ::QVariant::toString();
    uVar3 = FUN_002d5ba8(&local_8,"repeat",4);
    *(undefined4 *)param_4 = uVar3;
    FUN_001f37ac(&local_8);
  }
  lVar5 = *(long *)(lVar7 + 0x18);
  if (*(int *)(lVar5 + *(long *)(lVar5 + 0x10) + (long)(*(int *)(lVar5 + 4) + -2) * 0x18) == 5) {
    ::QVariant::toString();
    uVar3 = FUN_002d5ba8(&local_8,"repeat",4);
    *(undefined4 *)param_3 = uVar3;
    FUN_001f37ac(&local_8);
  }
  else {
    *(undefined4 *)param_3 = *(undefined4 *)param_4;
  }
  return;
}

