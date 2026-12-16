// 功能：实现 xmlNewStringInputStream：初始化、分配或创建对象并建立所需关联；调用 FUN_00033e20、__xmlParserDebugEntities、__xmlGenericError、__xmlGenericErrorContext、xmlNewInputStream，使用字符串 "xmlNewStringInputStream string = NULL "，根据条件分支处理，读写参数对象字段。
// 名称：xmlNewStringInputStream
// 地址：0x3514c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlNewStringInputStream(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;

  if (param_2 == 0) {
    FUN_00033e20(param_1,"xmlNewStringInputStream string = NULL\n",0);
    iVar2 = 0;
  }
  else {
    piVar1 = (int *)__xmlParserDebugEntities();
    if (*piVar1 != 0) {
      puVar4 = (undefined4 *)__xmlGenericError();
      pcVar5 = (code *)*puVar4;
      puVar4 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar5)(*puVar4,"new fixed input: %.30s\n",param_2);
    }
    iVar2 = xmlNewInputStream(param_1);
    if (iVar2 == 0) {
      xmlErrMemory(param_1,"couldn\'t allocate a new input stream\n");
    }
    else {
      *(int *)(iVar2 + 0xc) = param_2;
      *(int *)(iVar2 + 0x10) = param_2;
      iVar3 = xmlStrlen(param_2);
      *(int *)(iVar2 + 0x14) = param_2 + iVar3;
      *(int *)(iVar2 + 0x18) = iVar3;
    }
  }
  return iVar2;
}
