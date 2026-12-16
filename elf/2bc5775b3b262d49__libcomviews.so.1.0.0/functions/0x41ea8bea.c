// 功能：创建微 QR 输入对象：校验版本 1-4 与纠错级别有效并置微 QR 标志。
// 名称：QRinput_newMQR
// 地址：0x41ea8bea
// 组件：libcomviews.so.1.0.0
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
