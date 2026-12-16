// 功能：OurReader：读取 Comment。
// 名称：readComment
// 地址：0x6c028
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::readComment() */

uint __thiscall Json::OurReader::readComment(OurReader *this)

{
  OurReader OVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  bool local_19 [5];

  iVar6 = *(int *)(this + 0x70);
  iVar2 = getNextChar(this);
  local_19[0] = false;
  if (iVar2 == 0x2a) {
    uVar4 = readCStyleComment(this,local_19);
  }
  else {
    if (iVar2 != 0x2f) {
      return 0;
    }
    uVar4 = readCppStyleComment(this);
  }
  if (uVar4 == 0) {
    return 0;
  }
  OVar1 = this[0xa4];
  if ((byte)OVar1 == 0) {
    return uVar4;
  }
  if ((((this[0x7c] == (OurReader)0x0) && (*(char **)(this + 0x74) != (char *)0x0)) &&
      (iVar3 = containsNewLine(*(char **)(this + 0x74),(char *)(iVar6 + -1)), iVar3 == 0)) &&
     ((iVar2 == 0x2f || (local_19[0] == false)))) {
    uVar5 = 1;
    this[0x7c] = (OurReader)0x1;
  }
  else {
    uVar5 = 0;
  }
  addComment(this,(char *)(iVar6 + -1),*(undefined4 *)(this + 0x70),uVar5);
  return (uint)(byte)OVar1;
}
