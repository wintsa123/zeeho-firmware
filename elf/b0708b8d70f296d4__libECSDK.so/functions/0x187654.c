// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<CarbitECSDK::SockHandle>
// 地址：0x187654
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* void std::vector<CarbitECSDK::SockHandle, std::allocator<CarbitECSDK::SockHandle>
   >::_M_realloc_insert<CarbitECSDK::SockHandle>(__gnu_cxx::__normal_iterator<CarbitECSDK::SockHandle*,
   std::vector<CarbitECSDK::SockHandle, std::allocator<CarbitECSDK::SockHandle> > >,
   CarbitECSDK::SockHandle&&) */

void __thiscall
std::vector<CarbitECSDK::SockHandle,std::allocator<CarbitECSDK::SockHandle>>::
_M_realloc_insert<CarbitECSDK::SockHandle>
          (vector<CarbitECSDK::SockHandle,std::allocator<CarbitECSDK::SockHandle>> *this,
          void *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  void *pvVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;

  iVar12 = (int)param_2 - *(int *)this;
  iVar1 = *(int *)(this + 4) - *(int *)this >> 2;
  uVar7 = iVar1 * -0x49249249;
  if (uVar7 == 0) {
    uVar11 = 1;
LAB_00187782:
    uVar11 = uVar11 * 0x1c;
  }
  else {
    uVar11 = iVar1 * 0x6db6db6e;
    if ((uVar7 <= uVar11) && (uVar11 < 0x924924a)) {
      if (uVar11 == 0) {
        puVar8 = (undefined4 *)&DAT_0000001c;
        puVar2 = (undefined4 *)0x0;
        iVar1 = 0;
        goto LAB_0018769a;
      }
      goto LAB_00187782;
    }
    uVar11 = 0xfffffffc;
  }
  puVar2 = operator_new(uVar11);
  iVar1 = uVar11 + (int)puVar2;
  puVar8 = puVar2 + 7;
LAB_0018769a:
  iVar6 = (int)puVar2 + iVar12;
  if (iVar6 != 0) {
    uVar3 = param_3[3];
    uVar4 = param_3[4];
    *(undefined4 *)((int)puVar2 + iVar12) = *param_3;
    *(undefined4 *)(iVar6 + 4) = param_3[1];
    *(undefined4 *)(iVar6 + 8) = param_3[2];
    uVar5 = *(undefined4 *)(iVar6 + 0x10);
    param_3[3] = *(undefined4 *)(iVar6 + 0xc);
    param_3[4] = uVar5;
    uVar5 = param_3[6];
    *(undefined4 *)(iVar6 + 0xc) = uVar3;
    *(undefined4 *)(iVar6 + 0x10) = uVar4;
    uVar4 = param_3[5];
    uVar3 = *(undefined4 *)(iVar6 + 0x18);
    param_3[5] = 0;
    *(undefined4 *)(iVar6 + 0x18) = uVar5;
    param_3[6] = uVar3;
    *(undefined4 *)(iVar6 + 0x14) = uVar4;
  }
  if (*(void **)this != param_2) {
    iVar12 = (int)*(void **)this + 0x1c;
    uVar7 = (int)param_2 - iVar12;
    puVar8 = puVar2;
    while( true ) {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = *(undefined4 *)(iVar12 + -0x1c);
        puVar8[1] = *(undefined4 *)(iVar12 + -0x18);
        uVar3 = *(undefined4 *)(iVar12 + -0x14);
        puVar8[5] = 0;
        puVar8[2] = uVar3;
        uVar3 = *(undefined4 *)(iVar12 + -0x10);
        uVar4 = *(undefined4 *)(iVar12 + -0xc);
        uVar5 = puVar8[4];
        *(undefined4 *)(iVar12 + -0x10) = puVar8[3];
        *(undefined4 *)(iVar12 + -0xc) = uVar5;
        puVar8[3] = uVar3;
        puVar8[4] = uVar4;
        uVar4 = *(undefined4 *)(iVar12 + -8);
        uVar5 = *(undefined4 *)(iVar12 + -4);
        uVar3 = puVar8[6];
        *(undefined4 *)(iVar12 + -8) = puVar8[5];
        puVar8[5] = uVar4;
        *(undefined4 *)(iVar12 + -4) = uVar3;
        puVar8[6] = uVar5;
      }
      iVar12 = iVar12 + 0x1c;
      if (puVar8 + 7 == puVar2 + (((uVar7 >> 2) * 0x36db6db7 & 0x3fffffff) + 1) * 7) break;
      puVar8 = puVar8 + 7;
    }
    puVar8 = puVar8 + 0xe;
  }
  if (*(void **)(this + 4) != param_2) {
    iVar12 = (int)param_2 + 0x1c;
    puVar13 = puVar8 + ((((uint)((int)*(void **)(this + 4) - iVar12) >> 2) * 0x36db6db7 & 0x3fffffff
                        ) + 1) * 7;
    do {
      if (puVar8 != (undefined4 *)0x0) {
        uVar10 = *(undefined4 *)(iVar12 + -0x1c);
        uVar3 = *(undefined4 *)(iVar12 + -0x10);
        uVar4 = *(undefined4 *)(iVar12 + -0xc);
        puVar8[1] = *(undefined4 *)(iVar12 + -0x18);
        uVar5 = *(undefined4 *)(iVar12 + -0x14);
        *puVar8 = uVar10;
        puVar8[2] = uVar5;
        uVar5 = puVar8[4];
        *(undefined4 *)(iVar12 + -0x10) = puVar8[3];
        *(undefined4 *)(iVar12 + -0xc) = uVar5;
        uVar5 = *(undefined4 *)(iVar12 + -8);
        puVar8[3] = uVar3;
        puVar8[4] = uVar4;
        uVar3 = *(undefined4 *)(iVar12 + -4);
        uVar4 = puVar8[6];
        puVar8[5] = uVar5;
        puVar8[6] = uVar3;
        *(undefined4 *)(iVar12 + -8) = 0;
        *(undefined4 *)(iVar12 + -4) = uVar4;
      }
      puVar8 = puVar8 + 7;
      iVar12 = iVar12 + 0x1c;
    } while (puVar8 != puVar13);
    param_2 = *(void **)(this + 4);
  }
  pvVar9 = *(void **)this;
  if (pvVar9 != param_2) {
    do {
      if (*(code **)((int)pvVar9 + 0x14) != (code *)0x0) {
        (**(code **)((int)pvVar9 + 0x14))((int)pvVar9 + 0xc,(int)pvVar9 + 0xc,3);
      }
      pvVar9 = (void *)((int)pvVar9 + 0x1c);
    } while (pvVar9 != param_2);
    param_2 = *(void **)this;
  }
  if (param_2 != (void *)0x0) {
    operator_delete(param_2);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 **)(this + 4) = puVar8;
  *(int *)(this + 8) = iVar1;
  return;
}
