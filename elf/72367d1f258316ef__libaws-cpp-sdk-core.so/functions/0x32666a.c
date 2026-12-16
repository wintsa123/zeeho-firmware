// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_m<std::__cxx11::string*,std::__cxx11::string*>
// 地址：0x32666a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string* std::__copy_move<true, false,
   std::random_access_iterator_tag>::__copy_m<std::__cxx11::string*,
   std::__cxx11::string*>(std::__cxx11::string*, std::__cxx11::string*, std::__cxx11::string*) */

string * std::__copy_move<true,false,std::random_access_iterator_tag>::
         __copy_m<std::__cxx11::string*,std::__cxx11::string*>
                   (string *param_1,string *param_2,string *param_3)

{
  type *ptVar1;
  string *local_1c;
  string *local_14;
  int local_c;

  local_1c = param_3;
  local_14 = param_1;
  for (local_c = ((int)param_2 - (int)param_1 >> 3) * -0x55555555; 0 < local_c;
      local_c = local_c + -1) {
    ptVar1 = move<std::__cxx11::string&>(local_14);
    std::__cxx11::string::operator=(local_1c,(string *)ptVar1);
    local_14 = local_14 + 0x18;
    local_1c = local_1c + 0x18;
  }
  return local_1c;
}
