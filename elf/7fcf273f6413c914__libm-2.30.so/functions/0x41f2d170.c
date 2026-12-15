// 功能：实现 lrintf32x：处理相关业务逻辑；调用 nearbyint、feraiseexcept，操作全局量 DAT_41f5e2e0，根据条件分支处理，返回处理结果。
// 名称：lrintf32x
// 地址：0x41f2d170
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

long lrintf32x(double __x)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  undefined8 local_18;

  uVar1 = (uint)((ulonglong)__x >> 0x20);
  iVar2 = (int)uVar1 >> 0x1f;
  iVar4 = ((uVar1 & 0x7fffffff) >> 0x14) - 0x3ff;
  if (iVar4 < 0x14) {
    uVar1 = (uint)((ulonglong)
                   ((*(double *)(&DAT_41f5e2e0 + iVar2 * -8) + __x) -
                   *(double *)(&DAT_41f5e2e0 + iVar2 * -8)) >> 0x20);
    iVar2 = ((uVar1 & 0x7fffffff) >> 0x14) - 0x3ff;
    if (iVar2 < 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (uVar1 & 0xfffff | 0x100000) >> (0x14U - iVar2 & 0xff);
    }
  }
  else {
    if (0x1e < iVar4) {
      if ((__x < -2147483648.0) && (-2147483649.0 < __x)) {
        dVar5 = nearbyint(__x);
        if (dVar5 == -2147483648.0) {
          iVar2 = 0x10;
        }
        else {
          iVar2 = 1;
        }
        feraiseexcept(iVar2);
        return -0x80000000;
      }
      return (long)(longlong)__x;
    }
    if (2147483647.0 < __x) {
      local_18 = nearbyint(__x);
      if (local_18 == 2147483647.0) {
        iVar2 = 0x10;
      }
      else {
        iVar2 = 1;
      }
      feraiseexcept(iVar2);
    }
    else {
      local_18 = (*(double *)(&DAT_41f5e2e0 + iVar2 * -8) + __x) -
                 *(double *)(&DAT_41f5e2e0 + iVar2 * -8);
    }
    uVar3 = (local_18._4_4_ & 0x7fffffff) >> 0x14;
    iVar2 = uVar3 - 0x3ff;
    uVar1 = local_18._4_4_ & 0xfffff | 0x100000;
    if (iVar2 != 0x14) {
      uVar1 = uVar1 << (uVar3 - 0x413 & 0xff) | (uint)local_18 >> (0x34U - iVar2 & 0xff);
    }
  }
  if ((longlong)__x < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}
