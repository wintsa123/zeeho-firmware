// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_DebugStatus2Name，操作全局量 DAT_00055528、DAT_0005549c，返回处理结果。
// 名称：FUN_0001f6e0
// 地址：0x1f6e0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

bool FUN_0001f6e0(void)

{
  bool bVar1;

  DAT_00055528 = DAT_00055528 + 1;
  bVar1 = *(int *)(DAT_0005549c + 0xe4) != 0;
  gcoOS_DebugStatus2Name(bVar1);
  DAT_00055528 = DAT_00055528 + 1;
  return bVar1;
}
