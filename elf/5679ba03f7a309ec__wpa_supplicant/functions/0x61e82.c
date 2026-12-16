// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00061bd8，使用字符串 "enabled"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00061e82
// 地址：0x61e82
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00061e82(int param_1,int param_2)

{
  char *pcVar1;

  pcVar1 = "enabled";
  if (param_2 == 0) {
    pcVar1 = "disabled";
  }
  FUN_000204c8(2,"WFD: Wi-Fi Display %s",pcVar1);
  *(int *)(param_1 + 0xbc) = param_2;
  FUN_00061bd8(param_1);
  return;
}
