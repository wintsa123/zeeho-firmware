// 功能：实现 SCT_set_timestamp：设置、写入或发送数据；读写参数对象字段。
// 名称：SCT_set_timestamp
// 地址：0xa46d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void SCT_set_timestamp(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x18) = param_3;
  *(undefined4 *)(param_1 + 0x1c) = param_4;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  return;
}
