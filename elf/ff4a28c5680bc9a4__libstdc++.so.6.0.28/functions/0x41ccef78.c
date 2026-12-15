// 功能：实现 _M_clone：复制、移动或整理数据；调用 std::wstring::_Rep::_M_clone、_S_create、wmemcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_clone
// 地址：0x41ccef78
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::_Rep::_M_clone(std::allocator<wchar_t> const&, unsigned int) */

wchar_t * __thiscall std::wstring::_Rep::_M_clone(_Rep *this,allocator *param_1,uint param_2)

{
  int *piVar1;
  size_t __n;
  int iVar2;

  piVar1 = (int *)_S_create(param_2 + *(int *)this,*(uint *)(this + 4),param_1);
  __n = *(size_t *)this;
  iVar2 = 0;
  if (__n != 0) {
    if (__n == 1) {
      piVar1[3] = *(int *)(this + 0xc);
      iVar2 = *(int *)this;
    }
    else {
      wmemcpy(piVar1 + 3,(wchar_t *)(this + 0xc),__n);
      iVar2 = *(int *)this;
    }
  }
  if (piVar1 == (int *)_S_empty_rep_storage) {
    return (wchar_t *)(_S_empty_rep_storage + 0xc);
  }
  *piVar1 = iVar2;
  piVar1[2] = 0;
  piVar1[iVar2 + 3] = 0;
  return piVar1 + 3;
}
