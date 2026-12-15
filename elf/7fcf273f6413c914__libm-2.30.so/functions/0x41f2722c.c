// 功能：实现 rintl：处理相关业务逻辑；操作全局量 DAT_41f5c990，根据条件分支处理，使用常量 0x7fffffff、0x3ff、0x80000000，返回处理结果。
// 名称：rintl
// 地址：0x41f2722c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double rintl(double __x)

{
  int iVar1;
  int iVar2;
  uint uVar4;
  double dVar3;

  uVar4 = (uint)((ulonglong)__x >> 0x20);
  iVar2 = ((uVar4 & 0x7fffffff) >> 0x14) - 0x3ff;
  if (iVar2 < 0x34) {
    iVar1 = (int)uVar4 >> 0x1f;
    if (iVar2 < 0) {
      dVar3 = (*(double *)(&DAT_41f5c990 + iVar1 * -8) + __x) -
              *(double *)(&DAT_41f5c990 + iVar1 * -8);
      return (double)(((ulonglong)
                       ((uint)((ulonglong)dVar3 >> 0x20) & 0x7fffffff | iVar1 * -0x80000000) << 0x20
                      ) + ((ulonglong)dVar3 & 0xffffffff));
    }
    __x = (*(double *)(&DAT_41f5c990 + iVar1 * -8) + __x) - *(double *)(&DAT_41f5c990 + iVar1 * -8);
  }
  else if (iVar2 == 0x400) {
    return __x + __x;
  }
  return __x;
}
