// 功能：构造 DefaultAsyncS3ExpressIdentityProvider 对象。
// 名称：DefaultAsyncS3ExpressIdentityProvider
// 地址：0x1c9ce4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::DefaultAsyncS3ExpressIdentityProvider::DefaultAsyncS3ExpressIdentityProvider(Aws::S3::S3Client
   const&, std::shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity> >, std::chrono::duration<long long, std::ratio<60ll, 1ll> >) */

DefaultAsyncS3ExpressIdentityProvider * __thiscall
Aws::S3::DefaultAsyncS3ExpressIdentityProvider::DefaultAsyncS3ExpressIdentityProvider
          (DefaultAsyncS3ExpressIdentityProvider *this,S3Client *param_1,shared_ptr *param_3,
          undefined4 param_4,duration param_5)

{
  type *ptVar1;
  undefined1 uStack00000000;
  Aws aAStack_24 [4];
  thread atStack_20 [4];
  code *local_1c;
  undefined4 local_18;
  DefaultAsyncS3ExpressIdentityProvider *local_14;

  S3ExpressIdentityProvider::S3ExpressIdentityProvider((S3ExpressIdentityProvider *)this,param_1);
  *(undefined ***)this = &PTR_GetS3ExpressIdentity_00344b34;
  ptVar1 = std::
           move<std::shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>&>
                     (param_3);
  std::shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>::
  shared_ptr((shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>
              *)(this + 0x38),ptVar1);
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  set((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
       *)(this + 0x40));
  std::mutex::mutex((mutex *)(this + 0x58));
  std::unique_ptr<std::thread,Aws::Deleter<std::thread>>::unique_ptr<Aws::Deleter<std::thread>,void>
            ((unique_ptr<std::thread,Aws::Deleter<std::thread>> *)(this + 0x74));
  std::mutex::mutex((mutex *)(this + 0x78));
  std::condition_variable::condition_variable((condition_variable *)(this + 0x90));
  this[0x70] = (DefaultAsyncS3ExpressIdentityProvider)0x0;
  local_1c = refreshIdentities;
  local_18 = 0;
  local_14 = this;
  std::thread::
  thread<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>&,void>
            (atStack_20,(_func_void_duration *)&local_1c,&local_14,&param_5);
  MakeUnique<std::thread,std::thread>(aAStack_24,"S3ExpressIdentityProvider",atStack_20);
  std::unique_ptr<std::thread,Aws::Deleter<std::thread>>::operator=
            ((unique_ptr<std::thread,Aws::Deleter<std::thread>> *)(this + 0x74),aAStack_24);
  std::unique_ptr<std::thread,Aws::Deleter<std::thread>>::~unique_ptr
            ((unique_ptr<std::thread,Aws::Deleter<std::thread>> *)aAStack_24);
  std::thread::~thread(atStack_20);
  return this;
}
