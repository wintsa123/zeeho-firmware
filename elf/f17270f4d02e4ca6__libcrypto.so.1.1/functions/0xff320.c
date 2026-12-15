// 功能：实现 ENGINE_set_digests：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：ENGINE_set_digests
// 地址：0xff320
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_digests(ENGINE *e,ENGINE_DIGESTS_PTR f)

{
  *(ENGINE_DIGESTS_PTR *)(e + 0x20) = f;
  return 1;
}
