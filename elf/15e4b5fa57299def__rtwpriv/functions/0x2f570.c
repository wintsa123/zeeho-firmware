// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017e4c、FUN_0002e7ee，操作全局量 DAT_0003e5f4、DAT_0003e5f8，根据条件分支处理，返回处理结果。
// 名称：FUN_0002f570
// 地址：0x2f570
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0002f570(void)

{
  int iVar1;

  iVar1 = FUN_00017e4c(&DAT_0003e5f4);
  if (iVar1 == 0) {
    FUN_0002e7ee(&DAT_0003e5f8);
  }
  return iVar1;
}
