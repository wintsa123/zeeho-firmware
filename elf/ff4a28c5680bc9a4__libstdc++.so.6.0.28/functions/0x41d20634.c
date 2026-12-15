// 功能：实现 _M_new_elements_at_front：初始化、分配或创建对象并建立所需关联；调用 __throw_length_error、_M_reallocate_map、operator_new，使用字符串 "deque::_M_new_elements_at_front"，根据条件分支处理，包含循环遍历。
// 名称：_M_new_elements_at_front
// 地址：0x41d20634
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::deque<std::filesystem::__cxx11::path, std::allocator<std::filesystem::__cxx11::path>
   >::_M_new_elements_at_front(unsigned int) */

void __thiscall
std::deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>::
_M_new_elements_at_front
          (deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>
           *this,uint param_1)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  if (0x4924924U -
      ((*(int *)(this + 0x10) - *(int *)(this + 8) >> 2) * -0x49249249 +
      ((*(int *)(this + 0x24) - *(int *)(this + 0x14) >> 2) + -1) * 0x12 +
      (*(int *)(this + 0x18) - *(int *)(this + 0x1c) >> 2) * -0x49249249) < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("deque::_M_new_elements_at_front");
  }
  uVar3 = param_1 + 0x11;
  if ((uint)(*(int *)(this + 0x14) - *(int *)this >> 2) < uVar3 / 0x12) {
    _M_reallocate_map(this,uVar3 / 0x12,true);
  }
  if (0x11 < uVar3) {
    iVar4 = -4;
    uVar2 = 1;
    do {
      iVar5 = *(int *)(this + 0x14);
      pvVar1 = operator_new(0x1f8);
      uVar2 = uVar2 + 1;
      *(void **)(iVar5 + iVar4) = pvVar1;
      iVar4 = iVar4 + -4;
    } while (uVar2 <= uVar3 / 0x12);
  }
  return;
}
