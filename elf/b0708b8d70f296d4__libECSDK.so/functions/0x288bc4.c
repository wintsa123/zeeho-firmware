// 功能：实现 _M_clone：复制、移动或整理数据；调用 std::string::_Rep::_M_clone、_S_create、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_clone
// 地址：0x288bc4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::_Rep::_M_clone(std::allocator<char> const&, unsigned int) */

int * __thiscall std::string::_Rep::_M_clone(_Rep *this,allocator *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  size_t __n;
  int iVar4;
  int *__dest;

  piVar1 = (int *)_S_create(*(int *)this + param_2,*(uint *)(this + 4),param_1);
  __n = *(size_t *)this;
  __dest = piVar1 + 3;
  iVar4 = 0;
  piVar2 = piVar1;
  if (__n != 0) {
    if (__n == 1) {
      *(_Rep *)(piVar1 + 3) = this[0xc];
      iVar4 = *(int *)this;
    }
    else {
      piVar2 = memcpy(__dest,this + 0xc,__n);
      iVar4 = *(int *)this;
      __dest = piVar2;
    }
  }
  uVar3 = 0x88;
  if (piVar1 != (int *)_S_empty_rep_storage) {
    piVar2 = (int *)((int)piVar1 + iVar4);
    uVar3 = 0;
    *piVar1 = iVar4;
    piVar1[2] = 0;
  }
  if (piVar1 != (int *)_S_empty_rep_storage) {
    *(undefined1 *)(piVar2 + 3) = uVar3;
  }
  return __dest;
}
