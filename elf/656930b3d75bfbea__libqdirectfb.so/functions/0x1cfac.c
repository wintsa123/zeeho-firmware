// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 ExclusiveAccess、hasExclusiveAccess、QHashData::free_helper、QThread::~QThread，操作全局量 PTR_LAB_0001cf66_1_00033be0、LAB_0001cfd0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001cfac
// 地址：0x1cfac
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QThread * FUN_0001cfac(QThread *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  *(undefined ***)param_1 = &PTR_LAB_0001cf66_1_00033be0;
  iVar2 = *(int *)(*(int *)(param_1 + 0x18) + 8);
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_0001cfd0;
    piVar3 = (int *)(*(int *)(param_1 + 0x18) + 8);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 != 0) goto LAB_0001cfd0;
  }
  QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x18));
LAB_0001cfd0:
  if (*(int *)(param_1 + 0x10) != 0) {
    (**(code **)(*(int *)(param_1 + 0x10) + 0x10))();
  }
  QThread::~QThread(param_1);
  return param_1;
}
