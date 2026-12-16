// 功能：实现 _M_create：初始化、分配或创建对象并建立所需关联；调用 std::__cxx11::string::_M_create、__throw_length_error、operator_new，使用字符串 "basic_string::_M_create"，根据条件分支处理，读写参数对象字段。
// 名称：_M_create
// 地址：0x23af10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::_M_create(unsigned int&, unsigned int) */

void __thiscall std::__cxx11::string::_M_create(string *this,uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *param_1;
  if ((int)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::_M_create");
  }
  if ((param_2 < uVar1) && (uVar2 = param_2 * 2, uVar1 < uVar2)) {
    if ((int)uVar2 < 0) {
      *param_1 = 0x7fffffff;
      uVar2 = 0x80000000;
    }
    else {
      *param_1 = uVar2;
      uVar2 = uVar2 + 1;
    }
  }
  else {
    uVar2 = uVar1 + 1;
  }
  operator_new(uVar2);
  return;
}
