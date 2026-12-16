// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_0002d448、FUN_00023c90、FUN_000314b8，操作全局量 DAT_00075880、LAB_0003157a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000314fc
// 地址：0x314fc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4
FUN_000314fc(undefined4 *param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5,
            int param_6,undefined4 param_7,int param_8,undefined4 param_9)

{
  void *__dest;
  int iVar1;
  undefined4 uVar2;

  if (0xb < param_3 + 1) {
    return 0x2b;
  }
  __dest = (void *)(*DAT_00075880)(1,0x50);
  if (__dest == (void *)0x0) {
    uVar2 = 0x1b;
    goto LAB_0003157a;
  }
  memcpy(__dest,param_2,param_3);
  if (param_4 == 0) {
LAB_0003153c:
    if (param_6 != 0) {
      iVar1 = FUN_0002d448(param_6,param_7);
      *(int *)((int)__dest + 0x10) = iVar1;
      if (iVar1 == 0) goto LAB_00031580;
    }
    if (param_8 != 0) {
      iVar1 = FUN_0002d448(param_8,param_9);
      *(int *)((int)__dest + 0x14) = iVar1;
      if (iVar1 == 0) goto LAB_00031580;
    }
    FUN_00023c90((int)__dest + 0x18,0,0x20000);
    FUN_00023c90((int)__dest + 0x34,0,0x20000);
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0002d448(param_4,param_5);
    *(int *)((int)__dest + 0xc) = iVar1;
    if (iVar1 != 0) goto LAB_0003153c;
LAB_00031580:
    FUN_000314b8(__dest);
    uVar2 = 0x1b;
    __dest = (void *)0x0;
  }
LAB_0003157a:
  *param_1 = __dest;
  return uVar2;
}
