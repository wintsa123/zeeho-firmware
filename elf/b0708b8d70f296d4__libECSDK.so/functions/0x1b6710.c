// 功能：实现 BIO_free_all：清理、释放相关资源或注销对象；调用 BIO_free，根据条件分支处理，包含循环遍历。
// 名称：BIO_free_all
// 地址：0x1b6710
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BIO_free_all(BIO *a)

{
  bio_st *pbVar1;
  int iVar2;

  if (a == (BIO *)0x0) {
    return;
  }
  do {
    iVar2 = a->references;
    pbVar1 = a->next_bio;
    BIO_free(a);
    if (1 < iVar2) {
      return;
    }
    a = pbVar1;
  } while (pbVar1 != (bio_st *)0x0);
  return;
}
