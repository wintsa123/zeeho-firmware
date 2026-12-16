// 功能：实现 CRYPTO_free_ex_index：清理、释放相关资源或注销对象；调用 ERR_put_error、CRYPTO_THREAD_run_once、CRYPTO_THREAD_write_lock、OPENSSL_sk_num、OPENSSL_sk_value，使用字符串 "crypto/ex_data.c"，并访问全局量 DAT_001de048，根据条件分支处理。
// 名称：CRYPTO_free_ex_index
// 地址：0x1111d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 CRYPTO_free_ex_index(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (0xf < param_1) {
    ERR_put_error(0xf,0x71,7,"crypto/ex_data.c",0x37);
    return 0;
  }
  iVar1 = CRYPTO_THREAD_run_once(&DAT_001de048,&LAB_00111164_1);
  if ((iVar1 == 0) || (DAT_001de004 == 0)) {
    ERR_put_error(0xf,0x71,0x41,"crypto/ex_data.c",0x3c);
    return 0;
  }
  if (DAT_001de000 == 0) {
    return 0;
  }
  CRYPTO_THREAD_write_lock();
  if (-1 < param_2) {
    iVar1 = OPENSSL_sk_num((&DAT_001de008)[param_1]);
    if ((param_2 < iVar1) &&
       (iVar1 = OPENSSL_sk_value((&DAT_001de008)[param_1],param_2), iVar1 != 0)) {
      uVar2 = 1;
      *(undefined **)(iVar1 + 8) = &DAT_0011114d;
      *(undefined **)(iVar1 + 0xc) = &DAT_00111195;
      *(undefined1 **)(iVar1 + 0x10) = &LAB_00111150_1;
      goto LAB_00111234;
    }
  }
  uVar2 = 0;
LAB_00111234:
  CRYPTO_THREAD_unlock(DAT_001de000);
  return uVar2;
}
