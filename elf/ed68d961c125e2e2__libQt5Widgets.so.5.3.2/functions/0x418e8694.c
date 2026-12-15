// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4188b07a、FUN_4186e0fe、FUN_4186e10c、QObject::connect、QMetaObject::Connection::~Connection，使用字符串 "2aboutToShow()"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e8694
// 地址：0x418e8694
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e8694(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  Connection aCStack_1c [8];

  iVar4 = param_1 + 400;
  uVar5 = *(undefined4 *)(param_1 + 4);
  iVar1 = FUN_4188b07a(iVar4);
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_4186e0fe(iVar4);
    if (*(int *)(piVar2[1] + 8) == 0) {
      (**(code **)(*piVar2 + 0x10))();
    }
  }
  FUN_4186e10c(iVar4,param_2);
  iVar1 = FUN_4188b07a(iVar4);
  if (iVar1 == 0) {
    uVar3 = FUN_4186e0fe(iVar4);
    QObject::connect(aCStack_1c,uVar3,"2aboutToShow()",uVar5,"1_q_platformMenuAboutToShow()",0);
    QMetaObject::Connection::~Connection(aCStack_1c);
    uVar3 = FUN_4186e0fe(iVar4);
    QObject::connect(aCStack_1c,uVar3,"2aboutToHide()",uVar5,"2aboutToHide()",0);
    QMetaObject::Connection::~Connection(aCStack_1c);
  }
  return;
}
