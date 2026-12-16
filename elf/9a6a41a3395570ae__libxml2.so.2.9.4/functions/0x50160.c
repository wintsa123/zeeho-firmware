// 功能：实现 xmlListPopFront：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
// 名称：xmlListPopFront
// 地址：0x50160
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlListPopFront(int *param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  if ((param_1 == (int *)0x0) || (piVar4 = *(int **)*param_1, (int *)*param_1 == piVar4)) {
    return;
  }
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
