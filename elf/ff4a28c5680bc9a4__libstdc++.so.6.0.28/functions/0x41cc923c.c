// 功能：实现 overflow：处理相关业务逻辑；调用 block、std::wstringbuf::overflow、std::wstring::wstring、std::wstring::reserve、std::wstring::assign，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：overflow
// 地址：0x41cc923c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cc9376) */
/* std::wstringbuf::overflow(unsigned int) */

uint __thiscall std::wstringbuf::overflow(wstringbuf *this,uint param_1)

{
  bool bVar1;
  uint uVar2;
  wchar_t *pwVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  allocator aaStack_28 [4];
  int local_24;

  if (-1 < *(int *)(this + 0x20) << 0x1b) {
    return 0xffffffff;
  }
  if (param_1 == 0xffffffff) {
    param_1 = 0;
  }
  else {
    puVar4 = *(uint **)(this + 0x14);
    if (puVar4 < *(uint **)(this + 0x18)) {
      *puVar4 = param_1;
    }
    else {
      iVar6 = *(int *)(*(int *)(this + 0x24) + -8);
      if (iVar6 == 0xffffffe) {
        return 0xffffffff;
      }
      std::wstring::wstring((wstring *)&local_24,aaStack_28);
      uVar2 = iVar6 << 1;
      if (0xffffffd < uVar2) {
        uVar2 = 0xffffffe;
      }
      if (uVar2 < 0x200) {
        uVar2 = 0x200;
      }
      std::wstring::reserve((wstring *)&local_24,uVar2);
      pwVar3 = *(wchar_t **)(this + 0x10);
      if (pwVar3 != (wchar_t *)0x0) {
        std::wstring::assign((wstring *)&local_24,pwVar3,*(int *)(this + 0x18) - (int)pwVar3 >> 2);
      }
      uVar2 = *(int *)(local_24 + -0xc) + 1;
      if ((*(uint *)(local_24 + -8) < uVar2) ||
         (DataMemoryBarrier(0x1b), 0 < *(int *)(local_24 + -4))) {
        std::wstring::reserve((wstring *)&local_24,uVar2);
      }
      *(uint *)(local_24 + *(int *)(local_24 + -0xc) * 4) = param_1;
      if (local_24 != 0x41d6af30) {
        *(uint *)(local_24 + -0xc) = uVar2;
        *(undefined4 *)(local_24 + -4) = 0;
        *(undefined4 *)(local_24 + uVar2 * 4) = 0;
      }
      std::wstring::swap((wstring *)(this + 0x24),(wstring *)&local_24);
      _M_sync(this,*(wchar_t **)(this + 0x24),*(int *)(this + 8) - *(int *)(this + 4) >> 2,
              *(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2);
      if ((allocator *)(local_24 + -0xc) != (allocator *)std::wstring::_Rep::_S_empty_rep_storage) {
        piVar5 = (int *)(local_24 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar6 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 < 1) {
          std::wstring::_Rep::_M_destroy((allocator *)(local_24 + -0xc));
        }
      }
      puVar4 = *(uint **)(this + 0x14);
    }
    *(uint **)(this + 0x14) = puVar4 + 1;
  }
  return param_1;
}
