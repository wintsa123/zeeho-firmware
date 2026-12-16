// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，包含循环遍历，返回处理结果。
// 名称：FUN_000cb6b4
// 地址：0xcb6b4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000cb6b4(int *param_1,char *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  while ((iVar2 != 0 && (iVar1 = strcmp((char *)(iVar2 + 0x50),param_2), iVar1 != 0))) {
    iVar2 = *(int *)(iVar2 + 0x18);
  }
  return iVar2;
}
