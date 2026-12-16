// 功能：实现 mbedtls_asn1_find_named_data：查询、读取或获取所需数据；调用 memcmp，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：mbedtls_asn1_find_named_data
// 地址：0x1efa2
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_asn1_find_named_data(int param_1,void *param_2,size_t param_3)

{
  int iVar1;

  while ((param_1 != 0 &&
         ((*(size_t *)(param_1 + 4) != param_3 ||
          (iVar1 = memcmp(*(void **)(param_1 + 8),param_2,param_3), iVar1 != 0))))) {
    param_1 = *(int *)(param_1 + 0x18);
  }
  return param_1;
}
