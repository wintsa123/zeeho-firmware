// 功能：OurReader：读取 Number。
// 名称：readNumber
// 地址：0x6be64
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::readNumber(bool) */

undefined4 __thiscall Json::OurReader::readNumber(OurReader *this,bool param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;

  pbVar2 = *(byte **)(this + 0x6c);
  pbVar4 = *(byte **)(this + 0x70);
  if (param_1) {
    if (pbVar4 == pbVar2) {
      return 1;
    }
    if (*pbVar4 == 0x49) {
      *(byte **)(this + 0x70) = pbVar4 + 1;
      return 0;
    }
  }
  while( true ) {
    *(byte **)(this + 0x70) = pbVar4;
    pbVar5 = pbVar4 + 1;
    if (pbVar2 <= pbVar4) {
      return 1;
    }
    uVar3 = (uint)*pbVar4;
    if (9 < uVar3 - 0x30) break;
    pbVar4 = pbVar5;
  }
  if (uVar3 == 0x2e) {
    *(byte **)(this + 0x70) = pbVar5;
    if (pbVar2 <= pbVar5) {
      return 1;
    }
    uVar3 = (uint)*pbVar5;
    pbVar5 = pbVar4 + 2;
    while (uVar3 - 0x30 < 10) {
      while( true ) {
        *(byte **)(this + 0x70) = pbVar5;
        uVar3 = 0;
        if (pbVar2 <= pbVar5) break;
        uVar3 = (uint)*pbVar5;
        pbVar5 = pbVar5 + 1;
        if (9 < uVar3 - 0x30) goto LAB_0006bece;
      }
    }
  }
LAB_0006bece:
  if ((uVar3 & 0xdf) != 0x45) {
    return 1;
  }
  *(byte **)(this + 0x70) = pbVar5;
  if (pbVar2 <= pbVar5) {
    return 1;
  }
  uVar3 = (uint)*pbVar5;
  pbVar4 = pbVar5 + 1;
  if ((uVar3 - 0x2b & 0xfd) == 0) {
    *(byte **)(this + 0x70) = pbVar4;
    if (pbVar2 <= pbVar4) {
      return 1;
    }
    uVar3 = (uint)pbVar5[1];
    pbVar4 = pbVar5 + 2;
  }
  do {
    if (9 < uVar3 - 0x30) {
      return 1;
    }
    while( true ) {
      uVar3 = 0;
      *(byte **)(this + 0x70) = pbVar4;
      if (pbVar2 <= pbVar4) break;
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      if (9 < bVar1 - 0x30) {
        return 1;
      }
    }
  } while( true );
}
