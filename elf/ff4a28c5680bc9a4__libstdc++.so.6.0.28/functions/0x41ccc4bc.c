// 功能：实现 _M_mutate：处理相关业务逻辑；调用 block、std::string::_M_mutate、DataMemoryBarrier、memmove、_Rep::_S_create，操作全局量 LAB_41ccc56a，根据条件分支处理，包含循环遍历。
// 名称：_M_mutate
// 地址：0x41ccc4bc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41ccc5e8) */
/* std::string::_M_mutate(unsigned int, unsigned int, unsigned int) */

void __thiscall std::string::_M_mutate(string *this,uint param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  allocator *paVar4;
  uint uVar5;
  void *__src;
  int *piVar6;
  undefined1 uVar7;
  int extraout_r2;
  undefined1 *__dest;
  size_t __n;
  uint uVar8;
  int iVar9;
  allocator aaStack_2c [8];

  iVar2 = *(int *)this;
  iVar9 = param_2 + param_1;
  uVar5 = *(uint *)(iVar2 + -8);
  uVar8 = (param_3 - param_2) + *(int *)(iVar2 + -0xc);
  __n = *(int *)(iVar2 + -0xc) - iVar9;
  if (uVar8 <= uVar5) {
    DataMemoryBarrier(0x1b);
    if (*(int *)(iVar2 + -4) < 1) {
      if (__n != 0 && param_3 != param_2) {
        iVar2 = *(int *)this;
        if (__n == 1) {
          uVar7 = 0x9c;
          *(undefined1 *)(iVar2 + param_3 + param_1) = *(undefined1 *)(iVar2 + iVar9);
          __dest = *(undefined1 **)this;
          puVar3 = __dest + -0xc;
          goto LAB_41ccc56a;
        }
        memmove((void *)(iVar2 + param_3 + param_1),(void *)(iVar2 + iVar9),__n);
      }
      uVar7 = 0x9c;
      __dest = *(undefined1 **)this;
      puVar3 = __dest + -0xc;
      goto LAB_41ccc56a;
    }
    uVar5 = *(uint *)(*(int *)this + -8);
  }
  puVar3 = (undefined1 *)_Rep::_S_create(uVar8,uVar5,aaStack_2c);
  if (param_1 == 0) {
    __dest = puVar3 + 0xc;
  }
  else {
    __dest = puVar3 + 0xc;
    if (param_1 == 1) {
      puVar3[0xc] = **(undefined1 **)this;
    }
    else {
      __dest = memcpy(__dest,*(undefined1 **)this,param_1);
    }
  }
  if (__n != 0) {
    uVar5 = *(uint *)this;
    iVar2 = param_3 + param_1 + 0xc;
    __src = (void *)(uVar5 + iVar9);
    if (__n == 1) {
      uVar5 = (uint)*(byte *)(uVar5 + iVar9);
    }
    if (__n == 1) {
      puVar3[iVar2] = (char)uVar5;
    }
    else {
      memcpy(puVar3 + iVar2,__src,__n);
    }
  }
  iVar2 = 0x179c;
  paVar4 = (allocator *)(*(int *)this + -0xc);
  if (paVar4 != (allocator *)_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(*(int *)this + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar2 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 < 1) {
      _Rep::_M_destroy(paVar4);
      iVar2 = extraout_r2;
    }
  }
  uVar7 = (undefined1)iVar2;
  *(undefined1 **)this = __dest;
LAB_41ccc56a:
  if (puVar3 != _Rep::_S_empty_rep_storage) {
    *(uint *)(__dest + -0xc) = uVar8;
    uVar7 = 0;
    *(undefined4 *)(__dest + -4) = 0;
  }
  if (puVar3 != _Rep::_S_empty_rep_storage) {
    __dest[uVar8] = uVar7;
  }
  return;
}
