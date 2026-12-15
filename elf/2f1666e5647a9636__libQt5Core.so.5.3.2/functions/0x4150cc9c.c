// 功能：实现 mirroredChar：处理相关业务逻辑；调用 QChar::mirroredChar、FUN_4150c068，根据条件分支处理，返回处理结果。
// 名称：mirroredChar
// 地址：0x4150cc9c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QChar::mirroredChar(unsigned int) */

uint QChar::mirroredChar(uint param_1)

{
  undefined8 uVar1;

  if (param_1 < 0x110000) {
    uVar1 = FUN_4150c068();
    param_1 = (int)((ulonglong)uVar1 >> 0x20) + (int)*(short *)((int)uVar1 + 4);
  }
  return param_1;
}
