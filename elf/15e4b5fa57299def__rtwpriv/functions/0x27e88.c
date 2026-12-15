// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017e4c、FUN_0002f6c0，操作全局量 DAT_0003e5a8、DAT_0003e5a0，根据条件分支处理，返回处理结果。
// 名称：FUN_00027e88
// 地址：0x27e88
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00027e88(void)

{
  int iVar1;

  iVar1 = FUN_00017e4c(&DAT_0003e5a8);
  if (iVar1 == 0) {
    DAT_0003e5a0 = FUN_0002f6c0();
    DAT_0003e5a4 = DAT_0003e5a0;
    DAT_0003e5ac = DAT_0003e5a0;
  }
  return iVar1;
}
