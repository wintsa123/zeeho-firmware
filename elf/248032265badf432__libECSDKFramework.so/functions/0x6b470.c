// 功能：Reader：读取 Number。
// 名称：readNumber
// 地址：0x6b470
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Reader::readNumber() */

void __thiscall Json::Reader::readNumber(Reader *this)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;

  pbVar4 = *(byte **)(this + 0x6c);
  pbVar3 = *(byte **)(this + 0x70);
  while( true ) {
    *(byte **)(this + 0x70) = pbVar3;
    pbVar5 = pbVar3 + 1;
    if (pbVar4 <= pbVar3) {
      return;
    }
    uVar2 = (uint)*pbVar3;
    if (9 < uVar2 - 0x30) break;
    pbVar3 = pbVar5;
  }
  if (uVar2 == 0x2e) {
    *(byte **)(this + 0x70) = pbVar5;
    if (pbVar4 <= pbVar5) {
      return;
    }
    uVar2 = (uint)*pbVar5;
    pbVar5 = pbVar3 + 2;
    while (uVar2 - 0x30 < 10) {
      while( true ) {
        *(byte **)(this + 0x70) = pbVar5;
        uVar2 = 0;
        if (pbVar4 <= pbVar5) break;
        uVar2 = (uint)*pbVar5;
        pbVar5 = pbVar5 + 1;
        if (9 < uVar2 - 0x30) goto LAB_0006b4be;
      }
    }
  }
LAB_0006b4be:
  if ((uVar2 & 0xdf) != 0x45) {
    return;
  }
  *(byte **)(this + 0x70) = pbVar5;
  if (pbVar4 <= pbVar5) {
    return;
  }
  uVar2 = (uint)*pbVar5;
  pbVar3 = pbVar5 + 1;
  if ((uVar2 - 0x2b & 0xfd) == 0) {
    *(byte **)(this + 0x70) = pbVar3;
    if (pbVar4 <= pbVar3) {
      return;
    }
    uVar2 = (uint)pbVar5[1];
    pbVar3 = pbVar5 + 2;
  }
  do {
    if (9 < uVar2 - 0x30) {
      return;
    }
    while( true ) {
      uVar2 = 0;
      *(byte **)(this + 0x70) = pbVar3;
      if (pbVar4 <= pbVar3) break;
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      if (9 < bVar1 - 0x30) {
        return;
      }
    }
  } while( true );
}
