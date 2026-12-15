// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、FUN_0007c3b0、free、FUN_000208a8，使用字符串 "EAP-IKEV2: KEYMAT"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007c168
// 地址：0x7c168
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0007c168(undefined4 param_1,int *param_2,void *param_3,size_t param_4,void *param_5,
            size_t param_6,undefined4 param_7)

{
  void *__dest;
  int iVar1;

  iVar1 = *param_2;
  if (((iVar1 != 0) && (param_3 != (void *)0x0)) && (param_5 != (void *)0x0)) {
    __dest = malloc(param_4 + param_6);
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_3,param_4);
      memcpy((void *)((int)__dest + param_4),param_5,param_6);
      iVar1 = FUN_0007c3b0(param_1,iVar1,param_2[7],__dest,param_4 + param_6,param_7,0x80);
      if (iVar1 == 0) {
        free(__dest);
        FUN_000208a8(2,"EAP-IKEV2: KEYMAT",param_7,0x80);
        return 0;
      }
      free(__dest);
    }
  }
  return 0xffffffff;
}
