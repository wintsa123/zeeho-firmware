// 功能：实现 av_strlcpy：处理相关业务逻辑；调用 strlen，操作全局量 LAB_00019a90，根据条件分支处理，包含循环遍历。
// 名称：av_strlcpy
// 地址：0x19a64
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_strlcpy(char *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;

  if (param_3 < 2) {
    uVar6 = 1;
  }
  else {
    pcVar3 = param_1 + (param_3 - 1);
    uVar6 = 1;
    pcVar1 = param_2;
    pcVar5 = param_1;
    do {
      param_2 = pcVar1 + 1;
      param_1 = pcVar5;
      if (*pcVar1 == '\0') goto LAB_00019a90;
      pcVar4 = pcVar5 + 1;
      *pcVar5 = *pcVar1;
      uVar6 = uVar6 + 1;
      param_1 = pcVar3;
      pcVar1 = param_2;
      pcVar5 = pcVar4;
    } while (pcVar4 != pcVar3);
  }
  if (uVar6 <= param_3) {
    pcVar1 = param_2;
LAB_00019a90:
    *param_1 = '\0';
    param_2 = pcVar1;
  }
  sVar2 = strlen(param_2);
  return sVar2 + uVar6 + -1;
}
