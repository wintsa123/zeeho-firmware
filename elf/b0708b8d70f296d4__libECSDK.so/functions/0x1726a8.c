// 功能：Reader：读取 Comment。
// 名称：readComment
// 地址：0x1726a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Reader::readComment() */

uint Json::Reader::readComment(void)

{
  Reader RVar1;
  Reader *in_r0;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;

  iVar6 = *(int *)(in_r0 + 0x70);
  iVar2 = getNextChar(in_r0);
  if (iVar2 == 0x2a) {
    uVar3 = readCStyleComment(in_r0);
  }
  else {
    if (iVar2 != 0x2f) {
      return 0;
    }
    uVar3 = readCppStyleComment(in_r0);
  }
  if (uVar3 == 0) {
    return 0;
  }
  RVar1 = in_r0[0x98];
  if ((byte)RVar1 == 0) {
    return uVar3;
  }
  pcVar5 = *(char **)(in_r0 + 0x74);
  pcVar4 = (char *)(iVar6 + -1);
  if (pcVar5 != (char *)0x0) {
    if (pcVar5 < pcVar4) {
      if (*pcVar5 != '\n' && *pcVar5 != '\r') {
        do {
          if (pcVar5 == (char *)(iVar6 + -2)) goto LAB_001726fe;
          pcVar5 = pcVar5 + 1;
        } while (*pcVar5 != '\r' && *pcVar5 != '\n');
      }
    }
    else {
LAB_001726fe:
      if (((iVar2 == 0x2a) && (pcVar4 < *(char **)(in_r0 + 0x70))) &&
         (*(char *)(iVar6 + -1) != '\n' && *(char *)(iVar6 + -1) != '\r')) {
        do {
          if (*(char **)(in_r0 + 0x70) + -1 == pcVar4) break;
          pcVar4 = pcVar4 + 1;
        } while (*pcVar4 != '\r' && *pcVar4 != '\n');
      }
    }
  }
  addComment();
  return (uint)(byte)RVar1;
}
