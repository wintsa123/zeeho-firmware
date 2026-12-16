// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f7a，读写参数对象字段。
// 名称：FUN_0005a79c
// 地址：0x5a79c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005a79c(undefined4 param_1,char *param_2)

{
  char cVar1;

  cVar1 = FUN_00020f7a(param_1,0);
  *param_2 = (cVar1 - (char)param_2) + -1;
  return;
}
