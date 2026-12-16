// 功能：实现 __fpclassify：处理相关业务逻辑；根据条件分支处理，使用常量 0x7ff00000，返回处理结果。
// 名称：__fpclassify
// 地址：0x41f2bd98
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

int __fpclassify(double __value)

{
  uint uVar1;

  if ((SUB84(__value,0) == 0 && ((ulonglong)__value & 0xfffff00000000) == 0) &&
      ((ulonglong)__value & 0x7ff0000000000000) == 0) {
    uVar1 = 2;
  }
  else {
    if (((ulonglong)__value & 0x7ff0000000000000) == 0) {
      return 3;
    }
    if (((uint)((ulonglong)__value >> 0x20) & 0x7ff00000) == 0x7ff00000) {
      uVar1 = (uint)(SUB84(__value,0) == 0 && ((ulonglong)__value & 0xfffff00000000) == 0);
    }
    else {
      uVar1 = 4;
    }
  }
  return uVar1;
}
