// 功能：实现 gcoSURF_LockNode：执行同步、等待或加解锁操作；调用 FUN_00026a10、gcoOS_DebugStatus2Name，操作全局量 DAT_00055534，返回处理结果。
// 名称：gcoSURF_LockNode
// 地址：0x21c00
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_LockNode(void)

{
  undefined4 uVar1;

  DAT_00055534 = DAT_00055534 + 1;
  uVar1 = FUN_00026a10();
  gcoOS_DebugStatus2Name();
  DAT_00055534 = DAT_00055534 + 1;
  return uVar1;
}
