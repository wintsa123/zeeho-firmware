// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418f609a、FUN_4188ab80、FUN_418f4248、qSmartMinSize、FUN_418f60aa，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418f4a2e
// 地址：0x418f4a2e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418f4a2e(int param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_28;
  int local_24;
  int iStack_20;

  iVar4 = param_1 + 300;
  local_28 = param_1;
  local_24 = param_2;
  iStack_20 = param_3;
  if (param_3 < 0) {
    param_2 = param_2 + param_3;
  }
  do {
    piVar1 = (int *)FUN_418f609a(iVar4,param_2);
    iVar2 = FUN_4188ab80(*(undefined4 *)(*piVar1 + 0x18));
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)FUN_418f609a(iVar4,param_2);
      iVar4 = FUN_418f4248(param_1,*puVar3);
      if (iVar4 == 0) {
        return param_2;
      }
      qSmartMinSize((QWidget *)&local_28);
      if (*(int *)(param_1 + 0x130) != 1) {
        local_28 = local_24;
      }
      *param_4 = local_28;
      return param_2;
    }
    param_2 = param_2 + param_3;
    if (param_2 < 0) break;
    iVar2 = FUN_418f60aa(iVar4);
  } while (param_2 < iVar2);
  return -1;
}
