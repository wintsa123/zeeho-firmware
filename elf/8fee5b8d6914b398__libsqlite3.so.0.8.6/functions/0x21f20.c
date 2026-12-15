// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021ef0，操作全局量 DAT_00084cfb，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021f20
// 地址：0x21f20
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00021f20(byte *param_1)

{
  int iVar1;

  if (*param_1 == 0) {
    return 0;
  }
  if ((byte)(&DAT_00084cfb)[*param_1] < 2) {
    return 1 - (uint)(byte)(&DAT_00084cfb)[*param_1];
  }
  iVar1 = FUN_00021ef0(param_1 + 1);
  return iVar1;
}
