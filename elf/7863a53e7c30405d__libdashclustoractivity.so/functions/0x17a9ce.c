// 功能：QRinput_newMQR：校验 Micro QR 版本 1..4 且对应纠错等级有效后创建 QRinput 结构并置 Micro 标志(+0x10=1)，否则 errno=22。
// 名称：QRinput_newMQR
// 地址：0x17a9ce
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int QRinput_newMQR(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;

  if ((param_1 - 1U < 4) && (iVar1 = MQRspec_getECCLength(), iVar1 != 0)) {
    iVar1 = QRinput_new2(param_1,param_2);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x10) = 1;
    }
  }
  else {
    piVar2 = __errno_location();
    *piVar2 = 0x16;
    iVar1 = 0;
  }
  return iVar1;
}
