// 功能：析构 CurlHandleContainer 对象。
// 名称：~CurlHandleContainer
// 地址：0x326a58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::CurlHandleContainer::~CurlHandleContainer() */

CurlHandleContainer * __thiscall
Aws::Http::CurlHandleContainer::~CurlHandleContainer(CurlHandleContainer *this)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  ostream *this_00;
  ostringstream aoStack_fc [200];
  undefined4 local_34;
  undefined4 local_30;
  vector<void*,std::allocator<void*>> avStack_2c [12];
  int *local_20;
  void *local_1c;
  vector<void*,std::allocator<void*>> *local_18;
  int *local_14;

  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 4)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_fc);
    std::operator<<((ostream *)aoStack_fc,"Cleaning up CurlHandleContainer.");
    (**(code **)(*local_14 + 0x14))(local_14,4,DAT_00671584,aoStack_fc);
    std::__cxx11::ostringstream::~ostringstream(aoStack_fc);
  }
  Utils::ExclusiveOwnershipResourceManager<void*>::ShutdownAndWait((uint)avStack_2c);
  local_18 = avStack_2c;
  local_30 = std::vector<void*,std::allocator<void*>>::begin(local_18);
  local_34 = std::vector<void*,std::allocator<void*>>::end(local_18);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_30,(__normal_iterator *)&local_34), bVar1) {
    puVar3 = (undefined4 *)
             __gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>::
             operator*((__normal_iterator<void**,std::vector<void*,std::allocator<void*>>> *)
                       &local_30);
    local_1c = (void *)*puVar3;
    local_20 = (int *)Utils::Logging::GetLogSystem();
    if ((local_20 == (int *)0x0) || (iVar2 = (**(code **)(*local_20 + 8))(local_20), iVar2 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_fc);
      this_00 = std::operator<<((ostream *)aoStack_fc,"Cleaning up ");
      std::ostream::operator<<(this_00,local_1c);
      (**(code **)(*local_20 + 0x14))(local_20,5,DAT_00671584,aoStack_fc);
      std::__cxx11::ostringstream::~ostringstream(aoStack_fc);
    }
    curl_easy_cleanup(local_1c);
    __gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>::operator++
              ((__normal_iterator<void**,std::vector<void*,std::allocator<void*>>> *)&local_30);
  }
  std::vector<void*,std::allocator<void*>>::~vector(avStack_2c);
  Utils::ExclusiveOwnershipResourceManager<void*>::~ExclusiveOwnershipResourceManager
            ((ExclusiveOwnershipResourceManager<void*> *)this);
  return this;
}
