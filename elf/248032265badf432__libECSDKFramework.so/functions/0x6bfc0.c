// 功能：OurReader：读取 String。
// 名称：readString
// 地址：0x6bfc0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::readString() */

undefined4 __thiscall Json::OurReader::readString(OurReader *this)

{
  int iVar1;

  do {
    if (*(int *)(this + 0x70) == *(int *)(this + 0x6c)) {
      return 0;
    }
    while (iVar1 = getNextChar(this), iVar1 == 0x5c) {
      getNextChar(this);
      if (*(int *)(this + 0x70) == *(int *)(this + 0x6c)) {
        return 0;
      }
    }
  } while (iVar1 != 0x22);
  return 1;
}
