// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008310c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083c7c
// 地址：0x83c7c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083c7c(int param_1,int param_2)

{
  if (param_1 == 0) {
    return;
  }
  *(char *)(param_1 + 0x34) = (char)param_2;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  FUN_0008310c();
  return;
}
