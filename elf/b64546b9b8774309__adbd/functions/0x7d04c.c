// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004542c、FUN_0007c6d0、FUN_0004008a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007d04c
// 地址：0x7d04c
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0007d04c(int param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 local_c;

  local_18 = 0;
  local_1c = 0;
  local_24 = 0;
  local_28 = 0;
  local_c = FUN_0004542c(param_4);
  local_20 = *(undefined4 *)(param_1 + 0x78);
  local_10 = FUN_0007c6d0(param_1,&local_24,&local_28,&local_18,&local_1c,&local_20,
                          *(undefined4 *)(param_1 + 0x10));
  if ((local_10 == 0) &&
     ((local_14 = (**(code **)(param_1 + 0x44))(param_1,local_c), local_14 != 0 || (local_24 == 0)))
     ) {
    FUN_0007c6d0(param_1,&local_24,&local_28,&local_18,&local_1c,&local_20,local_14);
    FUN_0004008a(local_14,0x4451f);
  }
  if (local_24 != 0) {
    *(undefined4 *)(param_1 + 0x6c) = local_18;
    *(undefined4 *)(param_1 + 0x74) = local_1c;
    *(undefined4 *)(param_1 + 0x78) = local_20;
    *param_2 = local_24;
    *param_3 = local_28;
  }
  return local_24 != 0;
}
