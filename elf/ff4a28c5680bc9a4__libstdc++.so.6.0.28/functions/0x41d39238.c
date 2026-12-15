// 功能：实现 replace_extension：处理相关业务逻辑；调用 std::filesystem::path::replace_extension、_M_find_extension、__throw_out_of_range_fmt、__pos、size，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，读写参数对象字段。
// 名称：replace_extension
// 地址：0x41d39238
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::path::replace_extension(std::filesystem::path const&) */

path * __thiscall std::filesystem::path::replace_extension(path *this,path *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  path *local_28;
  uint uStack_24;

  _M_find_extension();
  if (local_28 != (path *)0x0 && uStack_24 != 0xffffffff) {
    if (this == local_28) {
      uVar3 = *(uint *)(*(int *)this + -0xc);
      if (uVar3 < uStack_24) {
                    /* WARNING: Subroutine does not return */
        __throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",
                   uStack_24,uVar3);
      }
      std::string::_M_mutate((string *)this,uStack_24,uVar3 - uStack_24,0);
    }
    else {
      piVar2 = *(int **)(this + 4);
      iVar1 = *piVar2;
      uVar3 = *(uint *)(piVar2[iVar1 * 3 + -1] + -0xc);
      if (uVar3 < uStack_24) {
                    /* WARNING: Subroutine does not return */
        __throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",
                   uStack_24,uVar3);
      }
      std::string::_M_mutate((string *)(piVar2 + iVar1 * 3 + -1),uStack_24,uVar3 - uStack_24,0);
      uVar4 = *(uint *)(*(int *)this + -0xc);
      uVar3 = *(int *)((string *)(piVar2 + iVar1 * 3 + -1) + 8) + uStack_24;
      if (uVar4 < uVar3) {
                    /* WARNING: Subroutine does not return */
        __throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",
                   uVar3,uVar4);
      }
      std::string::_M_mutate((string *)this,uVar3,uVar4 - uVar3,0);
    }
  }
  if ((*(int *)(*(char **)param_1 + -0xc) != 0) && (**(char **)param_1 != '.')) {
    _M_concat(this,1,".");
  }
  operator+=(this,param_1);
  return this;
}
