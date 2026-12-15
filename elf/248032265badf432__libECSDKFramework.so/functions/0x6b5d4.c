// 功能：Reader：读取 Comment。
// 名称：readComment
// 地址：0x6b5d4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Reader::readComment() */

uint Json::Reader::readComment(void)

{
  Reader RVar1;
  Reader *in_r0;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar5 = *(int *)(in_r0 + 0x70);
  iVar2 = getNextChar(in_r0);
  if (iVar2 == 0x2a) {
    uVar4 = readCStyleComment(in_r0);
  }
  else {
    if (iVar2 != 0x2f) {
      return 0;
    }
    uVar4 = readCppStyleComment(in_r0);
  }
  if (uVar4 == 0) {
    return 0;
  }
  RVar1 = in_r0[0x98];
  if ((byte)RVar1 == 0) {
    return uVar4;
  }
  if (*(char **)(in_r0 + 0x74) != (char *)0x0) {
    iVar3 = containsNewLine(*(char **)(in_r0 + 0x74),(char *)(iVar5 + -1));
    if ((iVar3 == 0) && (iVar2 == 0x2a)) {
      containsNewLine((char *)(iVar5 + -1),*(char **)(in_r0 + 0x70));
    }
  }
  addComment();
  return (uint)(byte)RVar1;
}
