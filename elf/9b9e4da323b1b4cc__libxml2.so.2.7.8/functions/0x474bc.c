// 功能：实现 xmlListCreate：初始化、分配或创建对象并建立所需关联；调用 __xmlGenericError、__xmlGenericErrorContext，使用字符串 "Cannot initialize memory for list"，并访问全局量 LAB_000473a8_1，根据条件分支处理。
// 名称：xmlListCreate
// 地址：0x474bc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlListCreate(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;

  piVar1 = (int *)(*xmlMalloc)(0xc);
  if (piVar1 == (int *)0x0) {
    puVar2 = (undefined4 *)__xmlGenericError();
    pcVar4 = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar4)(*puVar2,"Cannot initialize memory for list");
  }
  else {
    piVar1[0] = 0;
    piVar1[1] = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    iVar3 = (*xmlMalloc)(0xc);
    *piVar1 = iVar3;
    if (iVar3 == 0) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar4 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar4)(*puVar2,"Cannot initialize memory for sentinel");
      (*xmlFree)(piVar1);
      piVar1 = (int *)0x0;
    }
    else {
      *(int *)iVar3 = iVar3;
      *(int *)(iVar3 + 4) = iVar3;
      *(undefined4 *)(iVar3 + 8) = 0;
      if (param_1 != 0) {
        piVar1[1] = param_1;
      }
      if (param_2 == 0) {
        piVar1[2] = (int)&LAB_000473a8_1;
      }
      else {
        piVar1[2] = param_2;
      }
    }
  }
  return piVar1;
}
