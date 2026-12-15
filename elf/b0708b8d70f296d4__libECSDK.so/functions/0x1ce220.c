// 功能：实现 BUF_MEM_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、ERR_put_error，使用字符串 "buffer.c"，根据条件分支处理，返回处理结果。
// 名称：BUF_MEM_new
// 地址：0x1ce220
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BUF_MEM * BUF_MEM_new(void)

{
  BUF_MEM *pBVar1;

  pBVar1 = CRYPTO_malloc(0xc,"buffer.c",0x4a);
  if (pBVar1 == (BUF_MEM *)0x0) {
    ERR_put_error(7,0x65,0x41,"buffer.c",0x4c);
  }
  else {
    pBVar1->length = 0;
    pBVar1->data = (char *)0x0;
    pBVar1->max = 0;
  }
  return pBVar1;
}
