// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d9e4、FUN_0002cf84，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002cfcc
// 地址：0x2cfcc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0002cfcc(int *param_1)

{
  int iVar1;

  iVar1 = FUN_0001d9e4();
  param_1[2] = iVar1;
  if (iVar1 != 0) {
    FUN_0002cf84(iVar1,0x47,0,1,0);
  }
  if (param_1[0x1f] != 0) {
    return iVar1;
  }
  if (-1 < (int)((uint)*(ushort *)(*param_1 + 0x40) << 0x1c)) {
    *(undefined1 *)((int)param_1 + 0x17) = 1;
  }
  return iVar1;
}
