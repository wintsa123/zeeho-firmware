// 功能：实现 _M_init_pretr1：初始化、分配或创建对象并建立所需关联；调用 std::random_device::_M_init_pretr1、__cxx11::string::compare、strtoul、__throw_runtime_error、random_device::_M_strtoul，使用字符串 "mt19937"，根据条件分支处理，返回处理结果。
// 名称：_M_init_pretr1
// 地址：0x41cba900
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::random_device::_M_init_pretr1(std::__cxx11::string const&) */

void __thiscall std::random_device::_M_init_pretr1(random_device *this,string *param_1)

{
  int iVar1;
  ulong uVar2;
  char *__nptr;
  char *local_14 [2];

  iVar1 = __cxx11::string::compare(param_1,"mt19937");
  uVar2 = 0x1571;
  if ((iVar1 != 0) &&
     ((__nptr = *(char **)param_1, uVar2 = strtoul(__nptr,local_14,0), *__nptr == '\0' ||
      (*local_14[0] != '\0')))) {
                    /* WARNING: Subroutine does not return */
    __throw_runtime_error("random_device::_M_strtoul(const std::string&)");
  }
  mersenne_twister_engine<unsigned_int,32u,624u,397u,31u,2567483615u,11u,4294967295u,7u,2636928640u,15u,4022730752u,18u,1812433253u>
  ::seed((mersenne_twister_engine<unsigned_int,32u,624u,397u,31u,2567483615u,11u,4294967295u,7u,2636928640u,15u,4022730752u,18u,1812433253u>
          *)this,uVar2);
  return;
}
