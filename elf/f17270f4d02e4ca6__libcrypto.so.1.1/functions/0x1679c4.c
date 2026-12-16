// 功能：实现 NAMING_AUTHORITY_set0_authorityId：设置、写入或发送数据；调用 ASN1_OBJECT_free，读写参数对象字段。
// 名称：NAMING_AUTHORITY_set0_authorityId
// 地址：0x1679c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void NAMING_AUTHORITY_set0_authorityId(undefined4 *param_1,undefined4 param_2)

{
  ASN1_OBJECT_free((ASN1_OBJECT *)*param_1);
  *param_1 = param_2;
  return;
}
