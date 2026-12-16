// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::indexOfMethod、QMetaObject::method、FUN_00037f20、FUN_00022f08，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00025088
// 地址：0x25088
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00025088(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *local_24;
  undefined1 auStack_20 [12];

  pcVar1 = (char *)(**(code **)*param_1)();
  iVar2 = QMetaObject::indexOfMethod(pcVar1);
  iVar3 = iVar2;
  if (iVar2 != -1) {
    local_24 = &QArrayData::shared_null;
    (**(code **)*param_1)(param_1);
    QMetaObject::method((int)auStack_20);
    iVar3 = FUN_00037f20(auStack_20,param_3,&local_24);
    if (iVar3 != -1) {
      if (iVar3 + 1 == *(int *)(*param_3 + 4)) {
        iVar3 = iVar2;
      }
      else {
        iVar3 = -1;
      }
    }
    FUN_00022f08(&local_24);
  }
  return iVar3;
}
