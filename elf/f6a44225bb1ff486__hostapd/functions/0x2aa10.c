// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000342d6、memcpy、FUN_0002de6e、FUN_0002a40a、FUN_0002f124，使用字符串 "PMKSA cache initialization failed."，并访问全局量 LAB_0002a4c0_1，根据条件分支处理。
// 名称：FUN_0002aa10
// 地址：0x2aa10
// 组件：hostapd
// 反编译器：Ghidra 12.2

int * FUN_0002aa10(int *param_1,void *param_2,int param_3,int param_4)

{
  int *__ptr;
  int iVar1;

  __ptr = (int *)FUN_000342d6(0x628);
  if (__ptr != (int *)0x0) {
    __ptr[0x186] = *param_1;
    *(short *)(__ptr + 0x187) = (short)param_1[1];
    memcpy(__ptr + 0xe,param_2,0x5d0);
    __ptr[0x182] = param_3;
    __ptr[0x183] = param_4;
    iVar1 = FUN_0002de6e(__ptr);
    if (iVar1 == 0) {
      iVar1 = FUN_0002a40a(__ptr,0,1);
      *__ptr = iVar1;
      if (iVar1 != 0) {
        iVar1 = FUN_0002f124(&LAB_0002a4c0_1,__ptr);
        __ptr[0x188] = iVar1;
        if (iVar1 != 0) {
          if (__ptr[0x16] != 0) {
            FUN_0003247e(__ptr[0x16],0,&LAB_0002a598_1,__ptr,0);
          }
          if (__ptr[0x14] == 0) {
            return __ptr;
          }
          FUN_0003247e(__ptr[0x14],0,0x2a52b,__ptr,0);
          return __ptr;
        }
        FUN_000337a0(5,"PMKSA cache initialization failed.");
        free((void *)*__ptr);
      }
      free((void *)__ptr[0x184]);
    }
    else {
      FUN_000337a0(5,"Could not generate WPA IE.");
    }
    free(__ptr);
  }
  return (int *)0x0;
}
