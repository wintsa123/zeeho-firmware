// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFont::setFamily、FUN_41ad6ade、FUN_41b172be、QVariant::toString、QString::append，操作全局量 LAB_41b47e06，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b47d84
// 地址：0x41b47d84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b47d84(int *param_1,QFont *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *local_28;
  QFont *local_24;

  bVar1 = false;
  local_28 = &QArrayData::shared_null;
  local_24 = param_2;
  do {
    iVar2 = *param_1;
    if (*(int *)(iVar2 + 4) <= param_3) {
LAB_41b47e06:
      iVar2 = local_28[1];
      if (iVar2 != 0) {
        QFont::setFamily(param_2,(QString *)&local_28);
      }
      FUN_41ad6ade(&local_28);
      return iVar2 != 0;
    }
    if (*(int *)(iVar2 + param_3 * 0x18 + *(int *)(iVar2 + 0xc)) == 0xb) {
      FUN_41b172be(&local_28,0x2c);
      bVar1 = false;
    }
    else {
      QVariant::toString();
      if (*(int *)(local_24 + 4) == 0) {
        FUN_41ad6ade(&local_24);
        goto LAB_41b47e06;
      }
      if (bVar1) {
        FUN_41b172be(&local_28,0x20);
      }
      QString::append((QString *)&local_28);
      FUN_41ad6ade(&local_24);
      bVar1 = true;
    }
    param_3 = param_3 + 1;
  } while( true );
}
