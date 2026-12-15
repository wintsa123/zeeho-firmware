// 功能：功能未能确认；可见对 QString::fromLatin1_helper、QRawFont::familyName 的调用。
// rea decompile_all
// name: QSGDefaultRenderContext::fontKey
// address: 0x289bd4
// body: available
// range: 0x289bd4-0x289f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDefaultRenderContext::fontKey(QRawFont const&) */

void __thiscall QSGDefaultRenderContext::fontKey(QSGDefaultRenderContext *this,QRawFont *param_1)

{
  char *pcVar1;
  char *__s;
  char cVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  size_t sVar6;
  long lVar7;
  long lVar8;
  undefined8 *in_x8;
  long *plVar9;
  undefined8 local_40;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  uint *local_20;
  uint *local_18;
  undefined1 auStack_10 [16];
  
  plVar9 = (long *)**(undefined8 **)this;
  (**(code **)(*plVar9 + 0x28))((QByteArray *)&local_18,plVar9);
  uVar4 = local_18[1];
  FUN_0021778c(auStack_10);
  FUN_0021778c((QByteArray *)&local_18);
  if (uVar4 == 0) {
    local_40 = QString::fromLatin1_helper("%1_%2_%3_%4",0xb);
    QRawFont::familyName();
    QString::arg(auStack_30,&local_40,auStack_38,0,0x20);
    QRawFont::styleName();
    QString::arg((QByteArray *)&local_20,auStack_30,auStack_28,0,0x20);
    iVar3 = QRawFont::weight();
    QString::arg((QByteArray *)&local_18,(QByteArray *)&local_20,(long)iVar3,0,10,0x20);
    iVar3 = QRawFont::style();
    QString::arg((QByteArray *)&local_18,(long)iVar3,0,10,0x20);
    FUN_0021a56c((QByteArray *)&local_18);
    FUN_0021a56c((QByteArray *)&local_20);
    FUN_0021a56c(auStack_28);
    FUN_0021a56c(auStack_30);
    FUN_0021a56c(auStack_38);
    FUN_0021a56c(&local_40);
  }
  else {
    (**(code **)(*plVar9 + 0x28))((QByteArray *)&local_18,plVar9);
    local_20 = local_18;
    local_18 = (uint *)&QArrayData::shared_null;
    FUN_0021778c(auStack_10);
    FUN_0021778c((QByteArray *)&local_18);
    iVar3 = QRawFont::style();
    if (iVar3 != 0) {
      QByteArray::QByteArray((QByteArray *)&local_18," I",-1);
      QByteArray::append((QByteArray *)&local_20);
      FUN_0021778c((QByteArray *)&local_18);
    }
    iVar3 = QRawFont::weight();
    if (iVar3 != 0x32) {
      iVar3 = QRawFont::weight();
      QByteArray::number(iVar3,10);
      FUN_0021a520((QByteArray *)&local_20,*(int *)((long)local_18 + 4) + 1 + local_20[1]);
      if ((1 < *local_20) || (*(long *)(local_20 + 4) != 0x18)) {
        QByteArray::reallocData
                  ((QByteArray *)&local_20,local_20[1] + 1,
                   (ulong)(long)*(char *)((long)local_20 + 0xb) >> 0x1f & 1);
      }
      lVar8 = *(long *)(local_20 + 4);
      uVar4 = local_20[1];
      *(undefined1 *)((long)local_20 + (int)uVar4 + lVar8) = 0x20;
      iVar3 = *(int *)((long)local_18 + 4);
      lVar7 = *(long *)((long)local_18 + 0x10);
      lVar5 = 0;
      while (lVar5 = lVar5 + 1, (long)iVar3 + 1 != lVar5) {
        *(undefined1 *)((long)local_20 + lVar5 + (int)uVar4 + lVar8) =
             *(undefined1 *)((long)local_18 + lVar5 + lVar7 + -1);
      }
      QByteArray::resize((int)(QByteArray *)&local_20);
      FUN_0021778c((QByteArray *)&local_18);
    }
    QByteArray::QByteArray((QByteArray *)&local_18," DF",-1);
    QByteArray::append((QByteArray *)&local_20);
    FUN_0021778c((QByteArray *)&local_18);
    cVar2 = QByteArray::isNull();
    if (cVar2 == '\0') {
      __s = (char *)((long)local_20 + *(long *)(local_20 + 4));
      if (__s == (char *)0x0) {
        uVar4 = 0;
      }
      else {
        lVar5 = 0;
        do {
          uVar4 = (uint)lVar5;
          if (local_20[1] <= uVar4) break;
          pcVar1 = __s + lVar5;
          lVar5 = lVar5 + 1;
        } while (*pcVar1 != '\0');
      }
      if (__s != (char *)0x0 && uVar4 == 0xffffffff) {
        sVar6 = strlen(__s);
        uVar4 = (uint)sVar6;
      }
      QString::fromUtf8_helper(__s,uVar4);
    }
    else {
      *in_x8 = &QArrayData::shared_null;
    }
    FUN_0021778c((QByteArray *)&local_20);
  }
  return;
}

