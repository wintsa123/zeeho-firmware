// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<ECSDKFrameWork::ECVideoView_const&>
// 地址：0x29578
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* void std::vector<ECSDKFrameWork::ECVideoView, std::allocator<ECSDKFrameWork::ECVideoView>
   >::_M_realloc_insert<ECSDKFrameWork::ECVideoView
   const&>(__gnu_cxx::__normal_iterator<ECSDKFrameWork::ECVideoView*,
   std::vector<ECSDKFrameWork::ECVideoView, std::allocator<ECSDKFrameWork::ECVideoView> > >,
   ECSDKFrameWork::ECVideoView const&) */

void __thiscall
std::vector<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>>::
_M_realloc_insert<ECSDKFrameWork::ECVideoView_const&>
          (vector<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>> *this,
          undefined4 *param_2,undefined4 *param_3)

{
  void *pvVar1;
  undefined4 *extraout_r1;
  undefined4 *puVar2;
  uint uVar3;
  uint extraout_r2;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  uint extraout_r3;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar11;
  undefined4 *puVar10;
  uint uVar12;
  uint uVar13;
  void *pvVar14;
  int iVar15;
  undefined4 *puVar16;

  pvVar14 = *(void **)this;
  puVar16 = *(undefined4 **)(this + 4);
  uVar3 = 0x5d1745d;
  uVar6 = ((int)puVar16 - (int)pvVar14 >> 1) * -0x45d1745d;
  puVar9 = param_2;
  if (uVar6 == 0x5d1745d) {
    std::__throw_length_error("vector::_M_realloc_insert");
    puVar9 = extraout_r1;
    uVar3 = extraout_r2;
    uVar6 = extraout_r3;
  }
  uVar12 = uVar6;
  if (uVar6 == 0) {
    uVar12 = 1;
  }
  uVar13 = uVar12 + uVar6;
  if (CARRY4(uVar12,uVar6)) {
    uVar13 = uVar3;
  }
  else {
    if (uVar13 == 0) {
      pvVar1 = (void *)0x0;
      goto LAB_000295c4;
    }
    if (uVar3 <= uVar13) {
      uVar13 = uVar3;
    }
  }
  pvVar1 = operator_new(uVar13 * 0x16);
LAB_000295c4:
  puVar8 = param_3;
  puVar2 = (undefined4 *)((int)pvVar1 + ((int)puVar9 - (int)pvVar14));
  do {
    puVar10 = puVar8 + 1;
    puVar7 = puVar2 + 1;
    *puVar2 = *puVar8;
    puVar8 = puVar10;
    puVar2 = puVar7;
  } while (puVar10 != param_3 + 5);
  *(undefined2 *)puVar7 = *(undefined2 *)puVar10;
  for (iVar4 = 0; puVar8 = (undefined4 *)(iVar4 + (int)pvVar14), param_2 != puVar8;
      iVar4 = iVar4 + 0x16) {
    puVar2 = (undefined4 *)((int)pvVar1 + iVar4);
    puVar10 = puVar8;
    do {
      puVar11 = puVar10 + 1;
      puVar7 = puVar2 + 1;
      *puVar2 = *puVar10;
      puVar2 = puVar7;
      puVar10 = puVar11;
    } while (puVar11 != puVar8 + 5);
    *(undefined2 *)puVar7 = *(undefined2 *)puVar11;
  }
  uVar3 = ((uint)((int)puVar9 - (int)pvVar14) >> 1) * 0x3a2e8ba3 & 0x7fffffff;
  pvVar5 = (void *)(uVar3 * 0x16 + (int)pvVar14);
  iVar15 = uVar3 * 0x16 + 0x16;
  for (iVar4 = 0; puVar9 = (undefined4 *)((int)pvVar5 + iVar4), puVar16 != puVar9;
      iVar4 = iVar4 + 0x16) {
    puVar8 = (undefined4 *)((int)pvVar1 + iVar4 + iVar15);
    puVar2 = puVar9;
    do {
      puVar7 = puVar2 + 1;
      puVar10 = puVar8 + 1;
      *puVar8 = *puVar2;
      puVar8 = puVar10;
      puVar2 = puVar7;
    } while (puVar7 != puVar9 + 5);
    *(undefined2 *)puVar10 = *(undefined2 *)puVar7;
  }
  if (pvVar14 != (void *)0x0) {
    operator_delete(pvVar14);
  }
  *(void **)this = pvVar1;
  *(uint *)(this + 4) =
       (int)pvVar1 +
       (((uint)((int)puVar16 - (int)pvVar5) >> 1) * 0x3a2e8ba3 & 0x7fffffff) * 0x16 + iVar15;
  *(void **)(this + 8) = (void *)(uVar13 * 0x16 + (int)pvVar1);
  return;
}
