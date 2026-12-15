// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::activate，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4151473a
// 地址：0x4151473a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4151473a(int param_1,int param_2)

{
  int iStack_14;
  void *pvStack_10;
  int *piStack_c;

  if (*(int *)(param_1 + 0x7c) == param_2) {
    return;
  }
  *(int *)(param_1 + 0x7c) = param_2;
  piStack_c = &iStack_14;
  pvStack_10 = (void *)0x0;
  iStack_14 = param_2;
  QMetaObject::activate
            (*(QObject **)(param_1 + 4),(QMetaObject *)&QTimeLine::staticMetaObject,2,&pvStack_10);
  return;
}
