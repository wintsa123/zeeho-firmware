// 功能：实现 ENGINE_finish：处理相关业务逻辑；调用 ERR_put_error、CRYPTO_lock、engine_unlocked_finish，使用字符串 "eng_init.c"，根据条件分支处理，返回处理结果。
// 名称：ENGINE_finish
// 地址：0x1b5ff4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_finish(ENGINE *e)

{
  int iVar1;

  if (e == (ENGINE *)0x0) {
    ERR_put_error(0x26,0x6b,0x43,"eng_init.c",0x92);
    return 0;
  }
  CRYPTO_lock(9,0x1e,"eng_init.c",0x95);
  iVar1 = engine_unlocked_finish(e,1);
  CRYPTO_lock(10,0x1e,"eng_init.c",0x97);
  if (iVar1 == 0) {
    ERR_put_error(0x26,0x6b,0x6a,"eng_init.c",0x99);
    return 0;
  }
  return iVar1;
}
