// 功能：实现 floorl：处理相关业务逻辑；调用 CARRY4，操作全局量 LAB_41f26d36，根据条件分支处理，返回处理结果。
// 名称：floorl
// 地址：0x41f26cdc
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double floorl(double __x)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = (uint)((ulonglong)__x >> 0x20);
  uVar4 = SUB84(__x,0);
  uVar3 = (uVar2 & 0x7fffffff) >> 0x14;
  uVar1 = uVar3 - 0x3ff;
  if ((int)uVar1 < 0x14) {
    if ((int)uVar1 < 0) {
      if ((longlong)__x < 0) {
        if (((ulonglong)__x & 0x7fffffff00000000) != 0 || uVar4 != 0) {
          uVar2 = 0xbff00000;
        }
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar3 = 0xfffff >> (uVar1 & 0xff);
      if (uVar4 == 0 && (uVar2 & uVar3) == 0) goto LAB_41f26d36;
      if ((longlong)__x < 0) {
        uVar2 = uVar2 + (0x100000 >> (uVar1 & 0xff));
      }
      uVar2 = uVar2 & ~uVar3;
    }
    return (double)((ulonglong)uVar2 << 0x20);
  }
  if ((int)uVar1 < 0x34) {
    uVar3 = 0xffffffff >> (uVar3 - 0x413 & 0xff);
    if ((uVar3 & uVar4) != 0) {
      if ((longlong)__x < 0) {
        if (uVar1 == 0x14) {
          uVar2 = uVar2 + 1;
        }
        __x = (double)CONCAT44(uVar2,uVar4);
        if (uVar1 != 0x14) {
          uVar1 = 1 << (0x34 - uVar1 & 0xff);
          if (CARRY4(uVar1,uVar4)) {
            uVar2 = uVar2 + 1;
          }
          __x = (double)CONCAT44(uVar2,uVar1 + uVar4);
        }
      }
      return (double)CONCAT44((int)((ulonglong)__x >> 0x20),SUB84(__x,0) & ~uVar3);
    }
  }
  else if (uVar1 == 0x400) {
    return __x + __x;
  }
LAB_41f26d36:
  return (double)(((ulonglong)uVar2 << 0x20) + ((ulonglong)__x & 0xffffffff));
}
