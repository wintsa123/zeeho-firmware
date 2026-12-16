// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021304、FUN_00021378、FUN_0001fa5c、FUN_0001fa78、FUN_0001f860，操作全局量 DAT_000c1a78、DAT_000c0a78，根据条件分支处理，返回处理结果。
// 名称：FUN_0001ae60
// 地址：0x1ae60
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0001ae60(void)

{
  int iVar1;
  undefined *puVar2;

  FUN_00021304(&DAT_000c1a78,0x1000);
  FUN_00021378(&DAT_000c0a78,0x1000);
  iVar1 = FUN_0001fa5c(&DAT_000c0a78,0x2f);
  if (iVar1 == 0) {
    iVar1 = FUN_0001fa78(&DAT_000c0a78);
    return iVar1;
  }
  puVar2 = (undefined *)(iVar1 + 1);
  iVar1 = FUN_0001fa78(puVar2);
  if (puVar2 != &DAT_000c0a78) {
    FUN_0001f860(&DAT_000c0a78,puVar2,iVar1);
    (&DAT_000c0a78)[iVar1] = 0;
  }
  return iVar1;
}
