// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<Json::PathArgument_const&>
// 地址：0x17c1a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* void std::vector<Json::PathArgument, std::allocator<Json::PathArgument>
   >::_M_realloc_insert<Json::PathArgument const&>(__gnu_cxx::__normal_iterator<Json::PathArgument*,
   std::vector<Json::PathArgument, std::allocator<Json::PathArgument> > >, Json::PathArgument
   const&) */

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
_M_realloc_insert<Json::PathArgument_const&>
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,void *param_2,
          int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  void *pvVar10;
  int iVar11;
  void *pvVar12;
  uint uVar13;
  int iVar14;

  iVar14 = (int)param_2 - *(int *)this;
  uVar6 = *(int *)(this + 4) - *(int *)this >> 5;
  if (uVar6 == 0) {
    uVar13 = 1;
LAB_0017c310:
    uVar6 = uVar13 << 5;
  }
  else {
    uVar13 = uVar6 * 2;
    if ((uVar6 <= uVar13) && (uVar13 < 0x8000000)) {
      if (uVar13 == 0) {
        piVar1 = (int *)0x0;
        goto LAB_0017c1d6;
      }
      goto LAB_0017c310;
    }
    uVar6 = 0xffffffe0;
    uVar13 = 0x7ffffff;
  }
  piVar1 = operator_new(uVar6);
LAB_0017c1d6:
  iVar11 = (int)piVar1 + iVar14;
  if (iVar11 != 0) {
    iVar4 = *param_3;
    iVar7 = param_3[1];
    *(int *)((int)piVar1 + iVar14) = iVar11 + 8;
    FUN_00178ce4(iVar11,iVar4,iVar4 + iVar7);
    iVar14 = param_3[7];
    *(int *)(iVar11 + 0x18) = param_3[6];
    *(int *)(iVar11 + 0x1c) = iVar14;
  }
  piVar8 = piVar1;
  if (*(void **)this != param_2) {
    iVar14 = (int)*(void **)this + 0x20;
    uVar6 = (int)param_2 - iVar14;
    do {
      if (piVar8 != (int *)0x0) {
        piVar2 = (int *)(iVar14 + -0x18);
        *piVar8 = (int)(piVar8 + 2);
        if (*(int **)(iVar14 + -0x20) == piVar2) {
          iVar4 = *(int *)(iVar14 + -0x14);
          iVar11 = *(int *)(iVar14 + -0x10);
          iVar7 = *(int *)(iVar14 + -0xc);
          piVar8[2] = *piVar2;
          piVar8[3] = iVar4;
          piVar8[4] = iVar11;
          piVar8[5] = iVar7;
        }
        else {
          *piVar8 = (int)*(int **)(iVar14 + -0x20);
          piVar8[2] = *(int *)(iVar14 + -0x18);
        }
        iVar11 = *(int *)(iVar14 + -4);
        piVar8[1] = *(int *)(iVar14 + -0x1c);
        *(int **)(iVar14 + -0x20) = piVar2;
        *(undefined4 *)(iVar14 + -0x1c) = 0;
        *(undefined1 *)(iVar14 + -0x18) = 0;
        piVar8[6] = *(int *)(iVar14 + -8);
        piVar8[7] = iVar11;
      }
      piVar8 = piVar8 + 8;
      iVar14 = iVar14 + 0x20;
    } while (piVar8 != (int *)((uVar6 & 0xffffffe0) + 0x20 + (int)piVar1));
  }
  piVar2 = piVar8 + 8;
  if (*(void **)(this + 4) != param_2) {
    iVar14 = (int)param_2 + 0x20;
    uVar6 = (uint)((int)*(void **)(this + 4) - iVar14) >> 5;
    piVar5 = piVar2;
    do {
      if (piVar5 != (int *)0x0) {
        piVar3 = *(int **)(iVar14 + -0x20);
        piVar9 = (int *)(iVar14 + -0x18);
        *piVar5 = (int)(piVar5 + 2);
        if (piVar3 == piVar9) {
          iVar7 = *(int *)(iVar14 + -0x14);
          iVar4 = *(int *)(iVar14 + -0x10);
          piVar5[2] = *piVar9;
          iVar11 = *(int *)(iVar14 + -0xc);
          piVar5[3] = iVar7;
          piVar5[4] = iVar4;
          piVar5[5] = iVar11;
        }
        else {
          iVar11 = *(int *)(iVar14 + -0x18);
          *piVar5 = (int)piVar3;
          piVar5[2] = iVar11;
        }
        iVar11 = *(int *)(iVar14 + -8);
        iVar4 = *(int *)(iVar14 + -4);
        *(int **)(iVar14 + -0x20) = piVar9;
        *(undefined1 *)(iVar14 + -0x18) = 0;
        piVar5[1] = *(int *)(iVar14 + -0x1c);
        *(undefined4 *)(iVar14 + -0x1c) = 0;
        piVar5[6] = iVar11;
        piVar5[7] = iVar4;
      }
      piVar5 = piVar5 + 8;
      iVar14 = iVar14 + 0x20;
    } while (piVar5 != piVar8 + (uVar6 + 2) * 8);
    param_2 = *(void **)(this + 4);
    piVar2 = piVar2 + (uVar6 + 1) * 8;
  }
  pvVar12 = *(void **)this;
  if (pvVar12 != param_2) {
    pvVar10 = (void *)((int)pvVar12 + 8);
    do {
      if (*(void **)((int)pvVar10 + -8) != pvVar10) {
        operator_delete(*(void **)((int)pvVar10 + -8));
      }
      pvVar12 = (void *)((int)pvVar12 + 0x20);
      pvVar10 = (void *)((int)pvVar10 + 0x20);
    } while (param_2 != pvVar12);
    param_2 = *(void **)this;
  }
  if (param_2 != (void *)0x0) {
    operator_delete(param_2);
  }
  *(int **)this = piVar1;
  *(int **)(this + 4) = piVar2;
  *(int **)(this + 8) = piVar1 + uVar13 * 8;
  return;
}
