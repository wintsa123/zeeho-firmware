// 功能：直接返回常量 0xffffffda。
// 名称：unlinkToDeath
// 地址：0x28eae
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BBinder::unlinkToDeath(android::wp<android::IBinder::DeathRecipient> const&, void*,
   unsigned int, android::wp<android::IBinder::DeathRecipient>*) */

undefined4 android::BBinder::unlinkToDeath(wp *param_1,void *param_2,uint param_3,wp *param_4)

{
  return 0xffffffda;
}
