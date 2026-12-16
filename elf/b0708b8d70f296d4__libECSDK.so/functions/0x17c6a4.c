// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Json::PathArgument>
// 地址：0x17c6a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* void std::vector<Json::PathArgument, std::allocator<Json::PathArgument>
   >::emplace_back<Json::PathArgument>(Json::PathArgument&&) */

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::emplace_back<Json::PathArgument>
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,PathArgument *param_1
          )

{
  int *piVar1;
  int *piVar2;
  PathArgument *pPVar3;
  int *piVar4;
  PathArgument *pPVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  bool bVar15;

  piVar7 = *(int **)(this + 4);
  if (piVar7 != *(int **)(this + 8)) {
    iVar9 = 0;
    if (piVar7 != (int *)0x0) {
      *piVar7 = (int)(piVar7 + 2);
      pPVar5 = param_1 + 8;
      if (*(PathArgument **)param_1 == pPVar5) {
        iVar11 = *(int *)(param_1 + 0xc);
        iVar10 = *(int *)(param_1 + 0x10);
        iVar9 = *(int *)(param_1 + 0x14);
        piVar7[2] = *(int *)pPVar5;
        piVar7[3] = iVar11;
        piVar7[4] = iVar10;
        piVar7[5] = iVar9;
      }
      else {
        *piVar7 = (int)*(PathArgument **)param_1;
        piVar7[2] = *(int *)(param_1 + 8);
      }
      iVar9 = *(int *)(param_1 + 0x1c);
      piVar7[1] = *(int *)(param_1 + 4);
      param_1[8] = (PathArgument)0x0;
      *(PathArgument **)param_1 = pPVar5;
      *(undefined4 *)(param_1 + 4) = 0;
      piVar7[6] = *(int *)(param_1 + 0x18);
      piVar7[7] = iVar9;
      iVar9 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar9 + 0x20;
    return;
  }
  iVar9 = (int)piVar7 - *(int *)this;
  uVar6 = *(int *)(this + 4) - *(int *)this >> 5;
  if (uVar6 == 0) {
    uVar12 = 1;
LAB_0017c632:
    uVar12 = uVar12 << 5;
  }
  else {
    uVar12 = uVar6 * 2;
    if ((uVar6 <= uVar12) && (uVar12 < 0x8000000)) {
      if (uVar12 == 0) {
        piVar13 = (int *)&DAT_00000020;
        piVar1 = (int *)0x0;
        iVar10 = 0;
        goto LAB_0017c4e6;
      }
      goto LAB_0017c632;
    }
    uVar12 = 0xffffffe0;
  }
  piVar1 = operator_new(uVar12);
  iVar10 = uVar12 + (int)piVar1;
  piVar13 = piVar1 + 8;
LAB_0017c4e6:
  piVar4 = (int *)((int)piVar1 + iVar9);
  if (piVar4 != (int *)0x0) {
    pPVar3 = param_1 + 8;
    pPVar5 = *(PathArgument **)param_1;
    *(int **)((int)piVar1 + iVar9) = piVar4 + 2;
    if (pPVar5 == pPVar3) {
      iVar14 = *(int *)(param_1 + 0xc);
      iVar11 = *(int *)(param_1 + 0x10);
      piVar4[2] = *(int *)pPVar3;
      iVar9 = *(int *)(param_1 + 0x14);
      piVar4[3] = iVar14;
      piVar4[4] = iVar11;
      piVar4[5] = iVar9;
    }
    else {
      iVar9 = *(int *)(param_1 + 8);
      *piVar4 = (int)pPVar5;
      piVar4[2] = iVar9;
    }
    *(PathArgument **)param_1 = pPVar3;
    iVar9 = *(int *)(param_1 + 0x18);
    piVar4[1] = *(int *)(param_1 + 4);
    iVar11 = *(int *)(param_1 + 0x1c);
    piVar4[6] = iVar9;
    *(undefined4 *)(param_1 + 4) = 0;
    piVar4[7] = iVar11;
    param_1[8] = (PathArgument)0x0;
  }
  if (*(int **)this != piVar7) {
    piVar4 = *(int **)this + 8;
    uVar6 = (int)piVar7 - (int)piVar4;
    piVar13 = piVar1;
    while( true ) {
      piVar8 = piVar4 + -6;
      if (piVar13 != (int *)0x0) {
        *piVar13 = (int)(piVar13 + 2);
        if ((int *)piVar4[-8] == piVar8) {
          iVar14 = piVar4[-5];
          iVar9 = piVar4[-4];
          iVar11 = piVar4[-3];
          piVar13[2] = *piVar8;
          piVar13[3] = iVar14;
          piVar13[4] = iVar9;
          piVar13[5] = iVar11;
        }
        else {
          *piVar13 = piVar4[-8];
          piVar13[2] = piVar4[-6];
        }
        iVar9 = piVar4[-1];
        piVar13[1] = piVar4[-7];
        piVar4[-8] = (int)piVar8;
        piVar4[-7] = 0;
        *(undefined1 *)(piVar4 + -6) = 0;
        piVar13[6] = piVar4[-2];
        piVar13[7] = iVar9;
      }
      piVar4 = piVar4 + 8;
      if (piVar13 + 8 == (int *)((uVar6 & 0xffffffe0) + 0x20 + (int)piVar1)) break;
      piVar13 = piVar13 + 8;
    }
    piVar13 = piVar13 + 0x10;
  }
  if (*(int **)(this + 4) != piVar7) {
    piVar7 = piVar7 + 8;
    piVar4 = (int *)(((int)*(int **)(this + 4) - (int)piVar7 & 0xffffffe0U) + 0x20 + (int)piVar13);
    do {
      piVar8 = piVar7 + -6;
      if (piVar13 != (int *)0x0) {
        piVar2 = (int *)piVar7[-8];
        *piVar13 = (int)(piVar13 + 2);
        if (piVar2 == piVar8) {
          iVar11 = piVar7[-5];
          iVar14 = piVar7[-4];
          piVar13[2] = *piVar8;
          iVar9 = piVar7[-3];
          piVar13[3] = iVar11;
          piVar13[4] = iVar14;
          piVar13[5] = iVar9;
        }
        else {
          iVar9 = piVar7[-6];
          *piVar13 = (int)piVar2;
          piVar13[2] = iVar9;
        }
        piVar7[-8] = (int)piVar8;
        iVar9 = piVar7[-1];
        *(undefined1 *)(piVar7 + -6) = 0;
        piVar13[1] = piVar7[-7];
        piVar7[-7] = 0;
        piVar13[6] = piVar7[-2];
        piVar13[7] = iVar9;
      }
      piVar13 = piVar13 + 8;
      piVar7 = piVar7 + 8;
    } while (piVar13 != piVar4);
    piVar7 = *(int **)(this + 4);
  }
  piVar4 = *(int **)this;
  if (piVar4 != piVar7) {
    piVar8 = piVar4 + 2;
    do {
      piVar2 = piVar8 + -2;
      piVar4 = piVar4 + 8;
      bVar15 = piVar8 != (int *)*piVar2;
      piVar8 = piVar8 + 8;
      if (bVar15) {
        operator_delete((int *)*piVar2);
      }
    } while (piVar4 != piVar7);
    piVar7 = *(int **)this;
  }
  if (piVar7 != (int *)0x0) {
    operator_delete(piVar7);
  }
  *(int **)this = piVar1;
  *(int **)(this + 4) = piVar13;
  *(int *)(this + 8) = iVar10;
  return;
}
