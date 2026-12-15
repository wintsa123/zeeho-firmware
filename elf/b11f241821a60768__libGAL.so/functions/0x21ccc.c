// 功能：实现 gcoSURF_Flush：复制、移动或整理数据；调用 FUN_00028bc4、gcoOS_DebugStatus2Name，操作全局量 DAT_00055534，返回处理结果。
// 名称：gcoSURF_Flush
// 地址：0x21ccc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_Flush(void)

{
  undefined4 uVar1;

  DAT_00055534 = DAT_00055534 + 1;
  uVar1 = FUN_00028bc4(0);
  gcoOS_DebugStatus2Name();
  DAT_00055534 = DAT_00055534 + 1;
  return uVar1;
}
