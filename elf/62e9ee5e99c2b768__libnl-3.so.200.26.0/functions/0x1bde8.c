// 功能：实现 nlmsg_set_dst：设置、写入或发送数据；读写参数对象字段。
// 名称：nlmsg_set_dst
// 地址：0x1bde8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nlmsg_set_dst(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = param_2[2];
  uVar2 = *param_2;
  *(undefined4 *)(param_1 + 0x18) = param_2[1];
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  return;
}
