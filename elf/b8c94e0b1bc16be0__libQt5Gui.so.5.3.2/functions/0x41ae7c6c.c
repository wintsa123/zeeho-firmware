// 功能：QInternalMimeData：检查是否具有 FormatHelper。
// 名称：hasFormatHelper
// 地址：0x41ae7c6c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInternalMimeData::hasFormatHelper(QString const&, QMimeData const*) */

int __thiscall
QInternalMimeData::hasFormatHelper(QInternalMimeData *this,QString *param_1,QMimeData *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QInternalMimeData *local_20;
  QString *pQStack_1c;
  QMimeData *pQStack_18;

  local_20 = this;
  pQStack_1c = param_1;
  pQStack_18 = param_2;
  iVar1 = (**(code **)(*(int *)param_1 + 0x30))(param_1,this);
  if (iVar1 == 0) {
    FUN_41ae827e(&local_20,"application/x-qt-image");
    iVar2 = QString::operator==((QString *)this,local_20,pQStack_1c);
    if (iVar2 == 0) {
      FUN_41ae827e(&local_20,"image/");
      iVar1 = QString::startsWith(this,local_20,pQStack_1c,1);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = QMimeData::hasImage();
      if (iVar1 == 0) {
        return 0;
      }
      FUN_41ae7b88(&local_20);
      iVar2 = QtPrivate::QStringList_contains(&local_20,this,1);
LAB_41ae7cf8:
      iVar1 = iVar2;
    }
    else {
      FUN_41ae7b88(&local_20);
      for (iVar3 = 0; iVar3 < *(int *)(local_20 + 0xc) - *(int *)(local_20 + 8); iVar3 = iVar3 + 1)
      {
        iVar2 = (**(code **)(*(int *)param_1 + 0x30))
                          (param_1,local_20 + (*(int *)(local_20 + 8) + iVar3) * 4 + 0x10);
        if (iVar2 != 0) goto LAB_41ae7cf8;
      }
    }
    FUN_41ada9e8(&local_20);
  }
  return iVar1;
}
