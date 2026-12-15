// 功能：实现 mxmlNewElement：初始化、分配或创建对象并建立所需关联；调用 FUN_00014a24、strdup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mxmlNewElement
// 地址：0x14a88
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

int mxmlNewElement(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;

  if (param_2 == (char *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00014a24(param_1,0,param_3,param_4,param_4);
    if (iVar1 != 0) {
      pcVar2 = strdup(param_2);
      *(char **)(iVar1 + 0x18) = pcVar2;
    }
  }
  return iVar1;
}
