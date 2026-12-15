// 功能：调用 DES_set_key 并返回其结果。
// 名称：DES_key_sched
// 地址：0x227388
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DES_key_sched(const_DES_cblock *key,DES_key_schedule *schedule)

{
  int iVar1;

  iVar1 = DES_set_key(key,schedule);
  return iVar1;
}
