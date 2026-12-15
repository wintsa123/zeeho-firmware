// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000202fa，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00066894
// 地址：0x66894
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00066894(int *param_1)

{
  if (*param_1 != 0) {
    FUN_000202fa(*param_1,0x80);
    *param_1 = 0;
  }
  return;
}
