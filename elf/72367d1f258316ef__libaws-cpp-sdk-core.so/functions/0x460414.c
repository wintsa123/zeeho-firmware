// 功能：事件循环线程退出回调：保存线程 ID 并按结果清除启动标志
// 名称：FUN_00460414
// 地址：0x460414
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00460414(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x28);
  FUN_0045f318(iVar1 + 0xe0,0);
  if (param_3 == 0) {
    *(undefined1 *)(iVar1 + 0xe9) = 0;
  }
  return;
}
