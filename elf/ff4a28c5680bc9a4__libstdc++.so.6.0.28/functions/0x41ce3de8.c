// 功能：实现 showmanyc：处理相关业务逻辑；调用 std::wfilebuf::showmanyc、is_open、__throw_bad_cast、__aeabi_idiv，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：showmanyc
// 地址：0x41ce3de8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfilebuf::showmanyc() */

int __thiscall std::wfilebuf::showmanyc(wfilebuf *this)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (*(int *)(this + 0x40) << 0x1c < 0) {
    iVar1 = __basic_file<char>::is_open((__basic_file<char> *)(this + 0x38));
    if (iVar1 != 0) {
      iVar1 = *(int *)(this + 0xc) - *(int *)(this + 8) >> 2;
      if (*(int **)(this + 0x78) == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
      iVar2 = (**(code **)(**(int **)(this + 0x78) + 0x14))();
      if (iVar2 < 0) {
        return iVar1;
      }
      uVar3 = __basic_file<char>::showmanyc((__basic_file<char> *)(this + 0x38));
      uVar4 = (**(code **)(**(int **)(this + 0x78) + 0x20))(*(int **)(this + 0x78));
      iVar2 = __aeabi_idiv(uVar3,uVar4);
      return iVar1 + iVar2;
    }
  }
  return -1;
}
