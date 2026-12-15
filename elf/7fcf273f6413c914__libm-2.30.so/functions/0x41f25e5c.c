// 功能：实现 ceil：处理相关业务逻辑；调用 CARRY4，操作全局量 LAB_41f25eb6，根据条件分支处理，返回处理结果。
// 名称：ceil
// 地址：0x41f25e5c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double ceil(double __x)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  uVar2 = (uint)((ulonglong)__x >> 0x20);
  uVar5 = SUB84(__x,0);
  uVar4 = (uVar2 & 0x7fffffff) >> 0x14;
  uVar1 = uVar4 - 0x3ff;
  if ((int)uVar1 < 0x14) {
    if ((int)uVar1 < 0) {
      if ((longlong)__x < 0) {
        uVar2 = 0x80000000;
      }
      else if (__x == 0.0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0x3ff00000;
      }
    }
    else {
      uVar4 = 0xfffff >> (uVar1 & 0xff);
      if (uVar5 == 0 && (uVar2 & uVar4) == 0) goto LAB_41f25eb6;
      if (uVar2 != 0 && -1 < (longlong)__x) {
        uVar2 = uVar2 + (0x100000 >> (uVar1 & 0xff));
      }
      uVar2 = uVar2 & ~uVar4;
    }
    return (double)((ulonglong)uVar2 << 0x20);
  }
  if ((int)uVar1 < 0x34) {
    uVar4 = 0xffffffff >> (uVar4 - 0x413 & 0xff);
    if ((uVar4 & uVar5) != 0) {
      if (uVar2 != 0 && -1 < (longlong)__x) {
        if (uVar1 == 0x14) {
          uVar2 = uVar2 + 1;
        }
        __x = (double)CONCAT44(uVar2,uVar5);
        if (uVar1 != 0x14) {
          uVar1 = 1 << (0x34 - uVar1 & 0xff);
          iVar3 = uVar1 + uVar5;
          __x = (double)CONCAT44(uVar2,iVar3);
          if (CARRY4(uVar1,uVar5)) {
            __x = (double)CONCAT44(uVar2 + 1,iVar3);
          }
        }
      }
      return (double)CONCAT44((int)((ulonglong)__x >> 0x20),SUB84(__x,0) & ~uVar4);
    }
  }
  else if (uVar1 == 0x400) {
    return __x + __x;
  }
LAB_41f25eb6:
  return (double)(((ulonglong)uVar2 << 0x20) + ((ulonglong)__x & 0xffffffff));
}
