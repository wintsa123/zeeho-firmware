// 功能：QRinput_setFNC1Second：非 Micro 输入时把 FNC1 应用指示字节写入 +0x18 并把模式字段(+0x14) 置 2，否则 errno=22 返回 -1。
// 名称：QRinput_setFNC1Second
// 地址：0x17b818
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 QRinput_setFNC1Second(int param_1,undefined1 param_2)

{
  int *piVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined1 *)(param_1 + 0x18) = param_2;
    *(undefined4 *)(param_1 + 0x14) = 2;
    uVar2 = 0;
  }
  else {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
