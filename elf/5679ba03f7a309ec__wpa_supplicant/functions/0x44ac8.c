// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000454a8、FUN_00046816，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00044ac8
// 地址：0x44ac8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00044ac8(char *param_1,uint param_2)

{
  if ((param_2 == 0) ||
     ((*param_1 != '0' &&
      ((((param_2 < 6 || (*param_1 != -0x23)) || ((byte)param_1[1] < 4)) ||
       (*(int *)(param_1 + 2) != 0x129a6f50)))))) {
    FUN_000454a8();
    return;
  }
  FUN_00046816();
  return;
}
