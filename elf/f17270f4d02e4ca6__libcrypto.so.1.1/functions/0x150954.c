// 功能：实现 OSSL_STORE_LOADER_set_find：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：OSSL_STORE_LOADER_set_find
// 地址：0x150954
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OSSL_STORE_LOADER_set_find(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return 1;
}
