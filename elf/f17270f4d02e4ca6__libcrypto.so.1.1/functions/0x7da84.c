// 功能：实现 BIO_get_new_index：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_THREAD_run_once、ERR_put_error、ExclusiveAccess、hasExclusiveAccess，使用字符串 "crypto/bio/bio_meth.c"，并访问全局量 DAT_001dc93c，根据条件分支处理。
// 名称：BIO_get_new_index
// 地址：0x7da84
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_get_new_index(void)

{
  bool bVar1;
  int iVar2;

  iVar2 = CRYPTO_THREAD_run_once(&DAT_001dc93c,&LAB_0007da58_1);
  if ((iVar2 == 0) || (DAT_001dc938 == 0)) {
    ERR_put_error(0x20,0x66,0x41,"crypto/bio/bio_meth.c",0x1c);
    iVar2 = -1;
  }
  else {
    do {
      ExclusiveAccess(0x1db8c4);
      bVar1 = (bool)hasExclusiveAccess(0x1db8c4);
    } while (!bVar1);
    iVar2 = DAT_001db8c4 + 1;
    DAT_001db8c4 = DAT_001db8c4 + 1;
  }
  return iVar2;
}
