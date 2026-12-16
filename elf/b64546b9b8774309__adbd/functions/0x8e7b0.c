// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a054，根据条件分支处理，包含循环遍历，反编译提示：通过 *local_c + 0x10 处的函数指针间接调用。
// 名称：FUN_0008e7b0
// 地址：0x8e7b0
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0008e7b0(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *local_c;

  if (param_1 != (int *)0x0) {
    for (local_c = param_1; *local_c != 0; local_c = (int *)*local_c) {
      if (((param_2 == *(int *)(*local_c + 8)) && (param_3 == *(int *)(*local_c + 0xc))) &&
         (param_4 == *(int *)(*local_c + 0x10))) {
        iVar1 = *(int *)*local_c;
        (**(code **)(*local_c + 0x10))(*(undefined4 *)(*local_c + 4));
        FUN_0002a054(*local_c);
        *local_c = iVar1;
        return;
      }
    }
  }
  return;
}
