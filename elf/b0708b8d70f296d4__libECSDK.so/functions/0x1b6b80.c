// 功能：实现 BIO_new_mem_buf：初始化、分配或创建对象并建立所需关联；调用 ERR_put_error、strlen、BIO_s_mem、BIO_new，使用字符串 "bss_mem.c"，根据条件分支处理，返回处理结果。
// 名称：BIO_new_mem_buf
// 地址：0x1b6b80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIO * BIO_new_mem_buf(void *buf,int len)

{
  BIO_METHOD *type;
  BIO *pBVar1;
  size_t *psVar2;
  uint uVar3;

  if (buf == (void *)0x0) {
    ERR_put_error(0x20,0x7e,0x73,"bss_mem.c",0x66);
    pBVar1 = (BIO *)0x0;
  }
  else {
    if (len < 0) {
      len = strlen(buf);
    }
    type = BIO_s_mem();
    pBVar1 = BIO_new(type);
    if (pBVar1 != (BIO *)0x0) {
      uVar3 = pBVar1->flags;
      psVar2 = pBVar1->ptr;
      *psVar2 = len;
      psVar2[1] = (size_t)buf;
      psVar2[2] = len;
      pBVar1->flags = uVar3 | 0x200;
      pBVar1->num = 0;
    }
  }
  return pBVar1;
}
