// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ad9c3a、FUN_41ad9e4c、FUN_41ad82a4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41ad9e64
// 地址：0x41ad9e64
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ad9e64(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piStack_20;
  int local_1c;

  piStack_20 = param_1;
  local_1c = param_2;
  FUN_41ad9c3a(&piStack_20,param_1 + 1);
  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + 0xc);
  piVar4 = (int *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4);
  while ((int *)(iVar2 + 0x10 + iVar3 * 4) != piVar4) {
    piVar5 = piVar4 + 1;
    piVar1 = (int *)*piVar4;
    piVar4 = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  local_1c = *param_1;
  *param_1 = (int)&QListData::shared_null;
  FUN_41ad9e4c(&local_1c);
  FUN_41ad82a4(&piStack_20);
  return;
}
