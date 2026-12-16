// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00029df8、FUN_00020326、memset，使用字符串 "x509_vfy.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0007de6a
// 地址：0x7de6a
// 组件：adbd
// 反编译器：Ghidra 12.2

void * FUN_0007de6a(void)

{
  void *__s;

  __s = (void *)FUN_00029df8(0x88,"x509_vfy.c",0x7c1);
  if (__s == (void *)0x0) {
    FUN_00020326(0xb,0x8e,0x41,"x509_vfy.c",0x7c4);
    __s = (void *)0x0;
  }
  else {
    memset(__s,0,0x88);
  }
  return __s;
}
