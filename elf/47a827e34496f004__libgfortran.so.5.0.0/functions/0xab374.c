// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getpagesize、FUN_000ab274、memcpy、FUN_000ab200，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000ab374
// 地址：0xab374
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000ab374(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5)

{
  uint uVar1;
  size_t __n;
  int iVar2;
  uint uVar3;
  uint uVar4;
  void *__dest;
  void *__src;

  uVar3 = param_5[2];
  if (uVar3 < param_2) {
    uVar4 = param_5[1] + param_2;
    if (param_5[1] == 0) {
      uVar3 = uVar4 * 0x10;
    }
    else {
      uVar1 = getpagesize();
      if (uVar4 < uVar1) {
        uVar3 = uVar4 * 2;
        if (uVar1 <= uVar4 * 2) {
          uVar3 = uVar1;
        }
      }
      else {
        uVar3 = (uVar1 + uVar4 * 2) - 1 & -uVar1;
      }
    }
    __dest = (void *)FUN_000ab274(param_1,uVar3,param_3,param_4);
    if (__dest == (void *)0x0) {
      return 0;
    }
    __src = (void *)*param_5;
    if (__src != (void *)0x0) {
      __n = param_5[1];
      memcpy(__dest,__src,__n);
      FUN_000ab200(param_1,__src,__n + param_5[2],param_3,param_4);
    }
    iVar2 = param_5[1];
    *param_5 = __dest;
    uVar3 = uVar3 - iVar2;
  }
  else {
    __dest = (void *)*param_5;
    iVar2 = param_5[1];
  }
  param_5[1] = iVar2 + param_2;
  param_5[2] = uVar3 - param_2;
  return (int)__dest + iVar2;
}
