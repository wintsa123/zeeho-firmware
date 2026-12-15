// 功能：实现 replace：处理相关业务逻辑；调用 std::__cxx11::string::replace、strlen、__throw_out_of_range_fmt、__pos、size，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，返回处理结果。
// 名称：replace
// 地址：0x41d09f60
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::replace(unsigned int, unsigned int, char const*) */

void __thiscall std::__cxx11::string::replace(string *this,uint param_1,uint param_2,char *param_3)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;

  sVar1 = strlen(param_3);
  uVar2 = *(uint *)(this + 4);
  if (uVar2 < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               param_1,uVar2);
  }
  uVar3 = uVar2 - param_1;
  if (param_2 <= uVar2 - param_1) {
    uVar3 = param_2;
  }
  _M_replace(this,param_1,uVar3,param_3,sVar1);
  return;
}
