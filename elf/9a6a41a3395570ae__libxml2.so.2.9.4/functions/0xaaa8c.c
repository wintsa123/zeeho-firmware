// 功能：实现 xmlTextReaderPreservePattern：处理相关业务逻辑；调用 xmlPatterncompile、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "xmlMalloc failed ! "，根据条件分支处理，读写参数对象字段。
// 名称：xmlTextReaderPreservePattern
// 地址：0xaaa8c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextReaderPreservePattern(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;

  if ((param_1 == 0 || param_2 == 0) ||
     (iVar1 = xmlPatterncompile(param_2,*(undefined4 *)(param_1 + 0x58),0,param_3), iVar1 == 0)) {
    return -1;
  }
  iVar4 = *(int *)(param_1 + 0xb0);
  if (iVar4 < 1) {
    *(undefined4 *)(param_1 + 0xb0) = 4;
    iVar5 = (*xmlMalloc)(0x10);
    *(int *)(param_1 + 0xb4) = iVar5;
    if (iVar5 == 0) {
      puVar3 = (undefined4 *)__xmlGenericError();
      pcVar6 = (code *)*puVar3;
      puVar3 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar6)(*puVar3,"xmlMalloc failed !\n");
      return -1;
    }
    iVar4 = *(int *)(param_1 + 0xb0);
  }
  else {
    iVar5 = *(int *)(param_1 + 0xb4);
  }
  iVar2 = *(int *)(param_1 + 0xac);
  if (iVar4 <= iVar2) {
    *(int *)(param_1 + 0xb0) = iVar4 << 1;
    iVar5 = (*xmlRealloc)(iVar5,iVar4 << 3);
    if (iVar5 == 0) {
      puVar3 = (undefined4 *)__xmlGenericError();
      pcVar6 = (code *)*puVar3;
      puVar3 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar6)(*puVar3,"xmlRealloc failed !\n");
      *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) / 2;
      return -1;
    }
    iVar2 = *(int *)(param_1 + 0xac);
    *(int *)(param_1 + 0xb4) = iVar5;
  }
  *(int *)(iVar5 + iVar2 * 4) = iVar1;
  *(int *)(param_1 + 0xac) = iVar2 + 1;
  return iVar2;
}
