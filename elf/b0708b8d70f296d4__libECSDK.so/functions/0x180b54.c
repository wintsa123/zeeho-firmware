// 功能：vector：预留存储容量。
// 名称：reserve
// 地址：0x180b54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >::reserve(unsigned int)
    */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::reserve
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,uint param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  void *pvVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  void *pvVar12;
  undefined4 uVar13;

  if (0xaaaaaaa < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("vector::reserve");
  }
  iVar6 = *(int *)this;
  if (param_1 <= (uint)((*(int *)(this + 8) - iVar6 >> 3) * -0x55555555)) {
    return;
  }
  iVar9 = *(int *)(this + 4);
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = operator_new(param_1 * 0x18);
  }
  if (iVar9 != iVar6) {
    iVar5 = iVar6 + 0x18;
    uVar10 = iVar9 - iVar5;
    puVar4 = (undefined4 *)((int)pvVar1 + 8);
    pvVar2 = pvVar1;
    do {
      if (pvVar2 != (void *)0x0) {
        puVar4[-2] = puVar4;
        puVar7 = (undefined4 *)(iVar5 + -0x10);
        if (*(undefined4 **)(iVar5 + -0x18) == puVar7) {
          uVar13 = *(undefined4 *)(iVar5 + -0xc);
          uVar11 = *(undefined4 *)(iVar5 + -8);
          uVar3 = *(undefined4 *)(iVar5 + -4);
          *puVar4 = *puVar7;
          puVar4[1] = uVar13;
          puVar4[2] = uVar11;
          puVar4[3] = uVar3;
        }
        else {
          puVar4[-2] = *(undefined4 **)(iVar5 + -0x18);
          *puVar4 = *(undefined4 *)(iVar5 + -0x10);
        }
        puVar4[-1] = *(undefined4 *)(iVar5 + -0x14);
        *(undefined4 **)(iVar5 + -0x18) = puVar7;
        *(undefined4 *)(iVar5 + -0x14) = 0;
        *(undefined1 *)(iVar5 + -0x10) = 0;
      }
      pvVar2 = (void *)((int)pvVar2 + 0x18);
      iVar5 = iVar5 + 0x18;
      puVar4 = puVar4 + 6;
    } while (pvVar2 != (void *)((int)pvVar1 + (((uVar10 >> 3) * 0xaaaaaab & 0x1fffffff) + 1) * 0x18)
            );
  }
  pvVar2 = *(void **)this;
  pvVar12 = *(void **)(this + 4);
  if (pvVar2 != pvVar12) {
    pvVar8 = (void *)((int)pvVar2 + 8);
    do {
      if (*(void **)((int)pvVar8 + -8) != pvVar8) {
        operator_delete(*(void **)((int)pvVar8 + -8));
      }
      pvVar2 = (void *)((int)pvVar2 + 0x18);
      pvVar8 = (void *)((int)pvVar8 + 0x18);
    } while (pvVar12 != pvVar2);
    pvVar12 = *(void **)this;
  }
  if (pvVar12 != (void *)0x0) {
    operator_delete(pvVar12);
  }
  *(int *)(this + 4) = (iVar9 - iVar6) + (int)pvVar1;
  *(void **)(this + 8) = (void *)(param_1 * 0x18 + (int)pvVar1);
  *(void **)this = pvVar1;
  return;
}
