// 功能：实现 __gslice_to_index：处理相关业务逻辑；调用 std::__gslice_to_index、operator_new、memcpy、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__gslice_to_index
// 地址：0x41cb0014
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__gslice_to_index(unsigned int, std::valarray<unsigned int> const&, std::valarray<unsigned
   int> const&, std::valarray<unsigned int>&) */

void std::__gslice_to_index(uint param_1,valarray *param_2,valarray *param_3,valarray *param_4)

{
  void *__dest;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *__src;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar11;
  uint *puVar10;
  int iVar12;
  uint __n;
  int *piVar13;
  int *piVar14;

  iVar12 = *(int *)param_2;
  __n = iVar12 * 4;
  __dest = operator_new(__n);
  __src = *(void **)(param_2 + 4);
  if (__src != (void *)0x0) {
    memcpy(__dest,__src,__n);
  }
  iVar4 = *(int *)param_4;
  if (iVar4 != 0) {
    puVar9 = *(uint **)(param_4 + 4);
    iVar12 = iVar12 + -1;
    piVar13 = (int *)(*(int *)(param_3 + 4) + iVar12 * 4);
    piVar14 = (int *)(iVar12 * 4 + (int)__dest);
    puVar10 = puVar9;
    do {
      puVar11 = puVar10 + 1;
      *puVar10 = param_1;
      iVar5 = *piVar14 + -1;
      *piVar14 = iVar5;
      param_1 = param_1 + *piVar13;
      if (iVar12 != 0) {
        iVar1 = iVar12;
        piVar2 = piVar14;
        piVar6 = piVar13;
        piVar7 = (int *)((int)__src + __n);
        do {
          if (iVar5 != 0) break;
          piVar7 = piVar7 + -1;
          iVar3 = *piVar7;
          iVar1 = iVar1 + -1;
          iVar8 = *piVar6;
          *piVar2 = iVar3;
          piVar2 = piVar2 + -1;
          iVar5 = *piVar2 + -1;
          *piVar2 = iVar5;
          piVar6 = piVar6 + -1;
          param_1 = param_1 + (*piVar6 - iVar8 * iVar3);
        } while (iVar1 != 0);
      }
      puVar10 = puVar11;
    } while (puVar11 != puVar9 + iVar4);
  }
  operator_delete(__dest);
  return;
}
