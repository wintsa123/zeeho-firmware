// 功能：实现 match：检查条件或比较数据并返回判断结果；调用 Json::OurReader::match，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：match
// 地址：0x1729cc
// 组件：libECSDK.so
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
