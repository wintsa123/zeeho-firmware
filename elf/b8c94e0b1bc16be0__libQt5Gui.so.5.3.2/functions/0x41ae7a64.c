// 功能：QInternalMimeData：检查是否具有 格式。
// 名称：hasFormat
// 地址：0x41ae7a64
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInternalMimeData::hasFormat(QString const&) const */

int QInternalMimeData::hasFormat(QString *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QString *local_20 [3];

  local_20[0] = param_1;
  iVar1 = (**(code **)(*(int *)param_1 + 0x3c))();
  iVar3 = iVar1;
  if (iVar1 == 0) {
    FUN_41ae827e(local_20,"application/x-qt-image");
    iVar2 = QString::operator==();
    if (iVar2 != 0) {
      FUN_41ae7982(local_20);
      iVar2 = 0;
      while( true ) {
        iVar3 = iVar1;
        if ((*(int *)(local_20[0] + 0xc) - *(int *)(local_20[0] + 8) <= iVar2) ||
           (iVar3 = (**(code **)(*(int *)param_1 + 0x3c))
                              (param_1,local_20[0] + (*(int *)(local_20[0] + 8) + iVar2) * 4 + 0x10)
           , iVar3 != 0)) break;
        iVar2 = iVar2 + 1;
      }
      FUN_41ada9e8(local_20);
    }
  }
  return iVar3;
}
