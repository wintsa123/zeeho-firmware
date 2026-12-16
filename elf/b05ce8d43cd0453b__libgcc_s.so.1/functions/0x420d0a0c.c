// 功能：实现 __aeabi_d2uiz：处理相关业务逻辑；根据条件分支处理，使用常量 0x80000000、0x200000、0xffe00000，返回处理结果。
// 名称：__aeabi_d2uiz
// 地址：0x420d0a0c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __aeabi_d2uiz(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  if ((param_2 & 0x80000000) != 0) {
    return 0;
  }
  iVar1 = param_2 * 2 + 0x200000;
  if (param_2 * 2 < 0xffe00000) {
    if (-1 < iVar1) {
      return 0;
    }
    uVar2 = -(iVar1 >> 0x15) - 0x3e1;
    if (-1 < (int)uVar2) {
      return (param_2 << 0xb | 0x80000000 | param_1 >> 0x15) >> (uVar2 & 0xff);
    }
  }
  else if (param_1 != 0 || (param_2 & 0xfffff) != 0) {
    return 0;
  }
  return 0xffffffff;
}
