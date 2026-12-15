// 功能：smartPhone::OnoffBtn 信号分发器：case0 激活 onoffStateChanged(bool) 信号，case1 激活 disableButtonClicked 信号；case10 按方法指针对应清理连接记录。
// 名称：FUN_000a7898
// 地址：0xa7898
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a7898(QObject *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 uStack_11;
  void *pvStack_10;
  undefined1 *puStack_c;

  if (param_2 == 0) {
    if (param_3 == 0) {
      puStack_c = &uStack_11;
      pvStack_10 = (void *)0x0;
      QMetaObject::activate
                (param_1,(QMetaObject *)&smartPhone::OnoffBtn::staticMetaObject,0,&pvStack_10);
      return;
    }
    if (param_3 == 1) {
      QMetaObject::activate
                (param_1,(QMetaObject *)&smartPhone::OnoffBtn::staticMetaObject,1,(void **)0x0);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == smartPhone::OnoffBtn::onoffStateChanged) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == smartPhone::OnoffBtn::disableButtonClicked) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
  }
  return;
}
