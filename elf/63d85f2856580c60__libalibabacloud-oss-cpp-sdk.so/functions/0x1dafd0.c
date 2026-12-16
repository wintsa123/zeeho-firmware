// 功能：实现 transform<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<c…：转换、编码或序列化数据；包含循环遍历，返回处理结果。
// 名称：transform<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,int(*)(int)>
// 地址：0x1dafd0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char*, std::__cxx11::string >
   std::transform<__gnu_cxx::__normal_iterator<char*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char*, std::__cxx11::string >, int
   (*)(int)>(__gnu_cxx::__normal_iterator<char*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char*, std::__cxx11::string >, __gnu_cxx::__normal_iterator<char*,
   std::__cxx11::string >, int (*)(int)) */

undefined4
std::
transform<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,int(*)(int)>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];

  local_1c = param_3;
  local_18 = param_2;
  local_14[0] = param_1;
  while (bVar1 = __gnu_cxx::operator!=((__normal_iterator *)local_14,(__normal_iterator *)&local_18)
        , bVar1) {
    puVar3 = (undefined1 *)
             __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator*
                       ((__normal_iterator<char*,std::__cxx11::string> *)local_14);
    uVar2 = (*param_4)(*puVar3);
    puVar3 = (undefined1 *)
             __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator*
                       ((__normal_iterator<char*,std::__cxx11::string> *)&local_1c);
    *puVar3 = uVar2;
    __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator++
              ((__normal_iterator<char*,std::__cxx11::string> *)local_14);
    __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator++
              ((__normal_iterator<char*,std::__cxx11::string> *)&local_1c);
  }
  return local_1c;
}
