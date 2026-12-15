// 功能：功能未能确认；可见对 QTextBlock::blockFormat、QTextFormat::intProperty 的调用。
// rea decompile_all
// name: QTextList::itemText
// address: 0x2c7858
// body: available
// range: 0x2c7858-0x2c7cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextList::itemText(QTextBlock const&) const */

void QTextList::itemText(QTextBlock *param_1)

{
  char *pcVar1;
  uint uVar2;
  undefined8 **ppuVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  char *pcVar9;
  size_t sVar10;
  QTextBlock *in_x1;
  undefined8 *in_x8;
  long lVar11;
  uint uVar12;
  undefined8 **local_90;
  undefined8 **local_88;
  undefined8 **local_80;
  undefined8 *local_78;
  undefined8 **local_70;
  undefined8 local_68;
  undefined4 local_60;
  QTextFormat aQStack_58 [16];
  undefined ***local_48;
  undefined ***pppuStack_40;
  undefined8 ***local_38;
  undefined ***pppuStack_30;
  
  lVar11 = *(long *)(param_1 + 8);
  iVar6 = FUN_002c7cec(lVar11 + 0x80,in_x1,0);
  uVar12 = iVar6 + 1;
  if ((int)uVar12 < 1) {
    *in_x8 = &QArrayData::shared_null;
  }
  else {
    lVar11 = *(long *)(lVar11 + 0x80);
    puVar8 = *(undefined8 **)(lVar11 + ((long)*(int *)(lVar11 + 8) + (long)iVar6) * 8 + 0x10);
    local_68 = *puVar8;
    local_60 = *(undefined4 *)(puVar8 + 1);
    QTextBlock::blockFormat();
    local_90 = (undefined8 **)&QArrayData::shared_null;
    FUN_002a8b04((QTextFormat *)&local_38,param_1);
    iVar6 = QTextFormat::intProperty((QTextFormat *)&local_38,0x3000);
    QTextFormat::~QTextFormat((QTextFormat *)&local_38);
    local_88 = (undefined8 **)&QArrayData::shared_null;
    local_80 = (undefined8 **)QString::fromLatin1_helper(".",1);
    FUN_002a8b04((QTextFormat *)&local_38,param_1);
    iVar7 = (int)(QTextFormat *)&local_38;
    cVar5 = QTextFormat::hasProperty(iVar7);
    QTextFormat::~QTextFormat((QTextFormat *)&local_38);
    if (cVar5 != '\0') {
      FUN_002a8b04((QTextFormat *)&local_38,param_1);
      QTextFormat::stringProperty((QTextFormat *)&local_38,0x3002);
      ppuVar3 = local_88;
      local_88 = local_48;
      local_48 = (undefined ***)ppuVar3;
      FUN_001f37ac(&local_48);
      QTextFormat::~QTextFormat((QTextFormat *)&local_38);
    }
    FUN_002a8b04((QTextFormat *)&local_38,param_1);
    cVar5 = QTextFormat::hasProperty(iVar7);
    QTextFormat::~QTextFormat((QTextFormat *)&local_38);
    if (cVar5 != '\0') {
      FUN_002a8b04((QTextFormat *)&local_38,param_1);
      QTextFormat::stringProperty((QTextFormat *)&local_38,0x3003);
      ppuVar3 = local_80;
      local_80 = local_48;
      local_48 = (undefined ***)ppuVar3;
      FUN_001f37ac(&local_48);
      QTextFormat::~QTextFormat((QTextFormat *)&local_38);
    }
    switch(iVar6) {
    case -8:
    case -7:
      if ((int)uVar12 < 5000) {
        local_78 = &QArrayData::shared_null;
        local_70 = (undefined8 **)&QArrayData::shared_null;
        if (iVar6 == -7) {
          pcVar9 = "iiivixxxlxcccdcmmmm";
        }
        else {
          pcVar9 = "IIIVIXXXLXCCCDCMMMM";
        }
        QByteArray::fromRawData(pcVar9,0x14);
        ppuVar3 = local_70;
        local_70 = local_38;
        local_38 = (undefined8 ***)ppuVar3;
        FUN_002016dc((QTextFormat *)&local_38);
        memcpy((QTextFormat *)&local_38,&DAT_00431570,0x34);
        lVar11 = 0xc;
        do {
          iVar6 = *(int *)((QTextFormat *)&local_38 + lVar11 * 4);
          iVar7 = 0;
          if (iVar6 != 0) {
            iVar7 = (int)uVar12 / iVar6;
          }
          if (0 < iVar7) {
            QByteArray::mid((int)&local_70,(int)lVar11 + ((int)lVar11 + 3 >> 2));
            QByteArray::append((QByteArray *)&local_78);
            FUN_002016dc(&local_48);
          }
          uVar12 = uVar12 - iVar7 * iVar6;
          bVar4 = lVar11 != 0;
          lVar11 = lVar11 + -1;
        } while (bVar4);
        cVar5 = QByteArray::isNull();
        if (cVar5 == '\0') {
          pcVar9 = (char *)((long)local_78 + local_78[2]);
          if (pcVar9 == (char *)0x0) {
            uVar12 = 0;
          }
          else {
            lVar11 = 0;
            do {
              uVar12 = (uint)lVar11;
              if (*(uint *)((long)local_78 + 4) <= uVar12) break;
              pcVar1 = pcVar9 + lVar11;
              lVar11 = lVar11 + 1;
            } while (*pcVar1 != '\0');
          }
          if (pcVar9 != (char *)0x0 && uVar12 == 0xffffffff) {
            sVar10 = strlen(pcVar9);
            uVar12 = (uint)sVar10;
          }
          local_48 = (undefined ***)QString::fromLatin1_helper(pcVar9,uVar12);
        }
        else {
          local_48 = (undefined ***)&QArrayData::shared_null;
        }
        ppuVar3 = local_90;
        local_90 = local_48;
        local_48 = (undefined ***)ppuVar3;
        FUN_001f37ac();
        FUN_002016dc(&local_70);
        FUN_002016dc(&local_78);
      }
      else {
        QString::operator=((QString *)&local_90,1,"?");
      }
      break;
    case -6:
    case -5:
      iVar7 = 0x41;
      if (iVar6 != -6) {
        iVar7 = 0x61;
      }
      do {
        uVar2 = uVar12 - 1;
        uVar12 = uVar2 / 0x1a;
        QString::insert(&local_90,0,uVar2 % 0x1a + iVar7);
      } while (uVar12 != 0);
      break;
    case -4:
      QString::number(uVar12,10);
      ppuVar3 = local_90;
      local_90 = local_38;
      local_38 = (undefined8 ***)ppuVar3;
      FUN_001f37ac((QTextFormat *)&local_38);
    }
    iVar6 = QTextBlock::textDirection(in_x1);
    local_38 = &local_48;
    if (iVar6 == 1) {
      local_48 = (undefined ***)&local_80;
      pppuStack_30 = (undefined ***)&local_88;
    }
    else {
      local_48 = (undefined ***)&local_88;
      pppuStack_30 = (undefined ***)&local_80;
    }
    pppuStack_40 = (undefined ***)&local_90;
    FUN_002c7d6c((QTextFormat *)&local_38);
    FUN_001f37ac(&local_80);
    FUN_001f37ac(&local_88);
    FUN_001f37ac(&local_90);
    QTextFormat::~QTextFormat(aQStack_58);
  }
  return;
}

