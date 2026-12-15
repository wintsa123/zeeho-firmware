// 功能：实现 OTHERNAME_cmp：处理相关业务逻辑；调用 OBJ_cmp、ASN1_TYPE_cmp，根据条件分支处理，返回处理结果。
// 名称：OTHERNAME_cmp
// 地址：0x16c204
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OTHERNAME_cmp(OTHERNAME *a,OTHERNAME *b)

{
  int iVar1;

  if (b == (OTHERNAME *)0x0 || a == (OTHERNAME *)0x0) {
    return -1;
  }
  iVar1 = OBJ_cmp(a->type_id,b->type_id);
  if (iVar1 == 0) {
    iVar1 = ASN1_TYPE_cmp(a->value,b->value);
    return iVar1;
  }
  return iVar1;
}
