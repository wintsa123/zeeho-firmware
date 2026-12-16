// 功能：实现 PKCS12_SAFEBAG_get0_safes：查询、读取或获取所需数据；调用 OBJ_obj2nid，根据条件分支处理，返回处理结果。
// 名称：PKCS12_SAFEBAG_get0_safes
// 地址：0x12b9c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 PKCS12_SAFEBAG_get0_safes(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*param_1);
  if (iVar1 == 0x9b) {
    uVar2 = param_1[1];
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
