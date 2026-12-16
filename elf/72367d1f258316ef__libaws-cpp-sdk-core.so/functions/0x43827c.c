// 功能：在连接锁保护下读取并返回连接对象 0x2ac 处的布尔状态字段，用于查询连接是否处于活动状态
// 名称：FUN_0043827c
// 地址：0x43827c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0043827c(int param_1)

{
  undefined1 uVar1;

  FUN_00434154(param_1);
  uVar1 = *(undefined1 *)(param_1 + 0x2ac);
  FUN_00434194(param_1);
  return uVar1;
}
