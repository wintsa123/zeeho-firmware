// 功能：实现 xmlNewInputFromFile：初始化、分配或创建对象并建立所需关联；调用 __xmlParserDebugEntities、__xmlGenericError、__xmlGenericErrorContext、xmlParserInputBufferCreateFilename、__xmlLoaderErr，使用字符串 "new input from file: %s "，根据条件分支处理，读写参数对象字段。
// 名称：xmlNewInputFromFile
// 地址：0x31ec4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlNewInputFromFile(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  code *pcVar8;

  piVar1 = (int *)__xmlParserDebugEntities();
  if (*piVar1 != 0) {
    puVar2 = (undefined4 *)__xmlGenericError();
    pcVar8 = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar8)(*puVar2,"new input from file: %s\n",param_2);
  }
  if (param_1 != 0) {
    iVar3 = xmlParserInputBufferCreateFilename(param_2,0);
    if (iVar3 == 0) {
      if (param_2 == 0) {
        pcVar7 = "failed to load external entity: NULL filename \n";
        param_2 = 0;
      }
      else {
        pcVar7 = "failed to load external entity \"%s\"\n";
      }
      __xmlLoaderErr(param_1,pcVar7,param_2);
      return (int *)0x0;
    }
    piVar1 = (int *)xmlNewInputStream(param_1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = iVar3;
      piVar1 = (int *)xmlCheckHTTPInput(param_1,piVar1);
      if (piVar1 != (int *)0x0) {
        iVar3 = piVar1[1];
        if (piVar1[1] == 0) {
          iVar3 = param_2;
        }
        iVar3 = xmlStrdup(iVar3);
        iVar4 = xmlParserGetDirectory();
        if (piVar1[1] != 0) {
          (*xmlFree)();
        }
        iVar5 = xmlCanonicPath(iVar3);
        piVar1[1] = iVar5;
        if (iVar3 != 0) {
          (*xmlFree)(iVar3);
        }
        piVar1[2] = iVar4;
        iVar5 = **(int **)(*piVar1 + 0x10);
        iVar3 = (*(int **)(*piVar1 + 0x10))[1];
        piVar1[3] = iVar5;
        piVar1[4] = iVar5;
        piVar1[5] = iVar5 + iVar3;
        if (*(int *)(param_1 + 0xb4) != 0) {
          return piVar1;
        }
        if (iVar4 == 0) {
          return piVar1;
        }
        uVar6 = xmlStrdup(iVar4);
        *(undefined4 *)(param_1 + 0xb4) = uVar6;
        return piVar1;
      }
    }
  }
  return (int *)0x0;
}
