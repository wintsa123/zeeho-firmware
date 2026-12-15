// 功能：实现 _M_clone：复制、移动或整理数据；调用 std::string::_Rep::_M_clone、_S_create、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_clone
// 地址：0x41ccccec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::_Rep::_M_clone(std::allocator<char> const&, unsigned int) */

int * __thiscall std::string::_Rep::_M_clone(_Rep *this,allocator *param_1,uint param_2)

{
  int *piVar1;
  int *__dest;
  size_t __n;
  int iVar2;

  piVar1 = (int *)_S_create(param_2 + *(int *)this,*(uint *)(this + 4),param_1);
  __n = *(size_t *)this;
  __dest = piVar1 + 3;
  iVar2 = 0;
  if (__n != 0) {
    if (__n == 1) {
      *(_Rep *)(piVar1 + 3) = this[0xc];
      iVar2 = *(int *)this;
    }
    else {
      __dest = memcpy(__dest,this + 0xc,__n);
      iVar2 = *(int *)this;
    }
  }
  if (piVar1 == (int *)_S_empty_rep_storage) {
    return __dest;
  }
  *piVar1 = iVar2;
  piVar1[2] = 0;
  *(undefined1 *)((int)piVar1 + iVar2 + 0xc) = 0;
  return __dest;
}
