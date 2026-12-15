// 功能：实现 ASN1_BIT_STRING_num_asc：处理相关业务逻辑；调用 strcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：ASN1_BIT_STRING_num_asc
// 地址：0x71970
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_BIT_STRING_num_asc(char *name,BIT_STRING_BITNAME *tbl)

{
  int iVar1;
  char *__s1;

  __s1 = tbl->lname;
  if (__s1 != (char *)0x0) {
    do {
      iVar1 = strcmp(tbl->sname,name);
      if ((iVar1 == 0) || (iVar1 = strcmp(__s1,name), iVar1 == 0)) {
        return tbl->bitnum;
      }
      __s1 = tbl[1].lname;
      tbl = tbl + 1;
    } while (__s1 != (char *)0x0);
  }
  return -1;
}
