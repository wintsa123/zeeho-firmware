// 功能：构造 CurlHandleContainer 对象。
// 名称：CurlHandleContainer
// 地址：0x326968
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::CurlHandleContainer::CurlHandleContainer(unsigned int, long, long, bool, unsigned
   long, long, unsigned long, Aws::Http::Version) */

CurlHandleContainer * __thiscall
Aws::Http::CurlHandleContainer::CurlHandleContainer
          (CurlHandleContainer *this,uint param_1,undefined4 param_2,undefined4 param_3,
          CurlHandleContainer param_4,undefined4 param_5,undefined4 param_6,undefined4 param_7,
          undefined4 param_9)

{
  bool bVar1;
  int iVar2;
  ostream *this_00;
  ostringstream aoStack_dc [200];
  int *local_14;

  Utils::ExclusiveOwnershipResourceManager<void*>::ExclusiveOwnershipResourceManager
            ((ExclusiveOwnershipResourceManager<void*> *)this);
  *(uint *)(this + 0x60) = param_1;
  *(undefined4 *)(this + 100) = param_2;
  *(undefined4 *)(this + 0x68) = param_3;
  this[0x6c] = param_4;
  *(undefined4 *)(this + 0x70) = param_5;
  *(undefined4 *)(this + 0x74) = param_6;
  *(undefined4 *)(this + 0x78) = param_7;
  *(undefined4 *)(this + 0x7c) = 0;
  std::mutex::mutex((mutex *)(this + 0x80));
  *(undefined4 *)(this + 0x98) = param_9;
  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 4)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_dc);
    this_00 = std::operator<<((ostream *)aoStack_dc,"Initializing CurlHandleContainer with size ");
    std::ostream::operator<<(this_00,param_1);
    (**(code **)(*local_14 + 0x14))(local_14,4,DAT_00671584,aoStack_dc);
    std::__cxx11::ostringstream::~ostringstream(aoStack_dc);
  }
  return this;
}
