// 功能：实现 _M_clone：复制、移动或整理数据；调用 std::wstring::_Rep::_M_clone、_S_create、wmemcpy，根据条件分支处理，返回处理结果。
// 名称：_M_clone
// 地址：0x29cd7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::_Rep::_M_clone(std::allocator<wchar_t> const&, unsigned int) */

wchar_t * __thiscall std::wstring::_Rep::_M_clone(_Rep *this,allocator *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int *extraout_r1;
  size_t __n;
  int iVar3;
  undefined1 *puVar4;
  undefined8 uVar5;

  uVar5 = _S_create(*(int *)this + param_2,*(uint *)(this + 4),param_1);
  piVar2 = (int *)((ulonglong)uVar5 >> 0x20);
  piVar1 = (int *)uVar5;
  __n = *(size_t *)this;
  iVar3 = 0;
  if (__n != 0) {
    if (__n == 1) {
      piVar1[3] = *(int *)(this + 0xc);
      iVar3 = *(int *)this;
    }
    else {
      wmemcpy(piVar1 + 3,(wchar_t *)(this + 0xc),__n);
      iVar3 = *(int *)this;
      piVar2 = extraout_r1;
    }
  }
  puVar4 = _S_empty_rep_storage;
  if (piVar1 != (int *)_S_empty_rep_storage) {
    piVar2 = piVar1 + iVar3;
    puVar4 = (undefined1 *)0x0;
    *piVar1 = iVar3;
    piVar1[2] = 0;
  }
  if (piVar1 != (int *)_S_empty_rep_storage) {
    piVar2[3] = (int)puVar4;
  }
  return piVar1 + 3;
}
