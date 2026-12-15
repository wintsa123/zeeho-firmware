// 功能：实现 assign：设置、写入或发送数据；调用 std::__cxx11::wstring::assign、__throw_out_of_range_fmt、__pos、size、_M_replace，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，读写参数对象字段。
// 名称：assign
// 地址：0x41d18f2c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::assign(std::__cxx11::wstring const&, unsigned int, unsigned int) */

void __thiscall
std::__cxx11::wstring::assign(wstring *this,wstring *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::assign",
               param_2,uVar1);
  }
  uVar2 = uVar1 - param_2;
  if (param_3 <= uVar1 - param_2) {
    uVar2 = param_3;
  }
  _M_replace(this,0,*(uint *)(this + 4),(wchar_t *)(*(int *)param_1 + param_2 * 4),uVar2);
  return;
}
