// 功能：实现 ASN1_d2i_bio：处理相关业务逻辑；调用 FUN_0020dd78、BUF_MEM_free，根据条件分支处理，返回处理结果。
// 名称：ASN1_d2i_bio
// 地址：0x20df88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * ASN1_d2i_bio(xnew *xnew,undefined1 *d2i,BIO *in,void **x)

{
  int iVar1;
  void *pvVar2;
  BUF_MEM *local_18;
  char *local_14;

  pvVar2 = (void *)0x0;
  local_18 = (BUF_MEM *)0x0;
  iVar1 = FUN_0020dd78(in,&local_18);
  if (-1 < iVar1) {
    local_14 = local_18->data;
    pvVar2 = (void *)(*(code *)d2i)(x,&local_14);
  }
  if (local_18 != (BUF_MEM *)0x0) {
    BUF_MEM_free(local_18);
  }
  return pvVar2;
}
