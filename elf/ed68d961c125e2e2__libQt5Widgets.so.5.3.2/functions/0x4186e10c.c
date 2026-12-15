// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QtSharedPointer::ExternalRefCountData::getAndRef、FUN_4186dfd8、FUN_4186e09c、operator_delete、FUN_4186e0e4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4186e10c
// 地址：0x4186e10c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4186e10c(int *param_1,QObject *param_2)

{
  int *piVar1;
  int iVar2;
  int *local_18;
  QObject *pQStack_14;

  if (param_2 == (QObject *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    local_18 = param_1;
    pQStack_14 = param_2;
    piVar1 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(param_2);
  }
  local_18 = piVar1;
  pQStack_14 = param_2;
  if (piVar1 != (int *)*param_1) {
    if (piVar1 != (int *)0x0) {
      FUN_4186dfd8(piVar1);
    }
    if (((*param_1 != 0) && (iVar2 = FUN_4186e09c(), iVar2 == 0)) &&
       ((void *)*param_1 != (void *)0x0)) {
      operator_delete((void *)*param_1);
    }
    *param_1 = (int)piVar1;
    param_1[1] = (int)param_2;
  }
  FUN_4186e0e4(&local_18);
  return param_1;
}
