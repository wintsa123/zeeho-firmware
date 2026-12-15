// 功能：实现 Get：查询、读取或获取所需数据；调用 find、end、Aws::Utils::DateTime::Now，根据条件分支处理，返回处理结果。
// 名称：Get
// 地址：0x2d6ada
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Get(std::__cxx11::string
   const&, Aws::S3::S3ExpressIdentity&) const */

undefined4 __thiscall
Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Get
          (Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> *this,string *param_1,
          S3ExpressIdentity *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  DateTime aDStack_18 [16];

  local_20 = std::
             map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
             ::find((map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
                     *)this,param_1);
  local_1c = std::
             map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
             ::end((map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
                    *)this);
  iVar1 = std::operator==((_Rb_tree_const_iterator *)&local_20,(_Rb_tree_const_iterator *)&local_1c)
  ;
  if (iVar1 == 0) {
    Aws::Utils::DateTime::Now();
    iVar1 = std::
            _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
                          *)&local_20);
    iVar1 = Aws::Utils::DateTime::operator>(aDStack_18,(DateTime *)(iVar1 + 0x18));
    if (iVar1 == 0) {
      iVar1 = std::
              _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
              ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
                            *)&local_20);
      S3::S3ExpressIdentity::operator=(param_2,(S3ExpressIdentity *)(iVar1 + 0x28));
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
