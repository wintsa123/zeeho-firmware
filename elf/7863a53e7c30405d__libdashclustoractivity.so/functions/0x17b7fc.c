// 功能：QRinput_setFNC1First：非 Micro 输入时把 FNC1 模式字段(+0x14) 置 1，否则 errno=22 返回 -1。
// 名称：QRinput_setFNC1First
// 地址：0x17b7fc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 QRinput_setFNC1First(int param_1)

{
  int *piVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    uVar2 = 0;
  }
  else {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
