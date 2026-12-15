// 功能：实现 BIO_nread：处理相关业务逻辑；调用 ERR_put_error、BIO_ctrl、CARRY4，使用字符串 "crypto/bio/bss_bio.c"，根据条件分支处理，返回处理结果。
// 名称：BIO_nread
// 地址：0x7eb38
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_nread(BIO *bio,char **buf,int num)

{
  uint uVar1;
  stack_st_void *psVar2;

  if (bio->shutdown == 0) {
    ERR_put_error(0x20,0x7b,0x78,"crypto/bio/bss_bio.c",0x301);
    uVar1 = 0xfffffffe;
  }
  else {
    uVar1 = BIO_ctrl(bio,0x90,num,buf);
    if (0 < (int)uVar1) {
      psVar2 = (bio->ex_data).sk;
      (bio->ex_data).sk = (stack_st_void *)((int)&(psVar2->stack).num + uVar1);
      (bio->ex_data).dummy =
           (bio->ex_data).dummy + ((int)uVar1 >> 0x1f) + (uint)CARRY4((uint)psVar2,uVar1);
    }
  }
  return uVar1;
}
