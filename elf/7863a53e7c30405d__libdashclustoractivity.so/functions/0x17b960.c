// 功能：QRspec_maximumWords：返回指定模式与版本下该模式能承载的最大字符数，按长度位宽 2^bits-1 计算，模式 3(Kanji) 再乘 2。
// 名称：QRspec_maximumWords
// 地址：0x17b960
// 组件：libdashclustoractivity.so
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
    iVar2 = (1 << (*(uint *)(&DAT_001a9684 + (iVar2 + param_1 * 3) * 4) & 0xff)) + -1;
    if (param_1 == 3) {
      iVar2 = iVar2 * 2;
    }
  }
  return iVar2;
}
