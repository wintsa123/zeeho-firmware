// 功能：实现 X509_keyid_get0：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：X509_keyid_get0
// 地址：0x1d8db4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uchar * X509_keyid_get0(X509 *x,int *len)

{
  int *piVar1;
  uchar *puVar2;

  puVar2 = (uchar *)0x0;
  if ((*(int *)(x->sha1_hash + 0xc) != 0) &&
     (piVar1 = *(int **)(*(int *)(x->sha1_hash + 0xc) + 0xc), puVar2 = (uchar *)0x0,
     piVar1 != (int *)0x0)) {
    if (len != (int *)0x0) {
      *len = *piVar1;
    }
    puVar2 = (uchar *)piVar1[2];
  }
  return puVar2;
}
