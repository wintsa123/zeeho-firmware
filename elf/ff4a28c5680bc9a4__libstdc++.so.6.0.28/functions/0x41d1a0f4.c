// 功能：实现 substr：处理相关业务逻辑；调用 std::__cxx11::wstring::substr、__throw_out_of_range_fmt、__pos、size、_M_construct<wchar_t_const*>，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，读写参数对象字段。
// 名称：substr
// 地址：0x41d1a0f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::substr(unsigned int, unsigned int) const */

uint std::__cxx11::wstring::substr(uint param_1,uint param_2)

{
  int iVar1;
  uint in_r2;
  uint in_r3;
  uint uVar2;
  uint uVar3;

  uVar2 = *(uint *)(param_2 + 4);
  if (uVar2 < in_r2) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",in_r2
               ,uVar2);
  }
  *(uint *)param_1 = param_1 + 8;
  uVar3 = uVar2 - in_r2;
  if (in_r3 <= uVar2 - in_r2) {
    uVar3 = in_r3;
  }
  iVar1 = *(int *)param_2 + in_r2 * 4;
  _M_construct<wchar_t_const*>(param_1,iVar1,iVar1 + uVar3 * 4,0);
  return param_1;
}
