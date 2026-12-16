// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::activate、FUN_41bc19a0，按多分支选择处理路径。
// 名称：FUN_41bc1514
// 地址：0x41bc1514
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bc1514(QObject *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *pvStack_10;
  undefined4 uStack_c;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      uStack_c = param_4[1];
      pvStack_10 = (void *)0x0;
      QMetaObject::activate
                (param_1,(QMetaObject *)&QPlatformFileDialogHelper::staticMetaObject,0,&pvStack_10);
      return;
    case 1:
      uStack_c = param_4[1];
      pvStack_10 = (void *)0x0;
      QMetaObject::activate
                (param_1,(QMetaObject *)&QPlatformFileDialogHelper::staticMetaObject,1,&pvStack_10);
      return;
    case 2:
      uStack_c = param_4[1];
      pvStack_10 = (void *)0x0;
      QMetaObject::activate
                (param_1,(QMetaObject *)&QPlatformFileDialogHelper::staticMetaObject,2,&pvStack_10);
      return;
    case 3:
      uStack_c = param_4[1];
      pvStack_10 = (void *)0x0;
      QMetaObject::activate
                (param_1,(QMetaObject *)&QPlatformFileDialogHelper::staticMetaObject,3,&pvStack_10);
      return;
    case 4:
      uStack_c = param_4[1];
      pvStack_10 = (void *)0x0;
      QMetaObject::activate
                (param_1,(QMetaObject *)&QPlatformFileDialogHelper::staticMetaObject,4,&pvStack_10);
      return;
    }
  }
  else if (param_2 == 0xc) {
    puVar3 = (undefined4 *)*param_4;
    if ((param_3 == 1) && (*(int *)param_4[1] == 0)) {
      uVar1 = FUN_41bc19a0();
      *puVar3 = uVar1;
    }
    else {
      *puVar3 = 0xffffffff;
    }
  }
  else if (param_2 == 10) {
    puVar3 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == QPlatformFileDialogHelper::fileSelected) && (puVar2[1] == 0)) {
      *puVar3 = 0;
    }
    if (((code *)*puVar2 == QPlatformFileDialogHelper::filesSelected) && (puVar2[1] == 0)) {
      *puVar3 = 1;
    }
    if (((code *)*puVar2 == QPlatformFileDialogHelper::currentChanged) && (puVar2[1] == 0)) {
      *puVar3 = 2;
    }
    if (((code *)*puVar2 == QPlatformFileDialogHelper::directoryEntered) && (puVar2[1] == 0)) {
      *puVar3 = 3;
    }
    if (((code *)*puVar2 == QPlatformFileDialogHelper::filterSelected) && (puVar2[1] == 0)) {
      *puVar3 = 4;
    }
  }
  return;
}
