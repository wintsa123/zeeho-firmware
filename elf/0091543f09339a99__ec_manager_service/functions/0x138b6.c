// 功能：批量通知辅助函数：先用元素个数调用 param_2 的虚表 +0xc 方法，再对容器每个 8 字节元素调用其虚表 +8 方法并传回 param_2。
// 名称：FUN_000138b6
// 地址：0x138b6
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_000138b6(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3;
  (**(code **)(*param_2 + 0xc))(param_2,iVar1,param_3,*(code **)(*param_2 + 0xc),param_4);
  for (iVar2 = 0; iVar2 < iVar1; iVar2 = iVar2 + 1) {
    (**(code **)(*(int *)(*(int *)(param_1 + 4) + iVar2 * 8) + 8))
              (*(int *)(param_1 + 4) + iVar2 * 8,param_2);
  }
  return;
}
