// 功能：实现 Transform：转换、编码或序列化数据；调用 Value、begin、end、operator、Value::~Value，根据条件分支处理，包含循环遍历。
// 名称：Transform
// 地址：0x2d7362
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Transform(std::function<Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value (std::__cxx11::string const&,
   Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value&)>) */

void __thiscall
Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Transform
          (Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> *this,Value *param_2)

{
  int iVar1;
  undefined4 local_80;
  undefined4 local_7c;
  string asStack_78 [104];

  local_80 = std::
             map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
             ::begin((map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
                      *)this);
  while( true ) {
    local_7c = std::
               map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
               ::end((map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
                      *)this);
    iVar1 = std::operator!=((_Rb_tree_iterator *)&local_80,(_Rb_tree_iterator *)&local_7c);
    if (iVar1 == 0) break;
    iVar1 = std::
            _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
            ::operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
                          *)&local_80);
    std::
    _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
    ::operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
                  *)&local_80);
    std::
    _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
    ::operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
                  *)&local_80);
    std::
    function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value&)>
    ::operator()(asStack_78,param_2);
    Value::operator=((Value *)(iVar1 + 0x18),(Value *)asStack_78);
    Value::~Value((Value *)asStack_78);
    std::
    _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
    ::operator++((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
                  *)&local_80);
  }
  return;
}
