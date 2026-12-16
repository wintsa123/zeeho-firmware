// 功能：实现 BIO_vprintf：处理相关业务逻辑；调用 CRYPTO_push_info_、doapr、FUN_001cee90、CRYPTO_free、BIO_write，使用字符串 "doapr()"，根据条件分支处理，返回处理结果。
// 名称：BIO_vprintf
// 地址：0x1d01b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_vprintf(BIO *bio,char *format,va_list args)

{
  int iVar1;
  int local_83c;
  undefined1 *local_838;
  undefined4 local_834;
  void *local_830;
  undefined1 auStack_82c [4];
  undefined1 auStack_828 [2052];

  local_834 = 0x800;
  local_830 = (void *)0x0;
  local_838 = auStack_828;
  CRYPTO_push_info_("doapr()","b_print.c",0x330);
  iVar1 = FUN_001cee90(&local_838,&local_830,&local_834,&local_83c,auStack_82c,format,args);
  if (iVar1 == 0) {
    iVar1 = -1;
    CRYPTO_free(local_830);
  }
  else {
    if (local_830 == (void *)0x0) {
      iVar1 = BIO_write(bio,auStack_828,local_83c);
    }
    else {
      iVar1 = BIO_write(bio,local_830,local_83c);
      CRYPTO_free(local_830);
    }
    CRYPTO_pop_info();
  }
  return iVar1;
}
