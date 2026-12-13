// 功能：功能未能确认；可见对 basicSelectorMatches 的调用。
// rea decompile_all
// name: QCss::StyleSelector::selectorMatches
// address: 0x2dc844
// body: available
// range: 0x2dc844-0x2dca03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::StyleSelector::selectorMatches(QCss::Selector const&, QCss::StyleSelector::NodePtr) */

char __thiscall
QCss::StyleSelector::selectorMatches(StyleSelector *this,long *param_1,undefined8 param_3)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  code *pcVar6;
  int iVar7;
  undefined1 auStack_28 [32];
  int local_8;
  
  lVar5 = *param_1;
  iVar7 = *(int *)(lVar5 + 4);
  if (iVar7 != 0) {
    if (*(int *)(lVar5 + *(long *)(lVar5 + 0x10) + 0x20) == 0) {
      if (iVar7 == 1) {
        cVar1 = basicSelectorMatches();
        return cVar1;
      }
    }
    else if (1 < iVar7) {
      iVar7 = iVar7 + -1;
      uVar3 = (**(code **)(*(long *)this + 0x50))(this,param_3);
      FUN_002e0bec(auStack_28,*param_1 + *(long *)(*param_1 + 0x10) + (long)iVar7 * 0x28);
      do {
        cVar1 = basicSelectorMatches(this,auStack_28,uVar3);
        if (cVar1 == '\0') {
          if ((*(int *)(*param_1 + 4) + -1 == iVar7) || (local_8 != 1 && local_8 != 4)) {
LAB_002dc918:
            cVar1 = '\0';
LAB_002dc91c:
            (**(code **)(*(long *)this + 0x58))(this,uVar3);
            FUN_002e07c4(auStack_28);
            return cVar1;
          }
        }
        else {
          iVar7 = iVar7 + -1;
          if (iVar7 == -1) goto LAB_002dc91c;
        }
        FUN_002e0c54(auStack_28,*param_1 + *(long *)(*param_1 + 0x10) + (long)iVar7 * 0x28);
        if (local_8 - 1U < 2) {
          pcVar6 = *(code **)(*(long *)this + 0x40);
LAB_002dc97c:
          uVar4 = (*pcVar6)(this,uVar3);
          (**(code **)(*(long *)this + 0x58))(this,uVar3);
          uVar3 = uVar4;
        }
        else if (local_8 - 3U < 2) {
          pcVar6 = *(code **)(*(long *)this + 0x48);
          goto LAB_002dc97c;
        }
        cVar2 = (**(code **)(*(long *)this + 0x38))(this,uVar3);
        if ((cVar2 != '\0') || (((cVar1 == '\0' && (local_8 != 1)) && (local_8 != 4))))
        goto LAB_002dc918;
      } while( true );
    }
  }
  return '\0';
}

