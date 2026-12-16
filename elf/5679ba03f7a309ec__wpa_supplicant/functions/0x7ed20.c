// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00128cf8，根据条件分支处理，读写参数对象字段，使用常量 0x138、0xfffffffc。
// 名称：FUN_0007ed20
// 地址：0x7ed20
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0007ed20(int param_1)

{
  int iVar1;

  if (*(int *)(&DAT_00128cf8 + *(int *)(*(int *)(param_1 + 0x138) + 0x6c) * 0x1c) == 0x10) {
    iVar1 = 0;
  }
  else {
    iVar1 = 4;
  }
  return iVar1 + *(int *)(&DAT_00128cf8 + *(int *)(*(int *)(param_1 + 0x138) + 0x6c) * 0x1c) + 3U &
         0xfffffffc;
}
