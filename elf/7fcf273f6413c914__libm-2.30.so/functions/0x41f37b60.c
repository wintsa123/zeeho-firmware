// 功能：实现 nearbyintf：处理相关业务逻辑；调用 ABS，操作全局量 DAT_41f5ea60，根据条件分支处理，返回处理结果。
// 名称：nearbyintf
// 地址：0x41f37b60
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float nearbyintf(float __x)

{
  int iVar1;
  int iVar2;

  iVar2 = ((uint)ABS(__x) >> 0x17) - 0x7f;
  if (0x16 < iVar2) {
    if (iVar2 == 0x80) {
      return __x + __x;
    }
    return __x;
  }
  iVar1 = (int)__x >> 0x1f;
  if (iVar2 < 0) {
    return (float)((uint)ABS((*(float *)(&DAT_41f5ea60 + iVar1 * -4) + __x) -
                             *(float *)(&DAT_41f5ea60 + iVar1 * -4)) | iVar1 * -0x80000000);
  }
  return (*(float *)(&DAT_41f5ea60 + iVar1 * -4) + __x) - *(float *)(&DAT_41f5ea60 + iVar1 * -4);
}
