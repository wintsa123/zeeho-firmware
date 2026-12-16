// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000252fa
// 地址：0x252fa
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

byte FUN_000252fa(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;

  bVar1 = 0;
  for (iVar2 = 0; iVar2 != param_3; iVar2 = iVar2 + 1) {
    bVar1 = bVar1 | *(byte *)(param_1 + iVar2) ^ *(byte *)(param_2 + iVar2);
  }
  return bVar1;
}
