// 功能：实现 roundl：处理相关业务逻辑；调用 CARRY4，操作全局量 LAB_41f2c29a、LAB_41f2c2dc，根据条件分支处理，返回处理结果。
// 名称：roundl
// 地址：0x41f2c250
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double roundl(double __x)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar2 = (uint)((ulonglong)__x >> 0x20);
  uVar5 = SUB84(__x,0);
  uVar3 = (uVar2 & 0x7fffffff) >> 0x14;
  uVar1 = uVar3 - 0x3ff;
  if ((int)uVar1 < 0x14) {
    if ((int)uVar1 < 0) {
      uVar2 = uVar2 & 0x80000000;
      if (uVar3 == 0x3fe) {
        uVar2 = uVar2 | 0x3ff00000;
        uVar3 = 0;
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar4 = 0xfffff >> (uVar1 & 0xff);
      if (uVar5 == 0 && (uVar2 & uVar4) == 0) goto LAB_41f2c29a;
      uVar3 = 0;
      uVar2 = uVar2 + (0x80000 >> (uVar1 & 0xff)) & ~uVar4;
    }
LAB_41f2c2dc:
    return (double)CONCAT44(uVar2,uVar3);
  }
  if ((int)uVar1 < 0x34) {
    uVar3 = 0xffffffff >> (uVar3 - 0x413 & 0xff);
    if ((uVar5 & uVar3) != 0) {
      uVar1 = 1 << (0x33 - uVar1 & 0xff);
      if (CARRY4(uVar5,uVar1)) {
        uVar2 = uVar2 + 1;
      }
      uVar3 = uVar5 + uVar1 & ~uVar3;
      goto LAB_41f2c2dc;
    }
  }
  else if (uVar1 == 0x400) {
    return __x + __x;
  }
LAB_41f2c29a:
  return (double)(((ulonglong)uVar2 << 0x20) + ((ulonglong)__x & 0xffffffff));
}
