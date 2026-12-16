// 功能：实现 mbedtls_asn1_get_int：查询、读取或获取所需数据；调用 mbedtls_asn1_get_tag，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_asn1_get_int
// 地址：0x1ed48
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_asn1_get_int(undefined4 *param_1,int param_2,uint *param_3)

{
  int iVar1;
  byte *pbVar2;
  int local_14;
  uint *puStack_10;

  local_14 = param_2;
  puStack_10 = param_3;
  iVar1 = mbedtls_asn1_get_tag(param_1,param_2,&local_14,2,param_1);
  if (iVar1 == 0) {
    if ((local_14 - 1U < 4) && (-1 < *(char *)*param_1)) {
      *param_3 = 0;
      while (local_14 != 0) {
        pbVar2 = (byte *)*param_1;
        *param_3 = (uint)*pbVar2 | *param_3 << 8;
        *param_1 = pbVar2 + 1;
        local_14 = local_14 + -1;
      }
    }
    else {
      iVar1 = -100;
    }
  }
  return iVar1;
}
