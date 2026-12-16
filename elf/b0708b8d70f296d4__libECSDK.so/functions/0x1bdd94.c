// 功能：实现 CRYPTO_get_lock_name：执行同步、等待或加解锁操作；调用 sk_num、sk_value，使用字符串 "dynamic"，并访问全局量 PTR_s_，根据条件分支处理。
// 名称：CRYPTO_get_lock_name
// 地址：0x1bdd94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * CRYPTO_get_lock_name(int type)

{
  char *pcVar1;
  int iVar2;

  if (type < 0) {
    return "dynamic";
  }
  if (type < 0x29) {
    return (&PTR_s_<<ERROR>>_003185b0)[type];
  }
  iVar2 = sk_num(DAT_003726fc);
  if (iVar2 < type + -0x29) {
    return "ERROR";
  }
  pcVar1 = sk_value(DAT_003726fc,type + -0x29);
  return pcVar1;
}
