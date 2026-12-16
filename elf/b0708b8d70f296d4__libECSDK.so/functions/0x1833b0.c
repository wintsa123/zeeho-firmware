// 功能：构造 ECHandler 对象。
// 名称：ECHandler
// 地址：0x1833b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECHandler::ECHandler(std::function<int (std::shared_ptr<CarbitECSDK::AEvent>
   const&)>, std::__cxx11::string const&) */

ECHandler * __thiscall
CarbitECSDK::ECHandler::ECHandler(ECHandler *this,int param_2,string *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 local_30;
  undefined4 uStack_2c;
  code *local_28;
  undefined4 local_24;

  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  ECLoop::ECLoop((ECLoop *)this);
  *(undefined ***)this = &PTR_loopEvent_003229c0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                       *)(this + 0x2c),0);
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  std::condition_variable::condition_variable((condition_variable *)(this + 0x70));
  pcVar5 = *(code **)(param_2 + 8);
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  local_28 = (code *)0x0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(ECHandler **)(this + 0xe8) = this + 0xe0;
  *(ECHandler **)(this + 0xec) = this + 0xe0;
  if (pcVar5 == (code *)0x0) {
    *(undefined4 *)(this + 0xa0) = local_30;
    *(undefined4 *)(this + 0xa4) = uStack_2c;
    *(undefined4 *)(this + 0xa8) = 0;
    *(undefined4 *)(this + 0xac) = local_24;
    uVar3 = local_30;
    uVar4 = uStack_2c;
    uVar1 = local_30;
    uVar2 = uStack_2c;
  }
  else {
    (*pcVar5)(&local_30,param_2,2);
    local_28 = *(code **)(this + 0xa8);
    uVar1 = *(undefined4 *)(this + 0xa0);
    uVar2 = *(undefined4 *)(this + 0xa4);
    uVar4 = *(undefined4 *)(param_2 + 8);
    uVar3 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(this + 0xa0) = local_30;
    *(undefined4 *)(this + 0xa4) = uStack_2c;
    local_24 = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(this + 0xa8) = uVar4;
    *(undefined4 *)(this + 0xac) = uVar3;
    uVar3 = local_30;
    uVar4 = uStack_2c;
    if (local_28 != (code *)0x0) {
      local_30 = uVar1;
      uStack_2c = uVar2;
      (*local_28)(&local_30,&local_30,3);
      uVar1 = local_30;
      uVar2 = uStack_2c;
    }
  }
  uStack_2c = uVar2;
  local_30 = uVar1;
  pcVar5 = *(code **)(this + 0xb8);
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(this + 0xb0,this + 0xb0,3,pcVar5,uVar3,uVar4);
    *(undefined4 *)(this + 0xb8) = 0;
    *(undefined4 *)(this + 0xbc) = 0;
  }
  std::__cxx11::string::_M_assign((string *)(this + 0xc),param_3);
  this[0xc0] = (ECHandler)0x0;
  return this;
}
