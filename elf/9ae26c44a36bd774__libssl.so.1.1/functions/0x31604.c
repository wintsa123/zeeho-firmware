// 功能：实现 SSL_CIPHER_get_handshake_digest：查询、读取或获取所需数据；操作全局量 DAT_00075428，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SSL_CIPHER_get_handshake_digest
// 地址：0x31604
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CIPHER_get_handshake_digest(int param_1)

{
  if (*(byte *)(param_1 + 0x34) < 0xc) {
    return (&DAT_00075428)[*(byte *)(param_1 + 0x34)];
  }
  return 0;
}
