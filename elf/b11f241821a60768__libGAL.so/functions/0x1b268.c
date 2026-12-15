// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoHAL_Call、gcoOS_DebugStatus2Name，操作全局量 DAT_00055504，返回处理结果。
// 名称：FUN_0001b268
// 地址：0x1b268
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b268(void)

{
  undefined4 uVar1;

  DAT_00055504 = DAT_00055504 + 1;
  uVar1 = gcoHAL_Call(0);
  gcoOS_DebugStatus2Name();
  DAT_00055504 = DAT_00055504 + 1;
  return uVar1;
}
