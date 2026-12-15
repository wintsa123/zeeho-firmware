// 功能：实现 scAppSetBondingAddr：设置、写入或发送数据；调用 block，读写参数对象字段。
// 名称：scAppSetBondingAddr
// 地址：0x13f504
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0013f530) */

void scAppSetBondingAddr(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x78) = param_2;
  *(undefined4 *)(param_1 + 0x7c) = param_3;
  return;
}
