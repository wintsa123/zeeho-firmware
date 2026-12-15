// 功能：实现 mbedtls_ssl_get_peer_cert：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_ssl_get_peer_cert
// 地址：0x275fc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_ssl_get_peer_cert(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 != 0) && (uVar1 = 0, *(int *)(param_1 + 0x28) != 0)) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x5c);
  }
  return uVar1;
}
