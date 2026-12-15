// 功能：实现 insertColumns：设置、写入或发送数据；调用 QTextTable::insertColumns、FUN_41b436b0、FUN_41b2ff10、FUN_41b43554、FUN_41b27422，操作全局量 LAB_41b449c6、LAB_41b449ca，根据条件分支处理，包含循环遍历。
// 名称：insertColumns
// 地址：0x41b44968
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTable::insertColumns(int, int) */

void __thiscall QTextTable::insertColumns(QTextTable *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  QTextFormat *this_00;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  QTextFormat *pQVar11;
  int iVar12;
  int local_54;
  undefined4 *local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  QTextFormat aQStack_30 [12];

  if (0 < param_2) {
    iVar6 = *(int *)(this + 4);
    if (*(char *)(iVar6 + 0x70) != '\0') {
      FUN_41b436b0(iVar6);
    }
    uVar7 = *(uint *)(iVar6 + 0x6c);
    uVar8 = uVar7;
    if ((param_1 <= (int)uVar7) && (uVar8 = uVar7 & param_1 >> 0x20, uVar7 < (uint)param_1)) {
      uVar8 = param_1;
    }
    iVar10 = *(int *)(iVar6 + 0x40);
    pQVar11 = (QTextFormat *)(iVar10 + 0x7c);
    FUN_41b2ff10(iVar10);
    local_48 = &QListData::shared_null;
    for (iVar9 = 0; iVar9 < *(int *)(iVar6 + 0x68); iVar9 = iVar9 + 1) {
      if ((*(int *)(iVar6 + 0x68) + -1 == iVar9) && (uVar8 == *(uint *)(iVar6 + 0x6c))) {
LAB_41b449c6:
        local_44 = *(int *)(iVar6 + 0x4c);
      }
      else {
        if ((int)uVar8 < 1) {
          iVar12 = -1;
        }
        else {
          iVar12 = FUN_41b43554(iVar6,*(undefined4 *)
                                       (*(int *)(iVar6 + 100) +
                                       (*(uint *)(iVar6 + 0x6c) * iVar9 + uVar8 + 0x3fffffff) * 4));
        }
        iVar1 = *(int *)(iVar6 + 0x6c) * iVar9 + uVar8;
        do {
          local_44 = *(int *)(*(int *)(iVar6 + 100) + iVar1 * 4);
          iVar1 = iVar1 + 1;
          iVar5 = FUN_41b43554(iVar6);
          if (iVar12 <= iVar5) goto LAB_41b449ca;
          iVar5 = *(int *)(iVar6 + 0x68) * *(int *)(iVar6 + 0x6c);
        } while (iVar1 < iVar5);
        if (iVar5 == iVar1) goto LAB_41b449c6;
      }
LAB_41b449ca:
      if ((((int)uVar8 < 1) || (*(int *)(iVar6 + 0x6c) <= (int)uVar8)) ||
         (iVar12 = *(int *)(*(int *)(iVar6 + 100) +
                           (iVar9 * *(int *)(iVar6 + 0x6c) + uVar8 + 0x3fffffff) * 4),
         iVar12 != local_44)) {
        if (((iVar9 != 0) && (iVar12 = *(int *)(iVar6 + 0x6c), (int)uVar8 < iVar12)) &&
           (iVar1 = *(int *)(iVar6 + 100),
           *(int *)(iVar1 + (iVar12 * (iVar9 + -1) + uVar8) * 4) == local_44)) {
          iVar5 = iVar12 * *(int *)(iVar6 + 0x68) + -1;
          for (iVar12 = iVar9 * iVar12 + uVar8; iVar12 < iVar5; iVar12 = iVar12 + 1) {
            if (*(int *)(iVar1 + iVar12 * 4) != local_44) goto LAB_41b44b6a;
          }
          if (iVar12 == iVar5) {
            local_44 = *(int *)(iVar6 + 0x4c);
          }
          else {
LAB_41b44b6a:
            local_44 = *(int *)(iVar1 + iVar12 * 4);
          }
        }
        local_40 = iVar10 + 0x98;
        local_3c = local_44;
        iVar12 = FUN_41b27422(&local_40);
        FUN_41b1d890(&local_38,pQVar11,*(undefined4 *)(iVar12 + 0x1c));
        QTextFormat::clearProperty((int)&local_38);
        QTextFormat::clearProperty((int)&local_38);
        uVar2 = FUN_41b44dd2(&local_40);
        uVar3 = QTextFormatCollection::indexForFormat(pQVar11);
        QTextBlockFormat::QTextBlockFormat((QTextBlockFormat *)aQStack_30);
        uVar4 = QTextFormatCollection::indexForFormat(pQVar11);
        QTextFormat::~QTextFormat(aQStack_30);
        iVar12 = 0;
        do {
          iVar12 = iVar12 + 1;
          FUN_41b2f480(iVar10,0xfdd0,uVar2,uVar4,uVar3,1);
        } while (param_2 != iVar12);
        this_00 = (QTextFormat *)&local_38;
LAB_41b44a52:
        QTextFormat::~QTextFormat(this_00);
      }
      else {
        iVar1 = FUN_41b1749e(&local_48,&local_44);
        if (iVar1 == 0) {
          local_38 = iVar10 + 0x98;
          this_00 = aQStack_30;
          iStack_34 = iVar12;
          iVar12 = FUN_41b27422(&local_38);
          FUN_41b1d890(this_00,pQVar11,*(undefined4 *)(iVar12 + 0x1c));
          iVar12 = FUN_41b44cca(this_00);
          FUN_41b44d0e(this_00,iVar12 + param_2);
          uVar2 = FUN_41b44dd2(&local_38);
          FUN_41b2ec0a(iVar10,uVar2,1,this_00,1);
          *(undefined1 *)(iVar6 + 0x70) = 1;
          FUN_41aeb29a(&local_48,&local_44);
          goto LAB_41b44a52;
        }
      }
    }
    FUN_41b3c3dc(aQStack_30,this);
    iVar6 = FUN_41b44d40(aQStack_30);
    FUN_41b41fd0(aQStack_30,iVar6 + param_2);
    QTextFormat::lengthVectorProperty((QTextFormat *)&local_38,(int)aQStack_30);
    if (*(int *)(local_38 + 4) != 0) {
      local_54 = param_2;
      do {
        FUN_41b44f60((QTextFormat *)&local_38);
        iVar6 = local_38 + *(int *)(local_38 + 0xc) + (uVar8 - 1 & ~((int)(uVar8 - 1) >> 0x1f)) * 8;
        FUN_41b44f60((QTextFormat *)&local_38);
        FUN_41b44fe4((QTextFormat *)&local_38,uVar8 * 8 + *(int *)(local_38 + 0xc) + local_38,1,
                     iVar6);
        local_54 = local_54 + -1;
      } while (local_54 != 0);
    }
    QTextFormat::setProperty(aQStack_30,0x4101,(QVector *)&local_38);
    QTextObject::setFormat((QTextFormat *)this);
    FUN_41b2eba8(iVar10);
    FUN_41b44d52((QTextFormat *)&local_38);
    QTextFormat::~QTextFormat(aQStack_30);
    FUN_41adc368(&local_48);
  }
  return;
}
