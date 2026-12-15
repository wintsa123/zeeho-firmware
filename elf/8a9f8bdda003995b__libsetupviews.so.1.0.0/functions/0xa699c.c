// 功能：发出 SetupPassWord 的 checkFinished 信号。
// 名称：checkFinished
// 地址：0xa699c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupPassWord::checkFinished(QSharedPointer<SetupItem>, bool) */

void SetupPassWord::checkFinished(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,4,&local_14);
  return;
}
