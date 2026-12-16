// 功能：实现 GetS3ExpressIdentity：查询、读取或获取所需数据；调用 Aws::S3::DefaultAsyncS3ExpressIdentityProvider::GetS3ExpressIdentity、allocator、std::__cxx11::string::string、find、std::__cxx11::string::~string，使用字符串 "bucketName"，根据条件分支处理，返回处理结果。
// 名称：GetS3ExpressIdentity
// 地址：0x1ca102
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::DefaultAsyncS3ExpressIdentityProvider::GetS3ExpressIdentity(std::shared_ptr<Aws::Http::ServiceSpecificParameters>
   const&) */

shared_ptr *
Aws::S3::DefaultAsyncS3ExpressIdentityProvider::GetS3ExpressIdentity(shared_ptr *param_1)

{
  bool bVar1;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar2;
  int iVar3;
  mutex *pmVar4;
  ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> *this;
  undefined4 uVar5;
  string *in_r1;
  __shared_ptr_access<Aws::Http::ServiceSpecificParameters,(__gnu_cxx::_Lock_policy)2,false,false>
  *in_r2;
  longlong lVar6;
  ostringstream aoStack_250 [200];
  S3ExpressIdentity aSStack_188 [92];
  lock_guard<std::mutex> alStack_12c [4];
  undefined4 local_128;
  string asStack_124 [24];
  allocator aaStack_10c [4];
  undefined4 local_108;
  string asStack_104 [24];
  allocator aaStack_ec [4];
  string asStack_e8 [24];
  allocator aaStack_d0 [4];
  string asStack_cc [24];
  allocator aaStack_b4 [4];
  DateTime aDStack_b0 [16];
  string asStack_a0 [8];
  string asStack_98 [88];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  int *local_20;
  char local_19;

  pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)std::
              __shared_ptr_access<Aws::Http::ServiceSpecificParameters,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(in_r2);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_124,"bucketName",aaStack_10c);
  local_128 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(pmVar2,asStack_124);
  std::__cxx11::string::~string(asStack_124);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_10c);
  pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)std::
              __shared_ptr_access<Aws::Http::ServiceSpecificParameters,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(in_r2);
  local_108 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(pmVar2);
  iVar3 = std::operator==((_Rb_tree_iterator *)&local_128,(_Rb_tree_iterator *)&local_108);
  if (iVar3 == 0) {
    std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator->
              ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
               &local_128);
    threadSafeKeyInsert(in_r1);
    std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator->
              ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
               &local_128);
    S3ExpressIdentityProvider::GetMutexForBucketName(asStack_a0);
    pmVar4 = (mutex *)std::__shared_ptr_access<std::mutex,(__gnu_cxx::_Lock_policy)2,false,false>::
                      operator*((__shared_ptr_access<std::mutex,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)asStack_a0);
    std::lock_guard<std::mutex>::lock_guard(alStack_12c,pmVar4);
    std::shared_ptr<std::mutex>::~shared_ptr((shared_ptr<std::mutex> *)asStack_a0);
    S3ExpressIdentity::S3ExpressIdentity(aSStack_188);
    this = (ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> *)
           std::
           __shared_ptr_access<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(in_r1 + 0x38));
    iVar3 = std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
            operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                        *)&local_128);
    local_19 = Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Get
                         (this,(string *)(iVar3 + 0x18),aSStack_188);
    if (local_19 != '\x01') {
      std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator->
                ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
                 &local_128);
      S3ExpressIdentityProvider::getIdentity(asStack_98);
      S3ExpressIdentity::operator=(aSStack_188,(S3ExpressIdentity *)asStack_98);
      S3ExpressIdentity::~S3ExpressIdentity((S3ExpressIdentity *)asStack_98);
      uVar5 = std::
              __shared_ptr_access<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(in_r1 + 0x38));
      iVar3 = std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
              operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_128);
      S3ExpressIdentity::getExpiration(aSStack_188);
      lVar6 = Aws::Utils::DateTime::Millis();
      Aws::Utils::DateTime::Now();
      local_38 = Aws::Utils::DateTime::Millis();
      local_38 = lVar6 - local_38;
      std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::duration<long_long,void>
                ((duration<long_long,std::ratio<1ll,1000ll>> *)&local_40,&local_38);
      Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::
      Put<Aws::S3::S3ExpressIdentity&>(uVar5,iVar3 + 0x18,aSStack_188,uStack_3c,local_40,uStack_3c);
    }
    S3ExpressIdentity::S3ExpressIdentity((S3ExpressIdentity *)param_1,aSStack_188);
    S3ExpressIdentity::~S3ExpressIdentity(aSStack_188);
    std::lock_guard<std::mutex>::~lock_guard(alStack_12c);
  }
  else {
    local_20 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_20 == (int *)0x0) || (iVar3 = (**(code **)(*local_20 + 8))(local_20), iVar3 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_250);
      std::operator<<((ostream *)aoStack_250,"property bucketName Required to make call");
      (**(code **)(*local_20 + 0x14))(local_20,2,"S3ExpressIdentityProvider",aoStack_250);
      std::__cxx11::ostringstream::~ostringstream(aoStack_250);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_104,"",aaStack_ec);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_e8,"",aaStack_d0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_cc,"",aaStack_b4);
    Aws::Utils::DateTime::DateTime(aDStack_b0);
    S3ExpressIdentity::S3ExpressIdentity
              ((S3ExpressIdentity *)param_1,asStack_104,asStack_e8,asStack_cc,aDStack_b0);
    std::__cxx11::string::~string(asStack_cc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b4);
    std::__cxx11::string::~string(asStack_e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_d0);
    std::__cxx11::string::~string(asStack_104);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_ec);
  }
  return param_1;
}
