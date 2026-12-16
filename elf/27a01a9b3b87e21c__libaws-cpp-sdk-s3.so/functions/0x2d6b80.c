// 功能：实现 Put<Aws::S3::S3ExpressIdentity&>：设置、写入或发送数据；调用 find、Aws::Utils::DateTime::Now、end、size、Prune，根据条件分支处理，读写参数对象字段。
// 名称：Put<Aws::S3::S3ExpressIdentity&>
// 地址：0x2d6b80
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Put<Aws::S3::S3ExpressIdentity&>(std::__cxx11::string const&,
   Aws::S3::S3ExpressIdentity&, std::chrono::duration<long long, std::ratio<1ll, 1000ll> >) */

void Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::
     Put<Aws::S3::S3ExpressIdentity&>
               (map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
                *param_1,string *param_2,type *param_3)

{
  int iVar1;
  S3ExpressIdentity *pSVar2;
  uint uVar3;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_9c;
  duration adStack_98 [20];
  undefined4 local_84;
  string asStack_80 [8];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  S3ExpressIdentity aSStack_68 [88];

  local_9c = std::
             map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
             ::find(param_1,param_2);
  Aws::Utils::DateTime::Now();
  Aws::Utils::DateTime::operator+((DateTime *)&local_b0,adStack_98);
  local_84 = std::
             map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
             ::end(param_1);
  iVar1 = std::operator!=((_Rb_tree_iterator *)&local_9c,(_Rb_tree_iterator *)&local_84);
  if (iVar1 == 0) {
    uVar3 = std::
            map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
            ::size(param_1);
    if (*(uint *)(param_1 + 0x18) <= uVar3) {
      Prune((Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> *)param_1);
    }
    local_78 = local_b0;
    uStack_74 = uStack_ac;
    uStack_70 = local_a8;
    uStack_6c = uStack_a4;
    pSVar2 = std::forward<Aws::S3::S3ExpressIdentity&>(param_3);
    S3::S3ExpressIdentity::S3ExpressIdentity(aSStack_68,pSVar2);
    std::
    map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
    ::
    emplace<std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>
              (asStack_80,(Value *)param_1);
    Value::~Value((Value *)&local_78);
  }
  else {
    iVar1 = std::
            _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
            ::operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
                          *)&local_9c);
    pSVar2 = std::forward<Aws::S3::S3ExpressIdentity&>(param_3);
    S3::S3ExpressIdentity::operator=((S3ExpressIdentity *)(iVar1 + 0x28),pSVar2);
    iVar1 = std::
            _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
            ::operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
                          *)&local_9c);
    *(undefined4 *)(iVar1 + 0x18) = local_b0;
    *(undefined4 *)(iVar1 + 0x1c) = uStack_ac;
    *(undefined1 *)(iVar1 + 0x20) = (undefined1)local_a8;
  }
  return;
}
