// 功能：实现 av_get_token：查询、读取或获取所需数据；调用 strlen、av_malloc、strspn，使用字符串 " \t"，并访问全局量 LAB_00019bda，根据条件分支处理。
// 名称：av_get_token
// 地址：0x19b94
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

char * av_get_token(undefined4 *param_1,char *param_2)

{
  size_t sVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char cVar7;
  char *pcVar8;

  sVar1 = strlen((char *)*param_1);
  pcVar2 = (char *)av_malloc(sVar1 + 1);
  pcVar4 = (char *)*param_1;
  if (pcVar2 == (char *)0x0) {
    return (char *)0x0;
  }
  sVar1 = strspn(pcVar4," \n\t");
  cVar7 = pcVar4[sVar1];
  pcVar4 = pcVar4 + sVar1;
  pcVar6 = pcVar2;
joined_r0x00019bc2:
  pcVar8 = pcVar6;
  if (cVar7 != '\0') {
    do {
      sVar1 = strspn(pcVar4,param_2);
      if (sVar1 != 0) break;
      pcVar3 = pcVar4 + 1;
      if (cVar7 == '\\') {
        pcVar5 = pcVar4 + 1;
        if (*pcVar5 != '\0') goto code_r0x00019c16;
LAB_00019bda:
        *pcVar6 = cVar7;
        cVar7 = pcVar4[1];
        pcVar4 = pcVar3;
        pcVar6 = pcVar6 + 1;
      }
      else {
        if (cVar7 != '\'') goto LAB_00019bda;
        cVar7 = pcVar4[1];
        if (cVar7 != '\0' && cVar7 != '\'') {
          pcVar5 = pcVar6;
          pcVar4 = pcVar4 + 2;
          do {
            pcVar3 = pcVar4;
            pcVar6 = pcVar5 + 1;
            *pcVar5 = cVar7;
            cVar7 = *pcVar3;
            pcVar5 = pcVar6;
            pcVar4 = pcVar3 + 1;
          } while (cVar7 != '\0' && cVar7 != '\'');
        }
        pcVar4 = pcVar3;
        if (cVar7 == '\0') break;
        cVar7 = pcVar3[1];
        pcVar4 = pcVar3 + 1;
        pcVar8 = pcVar6;
      }
      if (cVar7 == '\0') break;
    } while( true );
  }
  goto LAB_00019bfa;
code_r0x00019c16:
  pcVar4 = pcVar4 + 2;
  *pcVar6 = *pcVar5;
  cVar7 = *pcVar4;
  pcVar6 = pcVar6 + 1;
  goto joined_r0x00019bc2;
  while (sVar1 = strspn(pcVar3," \n\t"), pcVar6 = pcVar3, sVar1 != 0) {
LAB_00019bfa:
    pcVar3 = pcVar6 + -1;
    *pcVar6 = '\0';
    if (pcVar3 < pcVar8) break;
  }
  *param_1 = pcVar4;
  return pcVar2;
}
