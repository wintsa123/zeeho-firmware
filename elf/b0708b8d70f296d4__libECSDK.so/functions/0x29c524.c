// 功能：实现 _M_mutate：处理相关业务逻辑；调用 block、std::wstring::_M_mutate、DataMemoryBarrier、wmemmove、_Rep::_S_create，操作全局量 LAB_0029c594，根据条件分支处理，包含循环遍历。
// 名称：_M_mutate
// 地址：0x29c524
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029c656) */
/* std::wstring::_M_mutate(unsigned int, unsigned int, unsigned int) */

void __thiscall std::wstring::_M_mutate(wstring *this,uint param_1,uint param_2,uint param_3)

{
  bool bVar1;
  wchar_t wVar2;
  int iVar3;
  wchar_t *__s2;
  wchar_t *pwVar4;
  int iVar5;
  wchar_t wVar6;
  size_t __n;
  wchar_t *__s1;
  allocator aaStack_2c [8];

  iVar3 = *(int *)this;
  wVar2 = *(wchar_t *)(iVar3 + -8);
  wVar6 = (param_3 - param_2) + *(int *)(iVar3 + -0xc);
  __n = (*(int *)(iVar3 + -0xc) - param_1) - param_2;
  if ((uint)wVar6 <= (uint)wVar2) {
    DataMemoryBarrier(0x1b);
    if (*(int *)(iVar3 + -4) < 1) {
      __s1 = *(wchar_t **)this;
      if (__n != 0 && param_3 != param_2) {
        if (__n == 1) {
          __s1[param_3 + param_1] = __s1[param_1 + param_2];
        }
        else {
          wmemmove(__s1 + param_3 + param_1,__s1 + param_1 + param_2,__n);
          __s1 = *(wchar_t **)this;
        }
      }
      goto LAB_0029c594;
    }
    wVar2 = *(wchar_t *)(*(int *)this + -8);
  }
  iVar3 = _Rep::_S_create(wVar6,wVar2,aaStack_2c);
  __s2 = *(wchar_t **)this;
  __s1 = (wchar_t *)(iVar3 + 0xc);
  if (param_1 != 0) {
    if (param_1 == 1) {
      *(wchar_t *)(iVar3 + 0xc) = *__s2;
    }
    else {
      wmemcpy(__s1,__s2,param_1);
      __s2 = *(wchar_t **)this;
    }
  }
  if (__n != 0) {
    iVar5 = (param_3 + param_1) * 4 + 0xc;
    if (__n == 1) {
      *(wchar_t *)(iVar3 + iVar5) = __s2[param_1 + param_2];
    }
    else {
      wmemcpy((wchar_t *)(iVar3 + iVar5),__s2 + param_1 + param_2,__n);
      __s2 = *(wchar_t **)this;
    }
  }
  if ((allocator *)(__s2 + -3) != (allocator *)_Rep::_S_empty_rep_storage) {
    pwVar4 = __s2 + -1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(pwVar4);
      wVar2 = *pwVar4;
      bVar1 = (bool)hasExclusiveAccess(pwVar4);
    } while (!bVar1);
    *pwVar4 = wVar2 + L'\xffffffff';
    DataMemoryBarrier(0x1b);
    if (wVar2 < L'\x01') {
      _Rep::_M_destroy((allocator *)(__s2 + -3));
    }
  }
  *(wchar_t **)this = __s1;
LAB_0029c594:
  if (__s1 != (wchar_t *)(_Rep::_S_empty_rep_storage + 0xc)) {
    __s1[-3] = wVar6;
    __s1[-1] = L'\0';
    __s1[wVar6] = L'\0';
  }
  return;
}
