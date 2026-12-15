// 功能：实现 xmlPatternGetStreamCtxt：查询、读取或获取所需数据；调用 xmlFreeStreamCtxt，操作全局量 LAB_000a27e0，根据条件分支处理，包含循环遍历。
// 名称：xmlPatternGetStreamCtxt
// 地址：0xa2784
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlPatternGetStreamCtxt(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  if (param_1 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)0x0;
    if (*(int *)(param_1 + 0x20) != 0) {
      iVar6 = 0;
      iVar7 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iVar8 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      iVar9 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      piVar4 = (int *)0x0;
      do {
        iVar5 = *(int *)(param_1 + 0x20);
        if ((iVar5 == 0) || (piVar2 = (int *)(*xmlMalloc)(0x20), piVar2 == (int *)0x0)) {
LAB_000a27e0:
          xmlFreeStreamCtxt(piVar4);
          return (int *)0x0;
        }
        *piVar2 = iVar6;
        piVar2[1] = iVar7;
        piVar2[2] = iVar8;
        piVar2[3] = iVar9;
        piVar2[4] = iVar6;
        piVar2[5] = iVar7;
        piVar2[6] = iVar8;
        piVar2[7] = iVar9;
        iVar3 = (*xmlMalloc)(0x20);
        piVar2[5] = iVar3;
        if (iVar3 == 0) {
          (*xmlFree)(piVar2);
          goto LAB_000a27e0;
        }
        piVar2[2] = 0;
        piVar2[3] = 4;
        piVar2[4] = 0;
        piVar2[1] = iVar5;
        piVar2[7] = -1;
        if (piVar4 == (int *)0x0) {
          piVar4 = piVar2;
        }
        else {
          *piVar2 = *piVar4;
          *piVar4 = (int)piVar2;
        }
        piVar1 = (int *)(param_1 + 0x10);
        param_1 = *(int *)(param_1 + 8);
        piVar2[6] = *piVar1;
      } while (param_1 != 0);
    }
  }
  return piVar4;
}
