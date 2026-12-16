// 功能：Path：添加 PathInArg。
// 名称：addPathInArg
// 地址：0x17afe4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Path::addPathInArg(std::__cxx11::string const&, std::vector<Json::PathArgument const*,
   std::allocator<Json::PathArgument const*> > const&,
   __gnu_cxx::__normal_iterator<Json::PathArgument const* const*, std::vector<Json::PathArgument
   const*, std::allocator<Json::PathArgument const*> > >&, Json::PathArgument::Kind) */

void __thiscall
Json::Path::addPathInArg(Path *this,undefined4 param_2_00,int param_2,int *param_3,int param_5)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;

  puVar3 = (undefined4 *)*param_3;
  if ((puVar3 == *(undefined4 **)(param_2 + 4)) || (piVar10 = (int *)*puVar3, piVar10[7] != param_5)
     ) {
    return;
  }
  piVar11 = *(int **)(this + 4);
  piVar2 = *(int **)(this + 8);
  *param_3 = (int)(puVar3 + 1);
  if (piVar11 != piVar2) {
    iVar5 = 0;
    if (piVar11 != (int *)0x0) {
      *piVar11 = (int)(piVar11 + 2);
      FUN_00178ce4(piVar11,*piVar10,piVar10[1] + *piVar10);
      iVar5 = piVar10[7];
      piVar11[6] = piVar10[6];
      piVar11[7] = iVar5;
      iVar5 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar5 + 0x20;
    return;
  }
  iVar5 = (int)piVar11 - *(int *)this;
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
        puVar3 = (undefined4 *)0x0;
        goto LAB_0017c1d6;
      }
      goto LAB_0017c310;
    }
    uVar6 = 0xffffffe0;
    uVar13 = 0x7ffffff;
  }
  puVar3 = operator_new(uVar6);
LAB_0017c1d6:
  iVar12 = (int)puVar3 + iVar5;
  if (iVar12 != 0) {
    iVar4 = *piVar10;
    iVar7 = piVar10[1];
    *(int *)((int)puVar3 + iVar5) = iVar12 + 8;
    FUN_00178ce4(iVar12,iVar4,iVar4 + iVar7);
    iVar5 = piVar10[7];
    *(int *)(iVar12 + 0x18) = piVar10[6];
    *(int *)(iVar12 + 0x1c) = iVar5;
  }
  puVar8 = puVar3;
  if (*(int **)this != piVar11) {
    piVar10 = *(int **)this + 8;
    uVar6 = (int)piVar11 - (int)piVar10;
    do {
      if (puVar8 != (undefined4 *)0x0) {
        piVar2 = piVar10 + -6;
        *puVar8 = puVar8 + 2;
        if ((int *)piVar10[-8] == piVar2) {
          iVar12 = piVar10[-5];
          iVar5 = piVar10[-4];
          iVar4 = piVar10[-3];
          puVar8[2] = *piVar2;
          puVar8[3] = iVar12;
          puVar8[4] = iVar5;
          puVar8[5] = iVar4;
        }
        else {
          *puVar8 = (int *)piVar10[-8];
          puVar8[2] = piVar10[-6];
        }
        iVar5 = piVar10[-1];
        puVar8[1] = piVar10[-7];
        piVar10[-8] = (int)piVar2;
        piVar10[-7] = 0;
        *(undefined1 *)(piVar10 + -6) = 0;
        puVar8[6] = piVar10[-2];
        puVar8[7] = iVar5;
      }
      puVar8 = puVar8 + 8;
      piVar10 = piVar10 + 8;
    } while (puVar8 != (undefined4 *)((uVar6 & 0xffffffe0) + 0x20 + (int)puVar3));
  }
  piVar10 = puVar8 + 8;
  if (*(int **)(this + 4) != piVar11) {
    piVar11 = piVar11 + 8;
    uVar6 = (uint)((int)*(int **)(this + 4) - (int)piVar11) >> 5;
    piVar2 = piVar10;
    do {
      if (piVar2 != (int *)0x0) {
        piVar1 = (int *)piVar11[-8];
        piVar9 = piVar11 + -6;
        *piVar2 = (int)(piVar2 + 2);
        if (piVar1 == piVar9) {
          iVar4 = piVar11[-5];
          iVar12 = piVar11[-4];
          piVar2[2] = *piVar9;
          iVar5 = piVar11[-3];
          piVar2[3] = iVar4;
          piVar2[4] = iVar12;
          piVar2[5] = iVar5;
        }
        else {
          iVar5 = piVar11[-6];
          *piVar2 = (int)piVar1;
          piVar2[2] = iVar5;
        }
        iVar5 = piVar11[-2];
        iVar12 = piVar11[-1];
        piVar11[-8] = (int)piVar9;
        *(undefined1 *)(piVar11 + -6) = 0;
        piVar2[1] = piVar11[-7];
        piVar11[-7] = 0;
        piVar2[6] = iVar5;
        piVar2[7] = iVar12;
      }
      piVar2 = piVar2 + 8;
      piVar11 = piVar11 + 8;
    } while (piVar2 != puVar8 + (uVar6 + 2) * 8);
    piVar11 = *(int **)(this + 4);
    piVar10 = piVar10 + (uVar6 + 1) * 8;
  }
  piVar2 = *(int **)this;
  if (piVar2 != piVar11) {
    piVar1 = piVar2 + 2;
    do {
      if ((int *)piVar1[-2] != piVar1) {
        operator_delete((int *)piVar1[-2]);
      }
      piVar2 = piVar2 + 8;
      piVar1 = piVar1 + 8;
    } while (piVar11 != piVar2);
    piVar11 = *(int **)this;
  }
  if (piVar11 != (int *)0x0) {
    operator_delete(piVar11);
  }
  *(undefined4 **)this = puVar3;
  *(int **)(this + 4) = piVar10;
  *(undefined4 **)(this + 8) = puVar3 + uVar13 * 8;
  return;
}
