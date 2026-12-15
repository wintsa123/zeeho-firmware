// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0001fc82
// 地址：0x1fc82
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001fc82(byte *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;

  pbVar2 = param_1;
  do {
    if (pbVar2 == param_1 + param_2) {
      return 0;
    }
    bVar1 = *pbVar2;
    pbVar2 = pbVar2 + 1;
  } while (bVar1 - 0x20 < 0x5f);
  return 1;
}
