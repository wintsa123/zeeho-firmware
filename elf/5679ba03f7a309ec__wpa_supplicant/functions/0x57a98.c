// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846，使用字符串 "enabled"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00057a98
// 地址：0x57a98
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00057a98(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;

  pcVar1 = "enabled";
  if (param_2 == 0) {
    pcVar1 = "disabled";
  }
  FUN_00054846(param_1,"Cross connection %s",pcVar1,"disabled",param_4);
  if (*(int *)(param_1 + 0x59c) != param_2) {
    *(int *)(param_1 + 0x59c) = param_2;
  }
  return;
}
