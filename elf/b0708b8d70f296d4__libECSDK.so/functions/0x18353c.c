// 功能：构造 ECHandler 对象。
// 名称：ECHandler
// 地址：0x18353c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECHandler::ECHandler(std::function<int (std::shared_ptr<CarbitECSDK::AEvent>
   const&)>, std::function<void (bool)>, std::__cxx11::string const&) */

ECHandler * __thiscall
CarbitECSDK::ECHandler::ECHandler(ECHandler *this,int param_2,int param_3,string *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_48;
  undefined4 uStack_44;
  code *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  code *local_30;
  undefined4 local_2c;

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
  pcVar3 = *(code **)(param_2 + 8);
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  local_40 = (code *)0x0;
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
  if (pcVar3 == (code *)0x0) {
    *(undefined4 *)(this + 0xa0) = local_48;
    *(undefined4 *)(this + 0xa4) = uStack_44;
    local_38 = local_48;
    uStack_34 = uStack_44;
    *(undefined4 *)(this + 0xa8) = 0;
    *(undefined4 *)(this + 0xac) = local_3c;
  }
  else {
    (*pcVar3)(&local_48,param_2,2);
    local_40 = *(code **)(this + 0xa8);
    uVar4 = *(undefined4 *)(param_2 + 0xc);
    local_38 = local_48;
    uStack_34 = uStack_44;
    uVar1 = *(undefined4 *)(this + 0xa0);
    uVar2 = *(undefined4 *)(this + 0xa4);
    uVar5 = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(this + 0xa0) = local_48;
    *(undefined4 *)(this + 0xa4) = uStack_44;
    local_3c = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(this + 0xa8) = uVar5;
    *(undefined4 *)(this + 0xac) = uVar4;
    local_48 = uVar1;
    uStack_44 = uVar2;
    if (local_40 != (code *)0x0) {
      (*local_40)(&local_48,&local_48,3);
    }
  }
  local_30 = (code *)0x0;
  uVar1 = 0;
  if (*(code **)(param_3 + 8) != (code *)0x0) {
    (**(code **)(param_3 + 8))(&local_38,param_3,2);
    uVar1 = *(undefined4 *)(param_3 + 8);
    local_2c = *(undefined4 *)(param_3 + 0xc);
  }
  local_48 = local_38;
  uStack_44 = uStack_34;
  uVar2 = *(undefined4 *)(this + 0xb0);
  uVar4 = *(undefined4 *)(this + 0xb4);
  *(undefined4 *)(this + 0xb0) = local_38;
  *(undefined4 *)(this + 0xb4) = uStack_34;
  local_30 = *(code **)(this + 0xb8);
  uVar5 = *(undefined4 *)(this + 0xbc);
  *(undefined4 *)(this + 0xb8) = uVar1;
  *(undefined4 *)(this + 0xbc) = local_2c;
  local_38 = uVar2;
  uStack_34 = uVar4;
  local_2c = uVar5;
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_38,&local_38,3);
  }
  std::__cxx11::string::_M_assign((string *)(this + 0xc),param_4);
  this[0xc0] = (ECHandler)0x0;
  return this;
}
