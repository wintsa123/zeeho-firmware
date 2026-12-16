// 功能：实现 nlmsg_set_src：设置、写入或发送数据；读写参数对象字段。
// 名称：nlmsg_set_src
// 地址：0x1bdd0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nlmsg_set_src(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = param_2[2];
  uVar2 = *param_2;
  *(undefined4 *)(param_1 + 0xc) = param_2[1];
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 8) = uVar2;
  return;
}
