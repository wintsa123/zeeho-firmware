// 功能：QDataStream：写入 RawData。
// 名称：writeRawData
// 地址：0x4154fb0e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::writeRawData(char const*, int) */

int __thiscall QDataStream::writeRawData(QDataStream *this,char *param_1,int param_2)

{
  int iVar1;

  if ((*(char **)(this + 4) == (char *)0x0) || (*(int *)(this + 0x14) != 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = QIODevice::write(*(char **)(this + 4),(longlong)param_2);
    if (param_2 != iVar1) {
      *(undefined4 *)(this + 0x14) = 3;
    }
  }
  return iVar1;
}
