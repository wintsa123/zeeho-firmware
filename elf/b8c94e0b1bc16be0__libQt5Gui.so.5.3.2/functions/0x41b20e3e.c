// 功能：实现 glyphRuns：处理相关业务逻辑；调用 QTextLayout::glyphRuns、text、FUN_41ad6ade、FUN_41b22946、QTextLine::glyphRuns，操作全局量 LAB_41b21058，根据条件分支处理，包含循环遍历。
// 名称：glyphRuns
// 地址：0x41b20e3e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QTextLayout::glyphRuns(int, int) const */

int QTextLayout::glyphRuns(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  QVector *pQVar3;
  QGlyphRun *pQVar4;
  undefined4 uVar5;
  uint in_r2;
  uint uVar6;
  int in_r3;
  int iVar7;
  QGlyphRun *pQVar8;
  Node *pNVar9;
  int iVar10;
  int local_68;
  int local_5c;
  Node *local_48;
  int local_44;
  int *local_40;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  int local_30;
  undefined4 uStack_2c;

  uVar6 = in_r2 & ~((int)in_r2 >> 0x1f);
  local_5c = in_r3;
  if (in_r3 < 0) {
    text();
    local_5c = *(int *)(local_30 + 4);
    FUN_41ad6ade(&local_30);
  }
  iVar10 = 0;
  local_48 = (Node *)&QHashData::shared_null;
  while( true ) {
    if (*(int *)(**(int **)param_2 + 4) <= iVar10) break;
    iVar1 = FUN_41b22946(*(int **)param_2,iVar10);
    if ((int)(uVar6 + local_5c) < *(int *)(iVar1 + 0x20)) break;
    iVar1 = FUN_41b22946(*(undefined4 *)param_2,iVar10);
    iVar7 = *(int *)(iVar1 + 0x20);
    iVar1 = FUN_41b22946(*(undefined4 *)param_2,iVar10);
    if ((int)uVar6 <= ((*(int *)(iVar1 + 0x28) << 4) >> 4) + iVar7) {
      uStack_2c = *(undefined4 *)param_2;
      local_30 = iVar10;
      QTextLine::glyphRuns((int)&local_44,(int)&local_30);
      local_68 = 0;
      while( true ) {
        if (*(int *)(local_44 + 0xc) - *(int *)(local_44 + 8) <= local_68) break;
        pQVar8 = (QGlyphRun *)(local_44 + 0x10 + (*(int *)(local_44 + 8) + local_68) * 4);
        QGlyphRun::rawFont();
        iVar1 = *local_40;
        uStack_2c = QGlyphRun::flags(pQVar8);
        local_30 = iVar1;
        puVar2 = (undefined4 *)FUN_41b22984(&local_48,&local_30,0);
        if ((Node *)*puVar2 == local_48) {
          pQVar4 = (QGlyphRun *)FUN_41b229d8(&local_48,&local_30);
          QGlyphRun::operator=(pQVar4,pQVar8);
        }
        else {
          pQVar3 = (QVector *)FUN_41b229d8(&local_48,&local_30);
          QGlyphRun::glyphIndexes();
          QGlyphRun::positions();
          QGlyphRun::glyphIndexes();
          FUN_41b22ab0(auStack_3c,auStack_34);
          FUN_41af537c(auStack_34);
          QGlyphRun::positions();
          FUN_41b22c28(auStack_38,auStack_34);
          FUN_41ad9e1c(auStack_34);
          QGlyphRun::setGlyphIndexes(pQVar3);
          QGlyphRun::setPositions(pQVar3);
          FUN_41ad9e1c(auStack_38);
          FUN_41af537c(auStack_3c);
        }
        QRawFont::~QRawFont((QRawFont *)&local_40);
        local_68 = local_68 + 1;
      }
      FUN_41b22892(&local_44);
    }
    iVar10 = iVar10 + 1;
  }
  iVar10 = _operator>>;
  iVar1 = *(int *)(local_48 + 0xc);
  *(uint **)param_1 = &QListData::shared_null;
  if (iVar10 < iVar1) {
    if (QListData::shared_null < 2) {
      QListData::realloc(param_1);
    }
    else {
      pQVar8 = (QGlyphRun *)(operator_new + _intersect * 4);
      uVar5 = QListData::detach(param_1);
      iVar10 = *(int *)param_1;
      iVar1 = *(int *)(iVar10 + 0xc);
      for (pQVar4 = (QGlyphRun *)(iVar10 + 0x10 + *(int *)(iVar10 + 8) * 4);
          (QGlyphRun *)(iVar10 + 0x10 + iVar1 * 4) != pQVar4; pQVar4 = pQVar4 + 4) {
        QGlyphRun::QGlyphRun(pQVar4,pQVar8);
        pQVar8 = pQVar8 + 4;
      }
      iVar10 = FUN_41ad6ab4(uVar5);
      if (iVar10 == 0) {
        FUN_41b1e70e(uVar5);
      }
    }
  }
  iVar10 = 0;
  do {
    if (*(int *)(local_48 + 0x18) == iVar10) {
      pNVar9 = local_48;
      goto LAB_41b21058;
    }
    iVar10 = iVar10 + 1;
    pNVar9 = *(Node **)(*(int *)(local_48 + 4) + -4 + iVar10 * 4);
  } while (local_48 == pNVar9);
  for (; local_48 != pNVar9; pNVar9 = (Node *)QHashData::nextNode(pNVar9)) {
    FUN_41b22d38(param_1,pNVar9 + 0x10);
  }
LAB_41b21058:
  iVar10 = FUN_41ad6ab4(pNVar9 + 8);
  if (iVar10 == 0) {
    QHashData::free_helper((_func_void_Node_ptr *)local_48);
  }
  return param_1;
}
