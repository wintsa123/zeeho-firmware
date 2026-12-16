// 功能：实现 xmlXPathNextPrecedingSibling：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffef，返回处理结果。
// 名称：xmlXPathNextPrecedingSibling
// 地址：0x67000
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlXPathNextPrecedingSibling(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = 0;
  if ((param_1 != 0) && (piVar1 = *(int **)(param_1 + 0xc), iVar2 = 0, piVar1 != (int *)0x0)) {
    if (((*(uint *)(piVar1[1] + 4) & 0xffffffef) == 2) || (*piVar1 == param_2)) {
      return 0;
    }
    if (param_2 == 0) {
      return *(int *)(piVar1[1] + 0x1c);
    }
    iVar2 = *(int *)(param_2 + 0x1c);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == 0xe)) {
      return *(int *)(iVar2 + 0x1c);
    }
  }
  return iVar2;
}
