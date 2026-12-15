// 功能：QDataStream：读取 RawData。
// 名称：readRawData
// 地址：0x4154f94c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::readRawData(char*, int) */

undefined4 __thiscall QDataStream::readRawData(QDataStream *this,char *param_1,int param_2)

{
  undefined4 uVar1;

  if (*(char **)(this + 4) == (char *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = QIODevice::read(*(char **)(this + 4),(longlong)param_2);
  }
  return uVar1;
}
