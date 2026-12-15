// 功能：实现 xmlValidNormalizeAttributeValue：处理相关业务逻辑；调用 xmlBuildQName、xmlGetDtdAttrDesc、xmlStrdup，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlValidNormalizeAttributeValue
// 地址：0x4ece0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

char * xmlValidNormalizeAttributeValue(int param_1,int param_2,int param_3,char *param_4)

{
  char cVar1;
  char *pcVar2;
  undefined1 *puVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 auStack_54 [52];

  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) && (param_4 != (char *)0x0)) {
    if ((*(int *)(param_2 + 0x24) != 0) &&
       (iVar5 = *(int *)(*(int *)(param_2 + 0x24) + 0xc), iVar5 != 0)) {
      puVar3 = (undefined1 *)xmlBuildQName(*(undefined4 *)(param_2 + 8),iVar5,auStack_54,0x32);
      if (puVar3 == (undefined1 *)0x0) {
        return (char *)0x0;
      }
      if ((puVar3 != auStack_54) && (puVar3 != *(undefined1 **)(param_2 + 8))) {
        (*xmlFree)();
      }
    }
    iVar5 = xmlGetDtdAttrDesc(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_2 + 8),param_3);
    if ((((iVar5 != 0) ||
         ((*(int *)(param_1 + 0x30) != 0 &&
          (iVar5 = xmlGetDtdAttrDesc(*(int *)(param_1 + 0x30),*(undefined4 *)(param_2 + 8),param_3),
          iVar5 != 0)))) && (*(int *)(iVar5 + 0x28) != 1)) &&
       (pcVar4 = (char *)xmlStrdup(param_4), pcVar4 != (char *)0x0)) {
      do {
        pcVar6 = param_4;
        param_4 = pcVar6 + 1;
      } while (*pcVar6 == ' ');
      pcVar7 = pcVar4;
      while (cVar1 = *pcVar6, cVar1 != '\0') {
        if (cVar1 == ' ') {
          pcVar2 = pcVar6;
          do {
            pcVar6 = pcVar2;
            pcVar2 = pcVar6 + 1;
          } while (*pcVar6 == ' ');
          if (*pcVar6 != '\0') {
            *pcVar7 = ' ';
            pcVar7 = pcVar7 + 1;
          }
        }
        else {
          pcVar6 = pcVar6 + 1;
          *pcVar7 = cVar1;
          pcVar7 = pcVar7 + 1;
        }
      }
      *pcVar7 = '\0';
      return pcVar4;
    }
  }
  return (char *)0x0;
}
