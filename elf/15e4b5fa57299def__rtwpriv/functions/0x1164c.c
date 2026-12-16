// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000122e8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001164c
// 地址：0x1164c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0001164c(int param_1,int param_2)

{
  int iVar1;
  double dVar2;

  dVar2 = (double)FUN_000122e8();
  if ((param_2 != 0) && (iVar1 = 0x6b - ((*(uint *)(param_1 + 4) & 0x7fffffff) >> 0x14), 0 < iVar1))
  {
    dVar2 = dVar2 * (double)((ulonglong)(iVar1 * 0x100000 + 0x3ff00000) << 0x20);
  }
  return SUB84(dVar2,0);
}
