// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QtSharedPointer::ExternalRefCountData::getAndRef、ExclusiveAccess、hasExclusiveAccess、FUN_00012422、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012462
// 地址：0x12462
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

int * FUN_00012462(int *param_1,QObject *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *local_18;
  QObject *pQStack_14;

  if (param_2 == (QObject *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    local_18 = param_1;
    pQStack_14 = param_2;
    piVar2 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(param_2);
  }
  local_18 = piVar2;
  pQStack_14 = param_2;
  if (piVar2 != (int *)*param_1) {
    if (piVar2 != (int *)0x0) {
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
    }
    if (((*param_1 != 0) && (iVar3 = FUN_00012422(), iVar3 == 0)) &&
       ((void *)*param_1 != (void *)0x0)) {
      operator_delete((void *)*param_1);
    }
    *param_1 = (int)piVar2;
    param_1[1] = (int)param_2;
  }
  FUN_0001243c(&local_18);
  return param_1;
}
