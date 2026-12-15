// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<ECSDKFrameWork::ECIconInfo>
// 地址：0x4afb4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* void std::vector<ECSDKFrameWork::ECIconInfo, std::allocator<ECSDKFrameWork::ECIconInfo>
   >::_M_realloc_insert<ECSDKFrameWork::ECIconInfo>(__gnu_cxx::__normal_iterator<ECSDKFrameWork::ECIconInfo*,
   std::vector<ECSDKFrameWork::ECIconInfo, std::allocator<ECSDKFrameWork::ECIconInfo> > >,
   ECSDKFrameWork::ECIconInfo&&) */

void __thiscall
std::vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>>::
_M_realloc_insert<ECSDKFrameWork::ECIconInfo>
          (vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>> *this,
          void *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  void *pvVar9;
  uint uVar10;
  int iVar11;
  void *pvVar12;
  undefined4 *puVar13;
  void *pvVar14;

  pvVar14 = *(void **)this;
  pvVar9 = *(void **)(this + 4);
  iVar11 = (int)param_2 - (int)pvVar14;
  iVar6 = (int)pvVar9 - (int)pvVar14 >> 2;
  uVar8 = iVar6 * -0x33333333;
  if (uVar8 == 0) {
    uVar10 = 1;
LAB_0004b142:
    uVar10 = uVar10 * 0x14;
LAB_0004aff0:
    puVar1 = operator_new(uVar10);
    pvVar14 = *(void **)this;
    pvVar9 = *(void **)(this + 4);
    iVar6 = uVar10 + (int)puVar1;
    puVar13 = puVar1 + 5;
  }
  else {
    uVar10 = iVar6 * -0x66666666;
    if ((uVar10 < uVar8) || (0xccccccc < uVar10)) {
      uVar10 = 0xfffffff0;
      goto LAB_0004aff0;
    }
    if (uVar10 != 0) goto LAB_0004b142;
    puVar13 = (undefined4 *)0x14;
    iVar6 = 0;
    puVar1 = (undefined4 *)0x0;
  }
  iVar2 = (int)puVar1 + iVar11;
  if (iVar2 != 0) {
    uVar3 = param_3[1];
    uVar7 = param_3[2];
    *(undefined4 *)((int)puVar1 + iVar11) = *param_3;
    *(undefined4 *)(iVar2 + 4) = uVar3;
    uVar3 = param_3[4];
    *(undefined4 *)(iVar2 + 8) = uVar7;
    uVar7 = param_3[3];
    param_3[4] = 0;
    param_3[2] = 0;
    param_3[3] = 0;
    *(undefined4 *)(iVar2 + 0xc) = uVar7;
    *(undefined4 *)(iVar2 + 0x10) = uVar3;
  }
  if (param_2 == pvVar14) {
    if (param_2 == pvVar9) goto LAB_0004b128;
LAB_0004b0aa:
    iVar11 = (int)param_2 + 0x14;
    puVar5 = puVar13 + ((((uint)((int)pvVar9 - iVar11) >> 2) * 0xccccccd & 0x3fffffff) + 1) * 5;
    do {
      if (puVar13 != (undefined4 *)0x0) {
        uVar3 = *(undefined4 *)(iVar11 + -0x10);
        uVar7 = *(undefined4 *)(iVar11 + -0xc);
        *(undefined4 *)(iVar11 + -0xc) = 0;
        *puVar13 = *(undefined4 *)(iVar11 + -0x14);
        puVar13[1] = uVar3;
        puVar13[2] = uVar7;
        uVar7 = *(undefined4 *)(iVar11 + -4);
        uVar3 = *(undefined4 *)(iVar11 + -8);
        *(undefined4 *)(iVar11 + -4) = 0;
        *(undefined4 *)(iVar11 + -8) = 0;
        puVar13[3] = uVar3;
        puVar13[4] = uVar7;
      }
      puVar13 = puVar13 + 5;
      iVar11 = iVar11 + 0x14;
    } while (puVar5 != puVar13);
    if (pvVar14 != pvVar9) {
      pvVar12 = (void *)((int)pvVar14 + 0x14);
      goto LAB_0004b110;
    }
  }
  else {
    pvVar12 = (void *)((int)pvVar14 + 0x14);
    uVar8 = (uint)((int)param_2 - (int)pvVar12) >> 2;
    uVar10 = uVar8 * 0xccccccd & 0x3fffffff;
    pvVar4 = pvVar12;
    puVar13 = puVar1;
    do {
      if (puVar13 != (undefined4 *)0x0) {
        *puVar13 = *(undefined4 *)((int)pvVar4 + -0x14);
        uVar7 = *(undefined4 *)((int)pvVar4 + -0x10);
        puVar13[2] = 0;
        puVar13[3] = 0;
        puVar13[4] = 0;
        uVar3 = *(undefined4 *)((int)pvVar4 + -0xc);
        puVar13[1] = uVar7;
        puVar13[2] = uVar3;
        *(undefined4 *)((int)pvVar4 + -0xc) = 0;
        uVar3 = puVar13[3];
        puVar13[3] = *(undefined4 *)((int)pvVar4 + -8);
        *(undefined4 *)((int)pvVar4 + -8) = uVar3;
        uVar3 = puVar13[4];
        puVar13[4] = *(undefined4 *)((int)pvVar4 + -4);
        *(undefined4 *)((int)pvVar4 + -4) = uVar3;
      }
      puVar13 = puVar13 + 5;
      pvVar4 = (void *)((int)pvVar4 + 0x14);
    } while (puVar1 + (uVar10 + 1) * 5 != puVar13);
    puVar13 = puVar1 + uVar10 + uVar8 * 0x33333334 + 10;
    if (param_2 != pvVar9) goto LAB_0004b0aa;
LAB_0004b110:
    do {
      pvVar4 = pvVar12;
      if (*(void **)((int)pvVar14 + 8) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar14 + 8));
      }
      pvVar12 = (void *)((int)pvVar4 + 0x14);
      pvVar14 = pvVar4;
    } while (pvVar4 != pvVar9);
  }
  pvVar9 = *(void **)this;
LAB_0004b128:
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  *(undefined4 **)this = puVar1;
  *(undefined4 **)(this + 4) = puVar13;
  *(int *)(this + 8) = iVar6;
  return;
}
