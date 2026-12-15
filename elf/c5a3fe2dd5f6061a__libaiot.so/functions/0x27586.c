// 功能：实现 mbedtls_ssl_get_max_out_record_payload：查询、读取或获取所需数据；调用 mbedtls_ssl_get_max_frag_len、mbedtls_ssl_get_record_expansion、mbedtls_debug_print_msg，使用字符串 "external/mbedtls/library/ssl_tls.c"，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_ssl_get_max_out_record_payload
// 地址：0x27586
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint mbedtls_ssl_get_max_out_record_payload(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = mbedtls_ssl_get_max_frag_len();
  if (0x3fff < uVar1) {
    uVar1 = 0x4000;
  }
  uVar2 = (uint)*(ushort *)(param_1 + 0xbc);
  if ((*(int *)(param_1 + 0x30) == 0) ||
     (uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x30) + 0x9c), uVar3 == 0)) {
    uVar3 = uVar2;
    if (uVar2 == 0) {
      return uVar1;
    }
  }
  else if ((uVar2 != 0) && (uVar2 <= uVar3)) {
    uVar3 = uVar2;
  }
  uVar2 = mbedtls_ssl_get_record_expansion(param_1);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  if (uVar3 <= uVar2) {
    mbedtls_debug_print_msg
              (param_1,1,"external/mbedtls/library/ssl_tls.c",0x1f12,
               "MTU too low for record expansion",param_2);
    return 0xffff8f80;
  }
  if (uVar3 - uVar2 <= uVar1) {
    uVar1 = uVar3 - uVar2;
  }
  return uVar1;
}
