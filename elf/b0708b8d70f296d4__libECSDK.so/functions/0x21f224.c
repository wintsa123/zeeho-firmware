// 功能：实现 ec_GFp_nist_group_copy：复制、移动或整理数据；调用 ec_GFp_simple_group_copy，读写参数对象字段。
// 名称：ec_GFp_nist_group_copy
// 地址：0x21f224
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ec_GFp_nist_group_copy(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0xa8);
  ec_GFp_simple_group_copy();
  return;
}
