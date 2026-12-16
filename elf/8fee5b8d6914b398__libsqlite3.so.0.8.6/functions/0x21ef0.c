// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021f20，操作全局量 DAT_00084cfb，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021ef0
// 地址：0x21ef0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

byte FUN_00021ef0(byte *param_1)

{
  byte bVar1;
  int iVar2;

  bVar1 = 0;
  if (((*param_1 == 0) || (bVar1 = (&DAT_00084cfb)[*param_1], bVar1 < 2)) ||
     (bVar1 = 1, param_1[1] == 0)) {
    return bVar1;
  }
  iVar2 = FUN_00021f20(param_1 + 1);
  return iVar2 != 0;
}
