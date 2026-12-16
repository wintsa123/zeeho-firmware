// 功能：Json::OurReader::getLocationLineAndColumn，按字节偏移计算 1 基行列号。
// 名称：getLocationLineAndColumn
// 地址：0x6c2cc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::getLocationLineAndColumn(char const*, int&, int&) const */

void __thiscall
Json::OurReader::getLocationLineAndColumn(OurReader *this,char *param_1,int *param_2,int *param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;

  pcVar3 = *(char **)(this + 0x68);
  *param_2 = 0;
  if (pcVar3 < param_1) {
    pcVar4 = *(char **)(this + 0x6c);
    if (pcVar3 != *(char **)(this + 0x6c)) {
      pcVar4 = pcVar3;
      do {
        cVar1 = *pcVar3;
        pcVar2 = pcVar3 + 1;
        if (cVar1 == '\r') {
          if (pcVar3[1] == '\n') {
            pcVar2 = pcVar3 + 2;
          }
          *param_2 = *param_2 + 1;
          pcVar3 = pcVar2;
          pcVar4 = pcVar2;
        }
        else {
          pcVar3 = pcVar2;
          if (cVar1 == '\n') {
            *param_2 = *param_2 + 1;
            pcVar4 = pcVar2;
          }
        }
      } while ((pcVar3 < param_1) && (*(char **)(this + 0x6c) != pcVar3));
    }
  }
  else {
    pcVar4 = pcVar3;
  }
  *param_3 = (int)(param_1 + (1 - (int)pcVar4));
  *param_2 = *param_2 + 1;
  return;
}
