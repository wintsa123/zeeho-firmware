// 功能：实现 OSSL_STORE_LOADER_set_ctrl：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：OSSL_STORE_LOADER_set_ctrl
// 地址：0x150944
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OSSL_STORE_LOADER_set_ctrl(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return 1;
}
