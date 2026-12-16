// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrchr、xmlBufferWriteQuotedString、xmlBufferCCat、xmlBufferAdd，使用字符串 "') { if (param_2 != pcVar4) { x…"，并访问全局量 DAT_000af805，根据条件分支处理。
// 名称：FUN_0002dd2e
// 地址：0x2dd2e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0002dd2e(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;

  if (*(int *)(param_1 + 0xc) == 2) {
    return;
  }
  iVar2 = xmlStrchr(param_2,0x25);
  if (iVar2 == 0) {
    xmlBufferWriteQuotedString(param_1,param_2);
    return;
  }
  xmlBufferCCat(param_1,&DAT_000af805);
  pcVar4 = param_2;
  do {
    cVar1 = *pcVar4;
    if (cVar1 == '\0') {
      if (param_2 != pcVar4) {
        xmlBufferAdd(param_1,param_2,(int)pcVar4 - (int)param_2);
      }
      xmlBufferCCat(param_1,&DAT_000af805);
      return;
    }
    if (cVar1 == '\"') {
      if (param_2 != pcVar4) {
        xmlBufferAdd(param_1,param_2,(int)pcVar4 - (int)param_2);
      }
      pcVar3 = "&quot;";
LAB_0002dd9a:
      xmlBufferAdd(param_1,pcVar3,6);
      param_2 = pcVar4 + 1;
    }
    else if (cVar1 == '%') {
      if (param_2 != pcVar4) {
        xmlBufferAdd(param_1,param_2,(int)pcVar4 - (int)param_2);
      }
      pcVar3 = "&#x25;";
      goto LAB_0002dd9a;
    }
    pcVar4 = pcVar4 + 1;
  } while( true );
}
