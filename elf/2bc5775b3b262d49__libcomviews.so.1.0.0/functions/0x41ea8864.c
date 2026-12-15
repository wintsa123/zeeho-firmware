// 功能：内部字符串编码入口：校验版本/纠错与 QR 类型，创建 QRinput，分段后交给编码核心。
// 名称：FUN_41ea8864
// 地址：0x41ea8864
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
FUN_41ea8864(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_1 == 0) {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
    uVar4 = 0;
  }
  else {
    if (param_5 - 2U < 2) {
      if (param_4 == 0) {
        iVar2 = QRinput_new2(param_2,param_3);
      }
      else {
        iVar2 = QRinput_newMQR();
      }
      if (iVar2 == 0) {
        return 0;
      }
      iVar3 = Split_splitStringToQRinput(param_1,iVar2,param_5,param_6);
      if (-1 < iVar3) {
        uVar4 = QRcode_encodeInput(iVar2);
        QRinput_free(iVar2);
        goto LAB_41ea888c;
      }
      QRinput_free();
    }
    else {
      piVar1 = __errno_location();
      *piVar1 = 0x16;
    }
    uVar4 = 0;
  }
LAB_41ea888c:
  return uVar4;
}
