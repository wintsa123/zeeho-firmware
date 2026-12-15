// 功能：实现 iconValue：处理相关业务逻辑；调用 QCss::Declaration::iconValue、QIcon::QIcon、QVariant::toString、QVariant::toInt、QIcon::isNull，操作全局量 LAB_41b4a5aa、LAB_41b4a5a4，按多分支选择处理路径，包含循环遍历。
// 名称：iconValue
// 地址：0x41b4a43c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Declaration::iconValue() const */

void QCss::Declaration::iconValue(void)

{
  QIcon *in_r0;
  int iVar1;
  QIcon *pQVar2;
  int *in_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_48;
  QString aQStack_44 [4];
  undefined4 local_40 [7];

  iVar4 = *in_r1;
  pQVar2 = (QIcon *)&local_48;
  if ((*(uint *)(iVar4 + 0x18) & 0x3fffffff) == 0) {
    QIcon::QIcon((QIcon *)&local_48);
    iVar4 = 0;
    do {
      iVar1 = *(int *)(*in_r1 + 0xc);
      if ((*(int *)(iVar1 + 4) <= iVar4) ||
         (iVar5 = iVar4 + 1, *(int *)(iVar1 + iVar4 * 0x18 + *(int *)(iVar1 + 0xc)) != 7))
      goto LAB_41b4a5aa;
      ::QVariant::toString();
      uVar6 = 0;
      uVar7 = 1;
      do {
        iVar1 = *(int *)(*in_r1 + 0xc);
        if ((*(int *)(iVar1 + 4) == iVar5) ||
           (iVar3 = iVar5 * 0x18 + *(int *)(iVar1 + 0xc), *(int *)(iVar1 + iVar3) != 6)) break;
        iVar1 = ::QVariant::toInt((bool *)(iVar1 + iVar3 + 8));
        if (iVar1 == 1) {
          uVar6 = 0;
        }
        else {
          switch(iVar1) {
          case 0x44:
            uVar6 = 1;
            break;
          case 0x45:
            uVar6 = 2;
            break;
          case 0x46:
            uVar6 = 3;
            break;
          case 0x47:
            uVar7 = 0;
            break;
          case 0x48:
            uVar7 = 1;
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != iVar4 + 3);
      iVar4 = QIcon::isNull((QIcon *)&local_48);
      if (iVar4 == 0) {
        QPixmap::QPixmap((QPixmap *)local_40,aQStack_44,0,0);
        QIcon::addPixmap((QIcon *)&local_48,(QIcon *)local_40,uVar6,uVar7);
        QPixmap::~QPixmap((QPixmap *)local_40);
      }
      else {
        QIcon::QIcon((QIcon *)local_40,aQStack_44);
        uVar6 = local_40[0];
        local_40[0] = local_48;
        local_48 = uVar6;
        QIcon::~QIcon((QIcon *)local_40);
      }
      iVar4 = *(int *)(*in_r1 + 0xc);
      if (iVar5 == *(int *)(iVar4 + 4)) goto LAB_41b4a5a4;
      if (*(int *)(iVar5 * 0x18 + iVar4 + *(int *)(iVar4 + 0xc)) == 0xb) {
        iVar5 = iVar5 + 1;
      }
      FUN_41ad6ade(aQStack_44);
      iVar4 = iVar5;
    } while( true );
  }
  iVar1 = ::QVariant::userType();
  if (iVar1 == 0x45) {
    pQVar2 = (QIcon *)::QVariant::constData();
    QIcon::QIcon(in_r0,pQVar2);
    return;
  }
  pQVar2 = (QIcon *)local_40;
  QIcon::QIcon(pQVar2);
  iVar4 = ::QVariant::convert(iVar4 + 0x10,&DAT_00000045);
  if (iVar4 == 0) {
    QIcon::QIcon(in_r0);
  }
  else {
    *(undefined4 *)in_r0 = local_40[0];
    local_40[0] = 0;
  }
LAB_41b4a490:
  QIcon::~QIcon(pQVar2);
  return;
LAB_41b4a5a4:
  FUN_41ad6ade(aQStack_44);
LAB_41b4a5aa:
  iVar4 = *in_r1;
  ::QVariant::QVariant((QVariant *)local_40,0x45,&local_48,0);
  std::swap<QVariant::Private>((Private *)(iVar4 + 0x10),(Private *)local_40);
  ::QVariant::~QVariant((QVariant *)local_40);
  *(undefined4 *)in_r0 = local_48;
  local_48 = 0;
  goto LAB_41b4a490;
}
