// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017e4c、FUN_00008f78、FUN_00027e88、FUN_0002e072、FUN_0002e7ee，操作全局量 DAT_0003ef1c、DAT_0003b244，根据条件分支处理，返回处理结果。
// 名称：FUN_00027c24
// 地址：0x27c24
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00027c24(void)

{
  int iVar1;

  DAT_0003ef1c = 1 << (DAT_0003b244 & 0xff);
  DAT_0003ef20 = DAT_0003ef1c - 1;
  DAT_0003ef10 = DAT_0003ef1c >> 0xc;
  iVar1 = FUN_00017e4c(&DAT_0003ef14);
  if (iVar1 == 0) {
    FUN_00008f78(&DAT_0003eee8,0,0x10);
    iVar1 = FUN_00027e88();
    if (iVar1 == 0) {
      FUN_0002e072(&DAT_0003e500);
      FUN_0002e7ee(&DAT_0003e578);
      FUN_0002e072(&DAT_0003e550);
      FUN_0002e7ee(&DAT_0003e528);
      return 0;
    }
  }
  return 1;
}
