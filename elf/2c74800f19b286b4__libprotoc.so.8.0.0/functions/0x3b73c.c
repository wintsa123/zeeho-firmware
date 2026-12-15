// 功能：实现 STLDeleteValues<google::protobuf::hash_map<std::__cxx11::string,google::protobuf::compiler::Comma…：清理、释放相关资源或注销对象；调用 std::equal_to<std::__cxx11::string > > >、google::protobuf::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>>>、clear，根据条件分支处…
// 名称：STLDeleteValues<google::protobuf::hash_map<std::__cxx11::string,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*,google::protobuf::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>>>
// 地址：0x3b73c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* void google::protobuf::STLDeleteValues<google::protobuf::hash_map<std::__cxx11::string,
   google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*,
   google::protobuf::hash<std::__cxx11::string >, std::equal_to<std::__cxx11::string > >
   >(google::protobuf::hash_map<std::__cxx11::string,
   google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*,
   google::protobuf::hash<std::__cxx11::string >, std::equal_to<std::__cxx11::string > >*) */

void google::protobuf::
     STLDeleteValues<google::protobuf::hash_map<std::__cxx11::string,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*,google::protobuf::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>>>
               (hash_map *param_1)

{
  int *piVar1;
  int *piVar2;

  if (param_1 == (hash_map *)0x0) {
    return;
  }
  for (piVar2 = *(int **)(param_1 + 8); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    piVar1 = (int *)piVar2[7];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  std::
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  ::clear((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
           *)param_1);
  return;
}
