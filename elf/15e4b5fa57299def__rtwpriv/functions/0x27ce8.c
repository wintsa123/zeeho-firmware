// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027ed8、FUN_00017e8c，操作全局量 DAT_0003ef14。
// 名称：FUN_00027ce8
// 地址：0x27ce8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00027ce8(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  FUN_00027ed8();
  FUN_00017e8c(&DAT_0003ef14,extraout_r1,extraout_r2,in_r3);
  return;
}
