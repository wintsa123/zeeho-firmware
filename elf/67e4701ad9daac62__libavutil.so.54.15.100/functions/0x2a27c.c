// 功能：实现 av_find_info_tag：查询、读取或获取所需数据；调用 strcmp，操作全局量 LAB_0002a2d6、LAB_0002a2ca，根据条件分支处理，包含循环遍历。
// 名称：av_find_info_tag
// 地址：0x2a27c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_find_info_tag(char *param_1,int param_2,char *param_3,char *param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  char acStack_a8 [132];

  cVar4 = *param_4;
  if (cVar4 == '?') {
    cVar4 = param_4[1];
    param_4 = param_4 + 1;
  }
  do {
    pcVar3 = acStack_a8;
    if (cVar4 != '=' && cVar4 != '\0') {
      pcVar2 = param_4;
      pcVar3 = acStack_a8;
      do {
        while( true ) {
          param_4 = pcVar2;
          if (cVar4 == '&') {
            *pcVar3 = '\0';
            goto LAB_0002a2d6;
          }
          if (0x7e < (uint)((int)pcVar3 - (int)acStack_a8)) break;
          pcVar5 = pcVar3 + 1;
          *pcVar3 = cVar4;
          cVar4 = param_4[1];
          pcVar2 = param_4 + 1;
          pcVar3 = pcVar5;
          if (cVar4 == '=' || cVar4 == '\0') goto LAB_0002a2ca;
        }
        cVar4 = param_4[1];
        pcVar2 = param_4 + 1;
      } while (cVar4 != '\0' && cVar4 != '=');
LAB_0002a2ca:
      param_4 = param_4 + 1;
    }
    *pcVar3 = '\0';
    if (cVar4 == '=') {
      cVar4 = param_4[1];
      param_4 = param_4 + 1;
      pcVar3 = param_1;
      if (cVar4 == '&' || cVar4 == '\0') goto LAB_0002a2d6;
      do {
        pcVar2 = pcVar3;
        if ((int)pcVar3 - (int)param_1 < param_2 + -1) {
          if (cVar4 == '+') {
            pcVar2 = pcVar3 + 1;
            *pcVar3 = ' ';
          }
          else {
            pcVar2 = pcVar3 + 1;
            *pcVar3 = cVar4;
          }
        }
        param_4 = param_4 + 1;
        cVar4 = *param_4;
        pcVar3 = pcVar2;
      } while (cVar4 != '&' && cVar4 != '\0');
      *pcVar2 = '\0';
      iVar1 = strcmp(acStack_a8,param_3);
    }
    else {
LAB_0002a2d6:
      *param_1 = '\0';
      iVar1 = strcmp(acStack_a8,param_3);
    }
    if (iVar1 == 0) {
      return 1;
    }
    if (*param_4 != '&') {
      return 0;
    }
    cVar4 = param_4[1];
    param_4 = param_4 + 1;
  } while( true );
}
