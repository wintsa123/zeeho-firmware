// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013890、FUN_0000e144、FUN_0000e2e4、FUN_0000e24c、FUN_000135f8，操作全局量 DAT_0003d308、DAT_0003d320，读写参数对象字段。
// 名称：FUN_0000dce8
// 地址：0xdce8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000dce8(int param_1)

{
  DAT_0003d308 = *(undefined4 *)(param_1 + 0xc);
  DAT_0003d320 = &DAT_0003d554;
  DAT_0003d318 = FUN_00013890(&DAT_0003d318);
  DAT_0003d31c = DAT_0003d318;
  FUN_0000e144(&DAT_0003d324);
  DAT_0003d324 = 0x80000002;
  DAT_0003d330 = 0;
  DAT_0003d32c = 0;
  FUN_0000e2e4(&DAT_0003d310);
  FUN_0000e24c(&DAT_0003d310);
  FUN_000135f8(DAT_0003d320);
  DAT_0003d560 = param_1;
  FUN_0000e284(&DAT_0003d310);
  return;
}
