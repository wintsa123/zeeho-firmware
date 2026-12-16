// 功能：Json::OurReader::match，匹配当前位置指定字面量并推进流指针。
// 名称：match
// 地址：0x6bc9c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::match(char const*, int) */

undefined4 __thiscall Json::OurReader::match(OurReader *this,char *param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;

  pcVar3 = *(char **)(this + 0x70);
  if (param_2 <= *(int *)(this + 0x6c) - (int)pcVar3) {
    pcVar1 = param_1 + param_2;
    pcVar2 = pcVar3 + param_2;
    do {
      if (pcVar2 == pcVar3) {
        *(char **)(this + 0x70) = pcVar3 + param_2;
        return 1;
      }
      pcVar2 = pcVar2 + -1;
      pcVar1 = pcVar1 + -1;
    } while (*pcVar2 == *pcVar1);
  }
  return 0;
}
