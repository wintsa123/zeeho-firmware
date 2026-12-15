// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c8b0，读写参数对象字段，返回处理结果，反编译提示：通过 local_1c + 0x18 处的函数指针间接调用。
// 名称：FUN_0001c8b8
// 地址：0x1c8b8
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

int * FUN_0001c8b8(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int local_1c;
  int local_18;
  int local_14 [2];

  local_1c = 0;
  (**(code **)(*(int *)(param_2 + 0xc) + 0x88))
            (*(int *)(param_2 + 0xc),*(undefined4 *)(param_3 + 0xc),&local_1c);
  (**(code **)(local_1c + 0x18))(local_1c,&local_18,local_14);
  iVar1 = *(int *)(param_3 + 0x1c);
  *param_1 = local_18 + *(int *)(param_3 + 0x18);
  param_1[1] = iVar1 + local_14[0];
  FUN_0001c8b0(local_1c);
  return param_1;
}
