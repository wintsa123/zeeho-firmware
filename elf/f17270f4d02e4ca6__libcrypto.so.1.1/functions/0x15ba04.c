// 功能：调用 FUN_0015b500 并返回其结果。
// 名称：X509_OBJECT_idx_by_subject
// 地址：0x15ba04
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_OBJECT_idx_by_subject(stack_st_X509_OBJECT *h,int type,X509_NAME *name)

{
  int iVar1;

  iVar1 = FUN_0015b500();
  return iVar1;
}
