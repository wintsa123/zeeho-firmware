// 功能：返回普通 QR 指定模式/版本的最大字符数（2^指示位-1，汉字乘 2）。
// 名称：QRspec_maximumWords
// 地址：0x41ea9b7c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

int QRspec_maximumWords(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = QRinput_isSplittableMode();
  iVar2 = 0;
  if (iVar1 != 0) {
    if (param_2 < 10) {
      iVar2 = 0;
    }
    else if (param_2 < 0x1b) {
      iVar2 = 1;
    }
    else {
      iVar2 = 2;
    }
    iVar2 = (1 << (*(uint *)(&DAT_41eb2a10 + (iVar2 + param_1 * 3) * 4) & 0xff)) + -1;
    if (param_1 == 3) {
      iVar2 = iVar2 * 2;
    }
  }
  return iVar2;
}
