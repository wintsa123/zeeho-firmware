// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031e04，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00031e32
// 地址：0x31e32
// 组件：mdnsd
// 反编译器：Ghidra 12.2

bool FUN_00031e32(int param_1)

{
  bool bVar1;
  int iVar2;

  if (*(short *)(param_1 + 2) == 0x2f) {
    iVar2 = FUN_00031e04();
    bVar1 = iVar2 == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
