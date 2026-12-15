// 功能：实现 GetWithDefault<std::__cxx11::string,std::__cxx11::string>：查询、读取或获取所需数据；调用 Aws::GetWithDefault<std::__cxx11::string, std::__cxx11::string >、Aws::GetWithDefault<std::__cxx11::string,std::__cxx11::string>、find、end、std::__cxx11::string::string，根据条件分支处理。
// 名称：GetWithDefault<std::__cxx11::string,std::__cxx11::string>
// 地址：0x2bd248
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string Aws::GetWithDefault<std::__cxx11::string, std::__cxx11::string
   >(std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&,
   std::__cxx11::string const&, std::__cxx11::string&&) */

Aws * __thiscall
Aws::GetWithDefault<std::__cxx11::string,std::__cxx11::string>
          (Aws *this,map *param_1,string *param_2,string *param_3)

{
  int iVar1;
  string *psVar2;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)param_1,param_2);
  local_c = std::
            map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::end((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)param_1);
  iVar1 = std::operator==((_Rb_tree_const_iterator *)&local_10,(_Rb_tree_const_iterator *)&local_c);
  if (iVar1 == 0) {
    iVar1 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_10);
    std::__cxx11::string::string((string *)this,(string *)(iVar1 + 0x18));
  }
  else {
    psVar2 = std::forward<std::__cxx11::string>((type *)param_3);
    std::__cxx11::string::string((string *)this,psVar2);
  }
  return this;
}
