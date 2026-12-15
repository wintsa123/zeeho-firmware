// 功能：实现 mbedtls_ssl_conf_max_frag_len：处理相关业务逻辑；操作全局量 DAT_0003f58c，根据条件分支处理，读写参数对象字段，使用常量 0x4001、0xfe3f、0xffff8f00。
// 名称：mbedtls_ssl_conf_max_frag_len
// 地址：0x272a6
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_ssl_conf_max_frag_len(int param_1,uint param_2)

{
  if ((param_2 < 5) &&
     ((3 < param_2 - 1 || (*(ushort *)(&DAT_0003f58c + (param_2 - 1) * 2) < 0x4001)))) {
    *(ushort *)(param_1 + 0x78) =
         *(ushort *)(param_1 + 0x78) & 0xfe3f | (ushort)((param_2 & 7) << 6);
    return 0;
  }
  return 0xffff8f00;
}
