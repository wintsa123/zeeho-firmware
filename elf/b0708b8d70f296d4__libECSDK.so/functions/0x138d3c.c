// 功能：析构 OTAManager 对象。
// 名称：~OTAManager
// 地址：0x138d3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::~OTAManager() */

OTAManager * __thiscall CarbitECSDK::OTAManager::~OTAManager(OTAManager *this)

{
  std::__cxx11::
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  ::_M_clear((_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
              *)(this + 0x250));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x220));
  std::__cxx11::
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  ::_M_clear((_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
              *)(this + 0x1f8));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x1c8));
  std::__cxx11::
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  ::_M_clear((_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
              *)(this + 0x1a0));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x170));
  std::__cxx11::
  _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
  ::_M_clear((_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
              *)(this + 0x148));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x118));
  std::__cxx11::
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>>>
  ::_M_clear((_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>>>
              *)(this + 0xf0));
  std::__cxx11::
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  ::_M_clear((_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
              *)(this + 0xcc));
  std::__cxx11::
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
  _M_clear((_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            *)(this + 0x84));
  std::__cxx11::
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
  _M_clear((_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            *)(this + 0x78));
  std::__cxx11::
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
  _M_clear((_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            *)(this + 0x6c));
  std::__cxx11::
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
  _M_clear((_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            *)(this + 0x60));
  std::__cxx11::
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
  _M_clear((_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            *)(this + 0x54));
  std::__cxx11::
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
  _M_clear((_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            *)(this + 0x48));
  if (*(OTAManager **)(this + 0x30) != this + 0x38) {
    operator_delete(*(OTAManager **)(this + 0x30));
  }
  if (*(OTAManager **)(this + 0x18) != this + 0x20) {
    operator_delete(*(OTAManager **)(this + 0x18));
  }
  if (*(OTAManager **)this != this + 8) {
    operator_delete(*(OTAManager **)this);
  }
  return this;
}
