// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 XML_GetSpecifiedAttributeCount、XML_GetIdAttributeIndex、fprintf、FUN_00012138、fwrite，使用字符串 "<starttag name="%s""，并访问全局量 DAT_00012ccc，根据条件分支处理。
// 名称：FUN_00012510
// 地址：0x12510
// 组件：xmlwf
// 反编译器：Ghidra 12.2

void FUN_00012510(undefined4 *param_1,char *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  FILE *param0;
  int *piVar5;
  int *piVar6;

  param0 = (FILE *)*param_1;
  iVar1 = XML_GetSpecifiedAttributeCount();
  iVar2 = XML_GetIdAttributeIndex(param_1);
  if (iVar2 < 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = param_3 + iVar2;
  }
  fprintf(param0,"<starttag name=\"%s\"",param_2);
  FUN_00012138(param_1);
  if (*param_3 == 0) {
    sVar3 = 3;
    pcVar4 = "/>\n";
  }
  else {
    fwrite(&DAT_00012ccc,1,2,param0);
    pcVar4 = (char *)*param_3;
    piVar5 = param_3 + iVar1;
    do {
      while( true ) {
        fprintf(param0,"<attribute name=\"%s\" value=\"",pcVar4);
        pcVar4 = (char *)param_3[1];
        sVar3 = strlen(pcVar4);
        FUN_00011d04(param0,pcVar4,sVar3);
        sVar3 = 4;
        pcVar4 = "\"/>\n";
        if (param_3 < piVar5) break;
        fwrite("\" defaulted=\"yes\"/>\n",1,0x14,param0);
        param_3 = param_3 + 2;
        pcVar4 = (char *)*param_3;
        if (pcVar4 == (char *)0x0) goto LAB_000125da;
      }
      if (piVar6 == param_3) {
        sVar3 = 0xd;
        pcVar4 = "\" id=\"yes\"/>\n";
      }
      fwrite(pcVar4,1,sVar3,param0);
      param_3 = param_3 + 2;
      pcVar4 = (char *)*param_3;
    } while (pcVar4 != (char *)0x0);
LAB_000125da:
    sVar3 = 0xc;
    pcVar4 = "</starttag>\n";
  }
  fwrite(pcVar4,1,sVar3,param0);
  return;
}
