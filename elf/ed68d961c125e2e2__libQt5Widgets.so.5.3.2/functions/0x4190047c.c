// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418739be、QMetaObject::cast、QMenu::menuAction、QAction::associatedWidgets、FUN_4186e0b6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4190047c
// 地址：0x4190047c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4190047c(int param_1,int param_2,undefined4 param_3,Data *param_4)

{
  int iVar1;
  QMenu *this;
  int iVar2;

  if ((param_2 == 0) ||
     (iVar1 = FUN_418739be(param_2,0x10,param_3,param_4,param_1,param_2,param_3), iVar1 != 0)) {
    iVar1 = 0;
  }
  else {
    do {
      if (param_1 == param_2) {
        return 1;
      }
      param_2 = *(int *)(*(int *)(param_2 + 4) + 8);
    } while (param_2 != 0);
    this = (QMenu *)QMetaObject::cast((QObject *)&QMenu::staticMetaObject);
    iVar1 = 0;
    if (this != (QMenu *)0x0) {
      QMenu::menuAction(this);
      QAction::associatedWidgets();
      iVar2 = 0;
      while( true ) {
        iVar1 = 0;
        if ((*(int *)(param_4 + 0xc) - *(int *)(param_4 + 8) <= iVar2) ||
           (iVar1 = FUN_4190047c(param_1,*(undefined4 *)
                                          (param_4 + (*(int *)(param_4 + 8) + iVar2) * 4 + 0x10)),
           iVar1 != 0)) break;
        iVar2 = iVar2 + 1;
      }
      iVar2 = FUN_4186e0b6(param_4);
      if (iVar2 == 0) {
        QListData::dispose(param_4);
      }
    }
  }
  return iVar1;
}
