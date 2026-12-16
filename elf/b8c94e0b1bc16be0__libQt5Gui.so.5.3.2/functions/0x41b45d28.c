// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextBlock::layout、QTextLayout::additionalFormats、QTextLayout::preeditAreaPosition、QTextLayout::preeditAreaText、FUN_41ad6ade，操作全局量 LAB_41b45e50，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b45d28
// 地址：0x41b45d28
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b45d28(int param_1)

{
  bool bVar1;
  QTextLayout *this;
  int iVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  void *pvVar8;
  QTextBlock *this_00;
  int iVar9;
  uint *local_3c;
  uint *local_38;
  int local_34;
  QTextCharFormat aQStack_30 [12];

  this_00 = (QTextBlock *)(param_1 + 0x4c);
  this = (QTextLayout *)QTextBlock::layout(this_00);
  QTextLayout::additionalFormats();
  iVar2 = QTextLayout::preeditAreaPosition(this);
  QTextLayout::preeditAreaText();
  uVar7 = local_38[1];
  FUN_41ad6ade(&local_38);
  puVar6 = local_3c;
  if (uVar7 == 0) {
    if (local_3c[3] == local_3c[2]) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
      local_3c = &QListData::shared_null;
      local_38 = puVar6;
      FUN_41b1d9e8(&local_38);
    }
  }
  else {
    bVar1 = false;
    FUN_41b466a2(&local_3c);
    puVar6 = local_3c + local_3c[2] + 4;
    while( true ) {
      FUN_41b466a2(&local_3c);
      if (puVar6 == local_3c + local_3c[3] + 4) break;
      iVar9 = *(int *)*puVar6;
      if ((iVar9 < iVar2) || ((int)(iVar2 + uVar7) < iVar9 + ((int *)*puVar6)[1])) {
        if (1 < *local_3c) {
          puVar3 = local_3c + local_3c[2] + 4;
          FUN_41b466a2(&local_3c);
          puVar6 = (uint *)((int)local_3c + (int)puVar6 + (local_3c[2] * 4 - (int)puVar3) + 0x10);
        }
        pvVar8 = (void *)*puVar6;
        if (pvVar8 != (void *)0x0) {
          QTextFormat::~QTextFormat((QTextFormat *)((int)pvVar8 + 8));
          operator_delete(pvVar8);
        }
        puVar6 = (uint *)QListData::erase(&local_3c);
        bVar1 = true;
      }
      else {
        puVar6 = puVar6 + 1;
      }
    }
  }
  puVar6 = (uint *)0x0;
  do {
    if (*(int *)(*(int *)(param_1 + 0x48) + 4) <= (int)puVar6) {
LAB_41b45e50:
      if (bVar1) {
        QTextLayout::setAdditionalFormats((QList *)this);
        iVar2 = FUN_41ae3b82(param_1 + 0x40);
        iVar9 = QTextBlock::position(this_00);
        QTextBlock::length(this_00);
        QTextDocument::markContentsDirty(iVar2,iVar9);
      }
      FUN_41b1d9e8(&local_3c);
      return;
    }
    QTextCharFormat::QTextCharFormat(aQStack_30);
    while ((iVar9 = *(int *)(param_1 + 0x48), (int)puVar6 < *(int *)(iVar9 + 4) &&
           (iVar9 = QTextFormat::operator==
                              ((QTextFormat *)(iVar9 + *(int *)(iVar9 + 0xc) + (int)puVar6 * 8),
                               (QTextFormat *)aQStack_30), iVar9 != 0))) {
      puVar6 = (uint *)((int)puVar6 + 1);
    }
    iVar9 = *(int *)(param_1 + 0x48);
    if (puVar6 == *(uint **)(iVar9 + 4)) {
      QTextFormat::~QTextFormat((QTextFormat *)aQStack_30);
      goto LAB_41b45e50;
    }
    local_38 = puVar6;
    QTextFormat::operator=
              ((QTextFormat *)aQStack_30,
               (QTextFormat *)(iVar9 + *(int *)(iVar9 + 0xc) + (int)puVar6 * 8));
    while ((iVar9 = *(int *)(param_1 + 0x48), (int)puVar6 < *(int *)(iVar9 + 4) &&
           (iVar9 = QTextFormat::operator==
                              ((QTextFormat *)(iVar9 + *(int *)(iVar9 + 0xc) + (int)puVar6 * 8),
                               (QTextFormat *)aQStack_30), iVar9 != 0))) {
      puVar6 = (uint *)((int)puVar6 + 1);
    }
    local_34 = (int)puVar6 - (int)local_38;
    if (uVar7 != 0) {
      if ((int)local_38 < iVar2) {
        if (iVar2 <= (int)puVar6) {
          local_34 = local_34 + uVar7;
        }
      }
      else {
        local_38 = (uint *)((int)local_38 + uVar7);
      }
    }
    if (*local_3c < 2) {
      puVar4 = (undefined4 *)QListData::append();
    }
    else {
      puVar4 = (undefined4 *)FUN_41b466ec(&local_3c,0x7fffffff,1);
    }
    puVar5 = operator_new(0x10);
    *puVar5 = local_38;
    puVar5[1] = local_34;
    QTextFormat::QTextFormat((QTextFormat *)(puVar5 + 2),(QTextFormat *)aQStack_30);
    *puVar4 = puVar5;
    bVar1 = true;
    QTextFormat::~QTextFormat((QTextFormat *)aQStack_30);
  } while( true );
}
