// 功能：实现 ENGINE_init：初始化、分配或创建对象并建立所需关联；调用 ERR_put_error、CRYPTO_lock、engine_unlocked_init，使用字符串 "eng_init.c"，根据条件分支处理，返回处理结果。
// 名称：ENGINE_init
// 地址：0x1b5fa0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_init(ENGINE *e)

{
  int iVar1;

  if (e == (ENGINE *)0x0) {
    ERR_put_error(0x26,0x77,0x43,"eng_init.c",0x83);
    return 0;
  }
  CRYPTO_lock(9,0x1e,"eng_init.c",0x86);
  iVar1 = engine_unlocked_init(e);
  CRYPTO_lock(10,0x1e,"eng_init.c",0x88);
  return iVar1;
}
