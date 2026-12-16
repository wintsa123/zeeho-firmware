// 功能：实现 ParseQualifiedString：解析输入并执行相应处理流程；调用 strncpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ParseQualifiedString
// 地址：0x96490
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 ParseQualifiedString(int param_1,int *param_2,char *param_3,uint param_4,char param_5)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *param_2;
  iVar3 = iVar4 + 1;
  *param_2 = iVar3;
  if (*(byte *)(param_1 + iVar4) == param_4) {
    *param_2 = iVar4 + 2;
    cVar1 = *(char *)(param_1 + iVar3);
    if (cVar1 != param_5 && cVar1 != '\0') {
      do {
        iVar4 = *param_2;
        *param_2 = iVar4 + 1;
        cVar1 = *(char *)(param_1 + iVar4);
      } while (param_5 != cVar1 && cVar1 != '\0');
    }
    uVar2 = 0;
    if (cVar1 != '\0') {
      strncpy(param_3,(char *)(param_1 + iVar3),(*param_2 + -1) - iVar3);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
