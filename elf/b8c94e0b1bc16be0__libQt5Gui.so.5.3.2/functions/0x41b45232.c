// 功能：实现 itemText：处理相关业务逻辑；调用 QTextList::itemText、FUN_41b4552e、QTextBlock::blockFormat、FUN_41b2c71e、QTextFormat::intProperty，使用字符串 "iiivixxxlxcccdcmmmm"，并访问全局量 LAB_41b4535e，根据条件分支处理。
// 名称：itemText
// 地址：0x41b45232
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* QTextList::itemText(QTextBlock const&) const */

QTextBlock * QTextList::itemText(QTextBlock *param_1)

{
  undefined4 ****ppppuVar1;
  undefined *****pppppuVar2;
  int iVar3;
  int in_r1;
  int extraout_r1;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined ****local_88;
  undefined ****local_84;
  undefined ****local_80;
  undefined4 *local_7c;
  undefined ****local_78;
  undefined4 local_74;
  undefined4 local_70;
  QTextFormat aQStack_6c [8];
  undefined4 ****local_64;
  undefined4 ****ppppuStack_60;
  undefined *****local_5c [14];

  iVar6 = *(int *)(in_r1 + 4);
  iVar3 = FUN_41b4552e(iVar6 + 0x48);
  uVar7 = iVar3 + 1;
  if ((int)uVar7 < 1) {
    *(undefined4 **)param_1 = &QArrayData::shared_null;
    return param_1;
  }
  iVar6 = *(int *)(iVar6 + 0x48);
  puVar5 = *(undefined4 **)(iVar6 + (iVar3 + *(int *)(iVar6 + 8)) * 4 + 0x10);
  local_74 = *puVar5;
  local_70 = puVar5[1];
  QTextBlock::blockFormat();
  local_88 = (undefined ****)&QArrayData::shared_null;
  FUN_41b2c71e((QTextFormat *)local_5c);
  iVar3 = QTextFormat::intProperty((QTextFormat *)local_5c,0x3000);
  QTextFormat::~QTextFormat((QTextFormat *)local_5c);
  local_84 = (undefined ****)&QArrayData::shared_null;
  local_80 = (undefined ****)QString::fromLatin1_helper(".",1);
  FUN_41b2c71e((QTextFormat *)local_5c);
  iVar6 = QTextFormat::hasProperty((int)local_5c);
  QTextFormat::~QTextFormat((QTextFormat *)local_5c);
  if (iVar6 != 0) {
    FUN_41b2c71e((QTextFormat *)local_5c);
    QTextFormat::stringProperty((int)&local_64);
    ppppuVar1 = local_64;
    local_64 = (undefined4 ****)local_84;
    local_84 = (undefined ****)ppppuVar1;
    FUN_41ad6ade(&local_64);
    QTextFormat::~QTextFormat((QTextFormat *)local_5c);
  }
  FUN_41b2c71e((QTextFormat *)local_5c);
  iVar6 = QTextFormat::hasProperty((int)local_5c);
  QTextFormat::~QTextFormat((QTextFormat *)local_5c);
  if (iVar6 != 0) {
    FUN_41b2c71e((QTextFormat *)local_5c);
    QTextFormat::stringProperty((int)&local_64);
    ppppuVar1 = local_64;
    local_64 = (undefined4 ****)local_80;
    local_80 = (undefined ****)ppppuVar1;
    FUN_41ad6ade(&local_64);
    QTextFormat::~QTextFormat((QTextFormat *)local_5c);
  }
  if (iVar3 < -4) {
    if (-7 < iVar3) {
      if (iVar3 == -6) {
        iVar3 = 0x41;
      }
      else {
        iVar3 = 0x61;
      }
      do {
        __aeabi_idivmod(uVar7 - 1,0x1a);
        QString::insert(&local_88,0,extraout_r1 + iVar3);
        uVar7 = (uVar7 - 1) / 0x1a;
      } while (uVar7 != 0);
      goto LAB_41b4535e;
    }
    if (1 < iVar3 + 8U) goto LAB_41b4535e;
    if ((int)uVar7 < 5000) {
      local_7c = &QArrayData::shared_null;
      local_78 = (undefined ****)&QArrayData::shared_null;
      if (iVar3 == -7) {
        pcVar4 = "iiivixxxlxcccdcmmmm";
      }
      else {
        pcVar4 = "IIIVIXXXLXCCCDCMMMM";
      }
      QByteArray::fromRawData((char *)local_5c,(int)pcVar4);
      pppppuVar2 = local_5c[0];
      local_5c[0] = (undefined *****)local_78;
      local_78 = (undefined ****)pppppuVar2;
      FUN_41adc2cc((QTextFormat *)local_5c);
      local_5c[0] = (undefined *****)0x1;
      local_5c[1] = (undefined *****)0x4;
      local_5c[2] = (undefined *****)0x5;
      local_5c[3] = (undefined *****)0x9;
      local_5c[4] = (undefined *****)0xa;
      local_5c[5] = (undefined *****)0x28;
      local_5c[6] = (undefined *****)0x32;
      local_5c[7] = (undefined *****)0x5a;
      local_5c[8] = (undefined *****)0x64;
      local_5c[9] = (undefined *****)0x190;
      local_5c[10] = (undefined *****)0x1f4;
      local_5c[0xb] = (undefined *****)0x384;
      iVar3 = 0xc;
      local_5c[0xc] = (undefined *****)0x3e8;
      do {
        uVar9 = __aeabi_idivmod(uVar7,*(undefined4 *)((QTextFormat *)local_5c + iVar3 * 4));
        uVar7 = (uint)((ulonglong)uVar9 >> 0x20);
        if (0 < (int)uVar9) {
          QByteArray::mid((int)&local_64,(int)&local_78);
          QByteArray::append((QByteArray *)&local_7c);
          FUN_41adc2cc(&local_64);
        }
        bVar8 = iVar3 != 0;
        iVar3 = iVar3 + -1;
      } while (bVar8);
      iVar3 = (int)local_7c + local_7c[3];
      if (iVar3 == 0) {
        iVar6 = 0;
      }
      else {
        for (iVar6 = 0; (local_7c[1] != iVar6 && (*(char *)(iVar3 + iVar6) != '\0'));
            iVar6 = iVar6 + 1) {
        }
      }
      FUN_41ae346c(&local_64,iVar3,iVar6);
      ppppuVar1 = local_64;
      local_64 = (undefined4 ****)local_88;
      local_88 = (undefined ****)ppppuVar1;
      FUN_41ad6ade(&local_64);
      FUN_41adc2cc(&local_78);
      FUN_41adc2cc(&local_7c);
      goto LAB_41b4535e;
    }
    FUN_41ae346c((QTextFormat *)local_5c,"?",1);
  }
  else {
    if (iVar3 != -4) goto LAB_41b4535e;
    QString::number((int)local_5c,uVar7);
  }
  pppppuVar2 = local_5c[0];
  local_5c[0] = (undefined *****)local_88;
  local_88 = (undefined ****)pppppuVar2;
  FUN_41ad6ade((QTextFormat *)local_5c);
LAB_41b4535e:
  iVar3 = QTextBlock::textDirection();
  local_5c[0] = (undefined *****)&local_64;
  if (iVar3 == 1) {
    local_64 = &local_80;
    local_5c[1] = &local_84;
  }
  else {
    local_64 = &local_84;
    local_5c[1] = &local_80;
  }
  ppppuStack_60 = &local_88;
  FUN_41b45580(param_1,(QTextFormat *)local_5c);
  FUN_41ad6ade(&local_80);
  FUN_41ad6ade(&local_84);
  FUN_41ad6ade(&local_88);
  QTextFormat::~QTextFormat(aQStack_6c);
  return param_1;
}
