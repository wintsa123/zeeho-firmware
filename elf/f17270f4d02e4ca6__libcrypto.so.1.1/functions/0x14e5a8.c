// 功能：实现 OPENSSL_sk_delete_ptr：清理、释放相关资源或注销对象；调用 memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：OPENSSL_sk_delete_ptr
// 地址：0x14e5a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OPENSSL_sk_delete_ptr(int *param_1,int param_2)

{
  int iVar1;
  int *__dest;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  if (0 < iVar3) {
    iVar1 = 0;
    __dest = (int *)param_1[1];
    do {
      if (*__dest == param_2) {
        iVar2 = iVar3 + -1;
        if (iVar1 != iVar2) {
          memmove(__dest,(int *)param_1[1] + iVar1 + 1,((iVar3 - iVar1) + -1) * 4);
          iVar2 = *param_1 + -1;
        }
        *param_1 = iVar2;
        return param_2;
      }
      iVar1 = iVar1 + 1;
      __dest = __dest + 1;
    } while (iVar1 != iVar3);
  }
  return 0;
}
