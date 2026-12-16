// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002ff68、memcpy、FUN_000337a0，使用字符串 "TESTING: Do not add RSNXE into Beacon"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002ffde
// 地址：0x2ffde
// 组件：hostapd
// 反编译器：Ghidra 12.2

void * FUN_0002ffde(int param_1,void *param_2,uint param_3)

{
  void *__src;
  uint __n;

  if (*(int *)(*(int *)(param_1 + 8) + 0x494) == 0) {
    __src = (void *)FUN_0002ff68(param_1,0xf4);
    if ((__src != (void *)0x0) && (__n = *(byte *)((int)__src + 1) + 2, __n <= param_3)) {
      memcpy(param_2,__src,__n);
      param_2 = (void *)((int)param_2 + *(byte *)((int)__src + 1) + 2);
    }
  }
  else {
    FUN_000337a0(3,"TESTING: Do not add RSNXE into Beacon");
  }
  return param_2;
}
