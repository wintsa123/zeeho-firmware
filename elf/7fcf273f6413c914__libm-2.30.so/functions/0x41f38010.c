// 功能：实现 llrintf32：处理相关业务逻辑；调用 ABS、feraiseexcept，操作全局量 DAT_41f5ea70、LAB_41f38076，根据条件分支处理，返回处理结果。
// 名称：llrintf32
// 地址：0x41f38010
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

longlong llrintf32(float __x)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;

  uVar2 = (uint)ABS(__x) >> 0x17;
  if ((int)(uVar2 - 0x7f) < 0x3f) {
    if ((int)(uVar2 - 0x7f) < 0x17) {
      fVar5 = (*(float *)(&DAT_41f5ea70 + ((int)__x >> 0x1f) * -4) + __x) -
              *(float *)(&DAT_41f5ea70 + ((int)__x >> 0x1f) * -4);
      iVar4 = ((uint)ABS(fVar5) >> 0x17) - 0x7f;
      if (iVar4 < 0) {
        uVar1 = 0;
        uVar2 = 0;
      }
      else {
        uVar2 = 0;
        uVar1 = ((uint)fVar5 & 0x7fffff | 0x800000) >> (0x17U - iVar4 & 0xff);
      }
    }
    else {
      uVar3 = uVar2 - 0x96;
      uVar1 = (uint)__x & 0x7fffff | 0x800000;
      uVar2 = 0 << (uVar3 & 0xff) | uVar1 << (uVar2 - 0xb6 & 0xff) | uVar1 >> (0x20 - uVar3 & 0xff);
      uVar1 = uVar1 << (uVar3 & 0xff);
    }
    if ((int)__x < 0) {
      return CONCAT44(-uVar2 - (uint)(uVar1 != 0),-uVar1);
    }
  }
  else {
    if (__x != -9.223372e+18) {
      feraiseexcept(1);
      uVar1 = 0xffffffff;
      uVar2 = 0x7fffffff;
      if (-1 < (int)__x) goto LAB_41f38076;
    }
    uVar1 = 0;
    uVar2 = 0x80000000;
  }
LAB_41f38076:
  return CONCAT44(uVar2,uVar1);
}
