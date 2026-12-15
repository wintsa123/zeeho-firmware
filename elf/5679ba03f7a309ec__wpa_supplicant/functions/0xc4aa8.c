// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0014a1cc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000c4aa8
// 地址：0xc4aa8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c4aa8(char param_1)

{
  int iVar1;

  if ((byte)(param_1 + 0xad) < 0x65) {
    iVar1 = (int)*(short *)(&DAT_0014a1cc + (uint)(byte)(param_1 + 0xad) * 2);
  }
  else {
    iVar1 = 0x14;
  }
  return iVar1;
}
