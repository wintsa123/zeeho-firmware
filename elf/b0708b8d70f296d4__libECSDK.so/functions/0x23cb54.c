// 功能：实现 substr：处理相关业务逻辑；调用 std::__cxx11::string::substr、__throw_out_of_range_fmt、__pos、size、_M_construct<char_const*>，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，读写参数对象字段。
// 名称：substr
// 地址：0x23cb54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::substr(unsigned int, unsigned int) const */

uint std::__cxx11::string::substr(uint param_1,uint param_2)

{
  uint in_r2;
  uint in_r3;
  uint uVar1;

  if (*(uint *)(param_2 + 4) < in_r2) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",in_r2
               ,*(uint *)(param_2 + 4));
  }
  *(uint *)param_1 = param_1 + 8;
  uVar1 = *(uint *)(param_2 + 4);
  if (uVar1 < in_r2) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::basic_string"
               ,in_r2,uVar1);
  }
  uVar1 = uVar1 - in_r2;
  if (in_r3 < uVar1) {
    uVar1 = in_r3;
  }
  _M_construct<char_const*>(param_1,*(int *)param_2 + in_r2,*(int *)param_2 + in_r2 + uVar1,0);
  return param_1;
}
