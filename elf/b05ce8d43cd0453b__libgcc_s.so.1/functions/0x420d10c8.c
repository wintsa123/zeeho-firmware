// 功能：实现 __aeabi_f2iz：处理相关业务逻辑；根据条件分支处理，使用常量 0x7f000000、0x7fffffff、0x80000000，返回处理结果。
// 名称：__aeabi_f2iz
// 地址：0x420d10c8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __aeabi_f2iz(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 << 1 < 0x7f000000) {
    return 0;
  }
  uVar2 = (param_1 & 0x7fffffff) >> 0x17;
  iVar1 = -uVar2;
  uVar3 = iVar1 + 0x9e;
  if (uVar2 < 0x9f && uVar3 != 0) {
    uVar2 = (param_1 << 8 | 0x80000000) >> (uVar3 & 0xff);
    if ((param_1 & 0x80000000) != 0) {
      uVar2 = -uVar2;
    }
    return uVar2;
  }
  if ((iVar1 == -0xff) && ((param_1 & 0x7fffff) != 0)) {
    return 0;
  }
  param_1 = param_1 & 0x80000000;
  if (param_1 == 0) {
    param_1 = 0x7fffffff;
  }
  return param_1;
}
