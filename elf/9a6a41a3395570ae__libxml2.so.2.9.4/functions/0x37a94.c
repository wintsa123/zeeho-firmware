// 功能：实现 xmlPopInput：处理相关业务逻辑；调用 __xmlParserDebugEntities、__xmlGenericError、__xmlGenericErrorContext、inputPop、xmlFreeInputStream，使用字符串 "Popping input %d "，根据条件分支处理，包含循环遍历。
// 名称：xmlPopInput
// 地址：0x37a94
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

char xmlPopInput(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;

  while( true ) {
    if ((param_1 == 0) || (*(int *)(param_1 + 0x28) < 2)) {
      return '\0';
    }
    piVar2 = (int *)__xmlParserDebugEntities();
    if (*piVar2 != 0) {
      puVar4 = (undefined4 *)__xmlGenericError();
      pcVar5 = (code *)*puVar4;
      puVar4 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar5)(*puVar4,"Popping input %d\n",*(undefined4 *)(param_1 + 0x28));
    }
    inputPop(param_1);
    xmlFreeInputStream();
    cVar1 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
    if (cVar1 != '\0') break;
    iVar3 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa);
    if (0 < iVar3) {
      return **(char **)(*(int *)(param_1 + 0x24) + 0x10);
    }
  }
  return cVar1;
}
