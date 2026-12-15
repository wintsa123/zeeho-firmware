// 功能：实现 _M_create：初始化、分配或创建对象并建立所需关联；调用 std::__cxx11::wstring::_M_create、__throw_length_error、operator_new，使用字符串 "basic_string::_M_create"，并访问全局量 LAB_41c9924c，根据条件分支处理。
// 名称：_M_create
// 地址：0x41d18388
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_M_create(unsigned int&, unsigned int) */

void __thiscall std::__cxx11::wstring::_M_create(wstring *this,uint *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = *param_1;
  if (0xfffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::_M_create");
  }
  if ((param_2 < uVar1) && (uVar3 = param_2 << 1, uVar1 < param_2 << 1)) {
    if (0xfffffff < uVar3) {
      iVar2 = 0x10000000;
      *param_1 = 0xfffffff;
      goto LAB_41c9924c;
    }
    *param_1 = uVar3;
    uVar1 = uVar3;
  }
  iVar2 = uVar1 + 1;
LAB_41c9924c:
  operator_new(iVar2 << 2);
  return;
}
