// 功能：实现 BN_GENCB_set：设置、写入或发送数据；读写参数对象字段。
// 名称：BN_GENCB_set
// 地址：0x90ca4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_GENCB_set(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[2] = param_2;
  *param_1 = 2;
  param_1[1] = param_3;
  return;
}
