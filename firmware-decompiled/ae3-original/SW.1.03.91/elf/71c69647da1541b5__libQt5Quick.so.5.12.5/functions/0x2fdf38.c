// 功能：功能未能确认；可见对 QColor::invalidate、QTextFormat::hasProperty 的调用。
// rea decompile_all
// name: FUN_002fdf38
// address: 0x2fdf38
// body: available
// range: 0x2fdf38-0x2fe19f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fdf38(long param_1,long param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long local_28;
  QColor aQStack_20 [16];
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined2 local_4;
  
  iVar5 = param_4 - param_3;
  for (lVar8 = 0; (int)lVar8 < *(int *)(param_2 + 4); lVar8 = lVar8 + 1) {
    iVar1 = param_3 + iVar5;
    lVar6 = lVar8 * 0x18;
    lVar7 = *(long *)(param_2 + 8);
    lVar2 = lVar7 + lVar6;
    iVar4 = *(int *)(lVar7 + lVar6);
    if ((iVar4 + *(int *)(lVar2 + 4) < param_3) || (iVar1 <= iVar4)) {
      if (iVar1 < iVar4) break;
      if (iVar5 < 1) {
        return;
      }
    }
    else {
      if (param_3 < iVar4) {
        QColor::invalidate();
        QColor::invalidate();
        FUN_002fdc90(param_1,param_3,iVar4 - param_3,aQStack_20,(QBrush *)&local_10,param_5,param_6)
        ;
      }
      iVar4 = (int)lVar2 + 8;
      iVar5 = *(int *)(lVar7 + lVar6) + *(int *)(lVar2 + 4);
      if (iVar1 < iVar5) {
        iVar5 = iVar1;
      }
      QColor::invalidate();
      cVar3 = QTextFormat::hasProperty(iVar4);
      if (cVar3 == '\0') {
        cVar3 = QTextFormat::boolProperty(iVar4);
        if (cVar3 != '\0') {
          QColor::operator=(aQStack_20,(QColor *)(param_1 + 0x40));
        }
      }
      else {
        QTextFormat::brushProperty(iVar4);
        QColor::operator=(aQStack_20,(QColor *)(CONCAT44(uStack_c,local_10) + 8));
        QBrush::~QBrush((QBrush *)&local_10);
      }
      cVar3 = QTextFormat::hasProperty(iVar4);
      if (cVar3 == '\0') {
        QColor::invalidate();
      }
      else {
        QTextFormat::brushProperty(iVar4);
        local_10 = *(undefined4 *)(local_28 + 8);
        uStack_c = (undefined4)*(undefined8 *)(local_28 + 0xc);
        uStack_8 = (undefined4)((ulong)*(undefined8 *)(local_28 + 0xc) >> 0x20);
        local_4 = *(undefined2 *)(local_28 + 0x14);
        QBrush::~QBrush((QBrush *)&local_28);
      }
      FUN_002fdc90(param_1,*(int *)(lVar7 + lVar6),iVar5 - *(int *)(lVar7 + lVar6),aQStack_20,
                   (QBrush *)&local_10,param_5,param_6);
      param_3 = *(int *)(lVar7 + lVar6) + *(int *)(lVar2 + 4);
      iVar5 = param_4 - param_3;
    }
  }
  if (0 < iVar5) {
    QColor::invalidate();
    QColor::invalidate();
    FUN_002fdc90(param_1,param_3,iVar5,aQStack_20,&local_10,param_5,param_6);
  }
  return;
}

