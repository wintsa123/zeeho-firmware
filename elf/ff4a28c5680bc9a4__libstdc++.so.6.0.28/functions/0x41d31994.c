// 功能：实现 _M_new_elements_at_back：初始化、分配或创建对象并建立所需关联；调用 __throw_length_error、_M_reallocate_map、operator_new，使用字符串 "deque::_M_new_elements_at_back"，根据条件分支处理，包含循环遍历。
// 名称：_M_new_elements_at_back
// 地址：0x41d31994
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::deque<std::filesystem::path, std::allocator<std::filesystem::path>
   >::_M_new_elements_at_back(unsigned int) */

void __thiscall
std::deque<std::filesystem::path,std::allocator<std::filesystem::path>>::_M_new_elements_at_back
          (deque<std::filesystem::path,std::allocator<std::filesystem::path>> *this,uint param_1)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  if (0xfffffffU -
      ((*(int *)(this + 0x18) - *(int *)(this + 0x1c) >> 3) +
       ((*(int *)(this + 0x24) - *(int *)(this + 0x14) >> 2) + -1) * 0x40 +
      (*(int *)(this + 0x10) - *(int *)(this + 8) >> 3)) < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("deque::_M_new_elements_at_back");
  }
  uVar3 = param_1 + 0x3f >> 6;
  if ((uint)(*(int *)(this + 4) - (*(int *)(this + 0x24) - *(int *)this >> 2)) < uVar3 + 1) {
    _M_reallocate_map(this,uVar3,false);
  }
  if (uVar3 != 0) {
    uVar2 = 1;
    while( true ) {
      iVar4 = *(int *)(this + 0x24);
      pvVar1 = operator_new(0x200);
      *(void **)(iVar4 + uVar2 * 4) = pvVar1;
      if (uVar3 == uVar2) break;
      uVar2 = uVar2 + 1;
    }
  }
  return;
}
