// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 operator_delete、memset、google::protobuf::internal::Mutex::~Mutex、_Hashtable、google::protobuf::MessageFactory::~MessageFactory，操作全局量 PTR_FUN_00088d0c_1_000bec74，根据条件分支处理，包含循环遍历。
// 名称：FUN_00088d0c
// 地址：0x88d0c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

MessageFactory * FUN_00088d0c(MessageFactory *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;

  *(undefined ***)param_1 = &PTR_FUN_00088d0c_1_000bec74;
  puVar1 = *(void **)(param_1 + 0x2c);
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = pvVar2;
  }
  memset(*(void **)(param_1 + 0x24),0,*(int *)(param_1 + 0x28) << 2);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  if (*(MessageFactory **)(param_1 + 0x24) != param_1 + 0x3c) {
    operator_delete(*(MessageFactory **)(param_1 + 0x24));
  }
  google::protobuf::internal::Mutex::~Mutex((Mutex *)(param_1 + 0x20));
  std::
  _Hashtable<char_const*,std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>,std::allocator<std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  ::~_Hashtable((_Hashtable<char_const*,std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>,std::allocator<std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                 *)(param_1 + 4));
  google::protobuf::MessageFactory::~MessageFactory(param_1);
  return param_1;
}
