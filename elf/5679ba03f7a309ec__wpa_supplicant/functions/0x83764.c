// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "UNKNOWN"，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00083764
// 地址：0x83764
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_00083764(int param_1)

{
  int iVar1;

  if ((*(int *)(param_1 + 0x30) != 5) || (*(int *)(param_1 + 0x24) != 1)) {
    return (char *)0x0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
  if (iVar1 == 0) {
    return "UNKNOWN";
  }
  return *(char **)(iVar1 + 8);
}
