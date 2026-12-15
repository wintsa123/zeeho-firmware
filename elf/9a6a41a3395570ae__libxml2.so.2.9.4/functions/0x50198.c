// 功能：实现 xmlListPopBack：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
// 名称：xmlListPopBack
// 地址：0x50198
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlListPopBack(undefined4 *param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  if ((param_1 == (undefined4 *)0x0) || (piVar2 = (int *)*param_1, piVar2 == (int *)*piVar2)) {
    return;
  }
  piVar4 = (int *)piVar2[1];
  pcVar1 = (code *)param_1[1];
  iVar3 = *piVar4;
  piVar2 = (int *)piVar4[1];
  *piVar2 = iVar3;
  *(int **)(iVar3 + 4) = piVar2;
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(piVar4);
  }
  (*xmlFree)(piVar4);
  return;
}
