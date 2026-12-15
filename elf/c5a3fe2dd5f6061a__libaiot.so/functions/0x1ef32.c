// 功能：调用 mbedtls_asn1_get_alg 并返回其结果。
// 名称：mbedtls_asn1_get_alg_null
// 地址：0x1ef32
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001ef56) */
/* WARNING: Removing unreachable block (ram,0x0001ef60) */

undefined4 mbedtls_asn1_get_alg_null(void)

{
  undefined4 uVar1;

  uVar1 = mbedtls_asn1_get_alg();
  return uVar1;
}
