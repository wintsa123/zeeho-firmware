// 功能：功能未能确认；可见对 QString::splitRef、QString::startsWith 的调用。
// rea decompile_all
// name: QCss::StyleSelector::basicSelectorMatches
// address: 0x2dc500
// body: available
// range: 0x2dc500-0x2dc843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::StyleSelector::basicSelectorMatches(QCss::BasicSelector const&,
   QCss::StyleSelector::NodePtr) */

byte __thiscall
QCss::StyleSelector::basicSelectorMatches(StyleSelector *this,long *param_1,undefined8 param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  QString *pQVar6;
  QString *pQVar7;
  long lVar8;
  QString *pQVar9;
  long lVar10;
  undefined1 local_28 [8];
  undefined8 *local_20;
  long local_18;
  QString *local_10;
  undefined1 *local_8;
  
  if (*(int *)(param_1[3] + 4) != 0) {
    cVar1 = (**(code **)(*(long *)this + 0x20))(this,param_3);
    if (cVar1 == '\0') {
      return 0;
    }
    for (lVar10 = 0; lVar8 = param_1[3], (int)lVar10 < *(int *)(lVar8 + 4); lVar10 = lVar10 + 1) {
      lVar8 = lVar8 + *(long *)(lVar8 + 0x10) + lVar10 * 0x18;
      (**(code **)(*(long *)this + 0x18))((QString *)&local_20,this,param_3,lVar8);
      if (local_20 == &QArrayData::shared_null) goto LAB_002dc66c;
      if (5 < *(int *)(lVar8 + 0x10) - 1U) goto LAB_002dc67c;
      pQVar9 = (QString *)(lVar8 + 8);
      switch(*(int *)(lVar8 + 0x10)) {
      case 1:
        cVar1 = ::operator==((QString *)&local_20,pQVar9);
        goto LAB_002dc5fc;
      case 2:
        QString::splitRef(&local_18,(QString *)&local_20,0x20,0,1);
        local_8 = (undefined1 *)((ulong)*(uint *)(*(long *)(lVar8 + 8) + 4) << 0x20);
        lVar8 = local_18 + *(long *)(local_18 + 0x10) + (long)*(int *)(local_18 + 4) * 0x10;
        local_10 = pQVar9;
        lVar5 = FUN_002e3fbc(local_18 + *(long *)(local_18 + 0x10),lVar8,&local_10,0);
        if (lVar8 == lVar5) {
          FUN_0023f190(&local_18);
          goto LAB_002dc66c;
        }
        FUN_0023f190(&local_18);
        break;
      case 3:
        local_28[0] = 0x2d;
        local_8 = local_28;
        local_10 = pQVar9;
        FUN_002e1294(&local_18,&local_10);
        cVar1 = ::operator==((QString *)&local_20,pQVar9);
        if ((cVar1 == '\0') &&
           (cVar1 = QString::startsWith((QString *)&local_20,&local_18,1), cVar1 == '\0')) {
          FUN_001f37ac(&local_18);
          goto LAB_002dc66c;
        }
        FUN_001f37ac(&local_18);
        break;
      case 4:
        cVar1 = QString::startsWith((QString *)&local_20,pQVar9,1);
        goto LAB_002dc5fc;
      case 5:
        cVar1 = QString::endsWith((QString *)&local_20,pQVar9,1);
LAB_002dc5fc:
        if (cVar1 == '\0') {
LAB_002dc66c:
          FUN_001f37ac((QString *)&local_20);
          return 0;
        }
        break;
      case 6:
        iVar3 = QString::indexOf((QString *)&local_20,pQVar9,0,1);
        if (iVar3 == -1) goto LAB_002dc66c;
      }
LAB_002dc67c:
      FUN_001f37ac((QString *)&local_20);
    }
  }
  if ((*(int *)(*param_1 + 4) != 0) &&
     (cVar1 = (**(code **)(*(long *)this + 0x10))(this,param_3,param_1), cVar1 == '\0')) {
    return 0;
  }
  if (*(int *)(param_1[1] + 0xc) == *(int *)(param_1[1] + 8)) {
    return 1;
  }
  (**(code **)(*(long *)this + 0x28))(&local_10,this,param_3);
  pQVar9 = (QString *)param_1[1];
  if (pQVar9 == local_10) {
    bVar2 = 0;
  }
  else {
    iVar3 = FUN_001fa21c(param_1 + 1);
    iVar4 = FUN_001fa21c(&local_10);
    if (iVar3 == iVar4) {
      pQVar6 = (QString *)FUN_001f3330(&local_10);
      pQVar7 = (QString *)FUN_001f3330(param_1 + 1);
      iVar3 = *(int *)(pQVar9 + 0xc);
      for (; pQVar7 != pQVar9 + (long)iVar3 * 8 + 0x10; pQVar7 = pQVar7 + 8) {
        cVar1 = ::operator==(pQVar7,pQVar6);
        bVar2 = 0;
        if (cVar1 == '\0') goto LAB_002dc818;
        pQVar6 = pQVar6 + 8;
      }
      bVar2 = 1;
LAB_002dc818:
      bVar2 = bVar2 ^ 1;
    }
    else {
      bVar2 = 1;
    }
  }
  FUN_001fdc70(&local_10);
  return bVar2 ^ 1;
}

