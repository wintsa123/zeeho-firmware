// 功能：实现 _M_mutate：处理相关业务逻辑；调用 block、std::string::_M_mutate、DataMemoryBarrier、memmove、_Rep::_S_create，操作全局量 LAB_00288400、LAB_002883ea，根据条件分支处理，包含循环遍历。
// 名称：_M_mutate
// 地址：0x288390
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002884ba) */
/* std::string::_M_mutate(unsigned int, unsigned int, unsigned int) */

void __thiscall std::string::_M_mutate(string *this,uint param_1,uint param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  size_t __n;
  undefined1 *__dest;
  int iVar7;
  allocator aaStack_2c [8];

  iVar3 = *(int *)this;
  uVar2 = *(uint *)(iVar3 + -8);
  uVar6 = (param_3 - param_2) + *(int *)(iVar3 + -0xc);
  __n = (*(int *)(iVar3 + -0xc) - param_1) - param_2;
  if (uVar6 <= uVar2) {
    DataMemoryBarrier(0x1b);
    if (*(int *)(iVar3 + -4) < 1) {
      __dest = *(undefined1 **)this;
      if (__n != 0 && param_3 != param_2) {
        if (__n == 1) {
          __dest[param_3 + param_1] = __dest[param_1 + param_2];
          __dest = *(undefined1 **)this;
        }
        else {
          memmove(__dest + param_3 + param_1,__dest + param_1 + param_2,__n);
          __dest = *(undefined1 **)this;
        }
      }
      goto LAB_00288400;
    }
    uVar2 = *(uint *)(*(int *)this + -8);
  }
  iVar3 = _Rep::_S_create(uVar6,uVar2,aaStack_2c);
  __dest = (undefined1 *)(iVar3 + 0xc);
  if (param_1 == 0) {
LAB_002883ea:
    iVar4 = *(int *)this;
  }
  else {
    if (param_1 == 1) {
      *(undefined1 *)(iVar3 + 0xc) = **(undefined1 **)this;
      goto LAB_002883ea;
    }
    memcpy(__dest,*(undefined1 **)this,param_1);
    iVar4 = *(int *)this;
  }
  if (__n != 0) {
    iVar7 = param_3 + param_1 + 0xc;
    if (__n == 1) {
      *(undefined1 *)(iVar3 + iVar7) = *(undefined1 *)(iVar4 + param_1 + param_2);
      iVar4 = *(int *)this;
    }
    else {
      memcpy((void *)(iVar3 + iVar7),(void *)(iVar4 + param_1 + param_2),__n);
      iVar4 = *(int *)this;
    }
  }
  if ((allocator *)(iVar4 + -0xc) != (allocator *)_Rep::_S_empty_rep_storage) {
    piVar5 = (int *)(iVar4 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 < 1) {
      _Rep::_M_destroy((allocator *)(iVar4 + -0xc));
    }
  }
  *(undefined1 **)this = __dest;
LAB_00288400:
  if (__dest != _Rep::_S_empty_rep_storage + 0xc) {
    *(uint *)(__dest + -0xc) = uVar6;
    *(undefined4 *)(__dest + -4) = 0;
    __dest[uVar6] = 0;
  }
  return;
}
