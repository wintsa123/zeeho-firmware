// 功能：实现 lrintf：处理相关业务逻辑；调用 ABS，操作全局量 DAT_41f5ea68，根据条件分支处理，返回处理结果。
// 名称：lrintf
// 地址：0x41f37f88
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

long lrintf(float __x)

{
  uint uVar1;
  int iVar2;
  float fVar3;

  iVar2 = ((uint)ABS(__x) >> 0x17) - 0x7f;
  if (0x1e < iVar2) {
    return (int)__x;
  }
  if (iVar2 < 0x17) {
    fVar3 = (*(float *)(&DAT_41f5ea68 + ((int)__x >> 0x1f) * -4) + __x) -
            *(float *)(&DAT_41f5ea68 + ((int)__x >> 0x1f) * -4);
    iVar2 = ((uint)ABS(fVar3) >> 0x17) - 0x7f;
    if (iVar2 < 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = ((uint)fVar3 & 0x7fffff | 0x800000) >> (0x17U - iVar2 & 0xff);
    }
  }
  else {
    uVar1 = ((uint)__x & 0x7fffff | 0x800000) << (((uint)ABS(__x) >> 0x17) - 0x96 & 0xff);
  }
  if ((int)__x < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}
