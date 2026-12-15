// 功能：实现 _M_new_elements_at_back：初始化、分配或创建对象并建立所需关联；调用 __throw_length_error、_M_reallocate_map、operator_new，使用字符串 "deque::_M_new_elements_at_back"，根据条件分支处理，包含循环遍历。
// 名称：_M_new_elements_at_back
// 地址：0x41d20700
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::deque<std::filesystem::__cxx11::path, std::allocator<std::filesystem::__cxx11::path>
   >::_M_new_elements_at_back(unsigned int) */

void __thiscall
std::deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>::
_M_new_elements_at_back
          (deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>
           *this,uint param_1)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  if (0x4924924U -
      ((*(int *)(this + 0x10) - *(int *)(this + 8) >> 2) * -0x49249249 +
      ((*(int *)(this + 0x24) - *(int *)(this + 0x14) >> 2) + -1) * 0x12 +
      (*(int *)(this + 0x18) - *(int *)(this + 0x1c) >> 2) * -0x49249249) < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("deque::_M_new_elements_at_back");
  }
  uVar4 = (param_1 + 0x11) / 0x12;
  if ((uint)(*(int *)(this + 4) - (*(int *)(this + 0x24) - *(int *)this >> 2)) < uVar4 + 1) {
    _M_reallocate_map(this,uVar4,false);
  }
  if (0x11 < param_1 + 0x11) {
    uVar2 = 1;
    do {
      iVar3 = *(int *)(this + 0x24);
      pvVar1 = operator_new(0x1f8);
      *(void **)(iVar3 + uVar2 * 4) = pvVar1;
      uVar2 = uVar2 + 1;
    } while (uVar2 <= uVar4);
  }
  return;
}
