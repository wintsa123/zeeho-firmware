// 功能：实现 GetS3ExpressIdentity：查询、读取或获取所需数据；调用 Aws::S3::DefaultS3ExpressIdentityProvider::GetS3ExpressIdentity、allocator、std::__cxx11::string::string、find、std::__cxx11::string::~string，使用字符串 "bucketName"，并访问全局量 LAB_001c9b7a，根据条件分支处理。
// 名称：GetS3ExpressIdentity
// 地址：0x1c98c4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::DefaultS3ExpressIdentityProvider::GetS3ExpressIdentity(std::shared_ptr<Aws::Http::ServiceSpecificParameters>
   const&) */

shared_ptr * Aws::S3::DefaultS3ExpressIdentityProvider::GetS3ExpressIdentity(shared_ptr *param_1)

{
  bool bVar1;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar2;
  int iVar3;
  mutex *pmVar4;
  ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> *this;
  duration *pdVar5;
  undefined4 uVar6;
  int in_r1;
  __shared_ptr_access<Aws::Http::ServiceSpecificParameters,(__gnu_cxx::_Lock_policy)2,false,false>
  *in_r2;
  longlong lVar7;
  ostringstream aoStack_288 [200];
  S3ExpressIdentity aSStack_1c0 [92];
  lock_guard<std::mutex> alStack_164 [4];
  undefined4 local_160;
  string asStack_15c [24];
  allocator aaStack_144 [4];
  undefined4 local_140;
  string asStack_13c [24];
  allocator aaStack_124 [4];
  string asStack_120 [24];
  allocator aaStack_108 [4];
  string asStack_104 [24];
  allocator aaStack_ec [4];
  DateTime aDStack_e8 [16];
  string asStack_d8 [8];
  DateTime aDStack_d0 [16];
  duration<long_long,std::ratio<1ll,1000ll>> adStack_c0 [8];
  duration<long_long,std::ratio<60ll,1ll>> adStack_b8 [12];
  int local_ac;
  DateTime aDStack_a8 [16];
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
  std::__cxx11::string::string(asStack_15c,"bucketName",aaStack_144);
  local_160 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(pmVar2,asStack_15c);
  std::__cxx11::string::~string(asStack_15c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_144);
  pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)std::
              __shared_ptr_access<Aws::Http::ServiceSpecificParameters,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(in_r2);
  local_140 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(pmVar2);
  iVar3 = std::operator==((_Rb_tree_iterator *)&local_160,(_Rb_tree_iterator *)&local_140);
  if (iVar3 != 0) {
    local_20 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_20 == (int *)0x0) || (iVar3 = (**(code **)(*local_20 + 8))(local_20), iVar3 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_288);
      std::operator<<((ostream *)aoStack_288,"property bucketName Required to make call");
      (**(code **)(*local_20 + 0x14))(local_20,2,"S3ExpressIdentityProvider",aoStack_288);
      std::__cxx11::ostringstream::~ostringstream(aoStack_288);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_13c,"",aaStack_124);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_120,"",aaStack_108);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_104,"",aaStack_ec);
    Aws::Utils::DateTime::DateTime(aDStack_e8);
    S3ExpressIdentity::S3ExpressIdentity
              ((S3ExpressIdentity *)param_1,asStack_13c,asStack_120,asStack_104,aDStack_e8);
    std::__cxx11::string::~string(asStack_104);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_ec);
    std::__cxx11::string::~string(asStack_120);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_108);
    std::__cxx11::string::~string(asStack_13c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_124);
    return param_1;
  }
  std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator->
            ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
             &local_160);
  S3ExpressIdentityProvider::GetMutexForBucketName(asStack_d8);
  pmVar4 = (mutex *)std::__shared_ptr_access<std::mutex,(__gnu_cxx::_Lock_policy)2,false,false>::
                    operator*((__shared_ptr_access<std::mutex,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)asStack_d8);
  std::lock_guard<std::mutex>::lock_guard(alStack_164,pmVar4);
  std::shared_ptr<std::mutex>::~shared_ptr((shared_ptr<std::mutex> *)asStack_d8);
  S3ExpressIdentity::S3ExpressIdentity(aSStack_1c0);
  this = (ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> *)
         std::
         __shared_ptr_access<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,(__gnu_cxx::_Lock_policy)2,false,false>
         ::operator->((__shared_ptr_access<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(in_r1 + 0x38));
  iVar3 = std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
          operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                      *)&local_160);
  local_19 = Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Get
                       (this,(string *)(iVar3 + 0x18),aSStack_1c0);
  if (local_19 == '\x01') {
    pdVar5 = (duration *)S3ExpressIdentity::getExpiration(aSStack_1c0);
    local_ac = 1;
    std::chrono::duration<long_long,std::ratio<60ll,1ll>>::duration<int,void>(adStack_b8,&local_ac);
    std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::
    duration<long_long,std::ratio<60ll,1ll>,void>(adStack_c0,adStack_b8);
    Aws::Utils::DateTime::operator-(aDStack_d0,pdVar5);
    Aws::Utils::DateTime::Now();
    iVar3 = Aws::Utils::DateTime::operator<(aDStack_d0,aDStack_a8);
    if (iVar3 == 0) {
      bVar1 = false;
      goto LAB_001c9b7a;
    }
  }
  bVar1 = true;
LAB_001c9b7a:
  if (bVar1) {
    std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator->
              ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
               &local_160);
    S3ExpressIdentityProvider::getIdentity(asStack_98);
    S3ExpressIdentity::operator=(aSStack_1c0,(S3ExpressIdentity *)asStack_98);
    S3ExpressIdentity::~S3ExpressIdentity((S3ExpressIdentity *)asStack_98);
    uVar6 = std::
            __shared_ptr_access<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->((__shared_ptr_access<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)(in_r1 + 0x38));
    iVar3 = std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
            operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                        *)&local_160);
    S3ExpressIdentity::getExpiration(aSStack_1c0);
    lVar7 = Aws::Utils::DateTime::Millis();
    Aws::Utils::DateTime::Now();
    local_38 = Aws::Utils::DateTime::Millis();
    local_38 = lVar7 - local_38;
    std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::duration<long_long,void>
              ((duration<long_long,std::ratio<1ll,1000ll>> *)&local_40,&local_38);
    Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::
    Put<Aws::S3::S3ExpressIdentity&>(uVar6,iVar3 + 0x18,aSStack_1c0,uStack_3c,local_40,uStack_3c);
  }
  S3ExpressIdentity::S3ExpressIdentity((S3ExpressIdentity *)param_1,aSStack_1c0);
  S3ExpressIdentity::~S3ExpressIdentity(aSStack_1c0);
  std::lock_guard<std::mutex>::~lock_guard(alStack_164);
  return param_1;
}
