// 功能：实现 xmlNewIOInputStream：初始化、分配或创建对象并建立所需关联；调用 __xmlParserDebugEntities、__xmlGenericError、__xmlGenericErrorContext、xmlNewInputStream、xmlSwitchEncoding，使用字符串 "new input from I/O "，根据条件分支处理，读写参数对象字段。
// 名称：xmlNewIOInputStream
// 地址：0x31d44
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlNewIOInputStream(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;

  if (param_2 != 0) {
    piVar1 = (int *)__xmlParserDebugEntities();
    if (*piVar1 != 0) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar6 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar6)(*puVar2,"new input from I/O\n");
    }
    piVar1 = (int *)xmlNewInputStream(param_1);
    if (piVar1 != (int *)0x0) {
      piVar3 = *(int **)(param_2 + 0x10);
      *piVar1 = param_2;
      piVar1[1] = 0;
      iVar5 = *piVar3;
      iVar4 = piVar3[1];
      piVar1[3] = iVar5;
      piVar1[4] = iVar5;
      iVar5 = iVar5 + iVar4;
      piVar1[5] = iVar5;
      if (param_3 == 0) {
        return piVar1;
      }
      xmlSwitchEncoding(param_1,param_3,iVar4,iVar5,param_4);
      return piVar1;
    }
  }
  return (int *)0x0;
}
