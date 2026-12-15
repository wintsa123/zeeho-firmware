// 功能：构造 ECAudioPlayBuffer 对象。
// 名称：ECAudioPlayBuffer
// 地址：0x4047c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECAudioPlayBuffer::ECAudioPlayBuffer(ECSDKFrameWork::ECAudioPlayManage*,
   ECSDKFrameWork::ECAudioType, bool) */

ECAudioPlayBuffer * __thiscall
ECSDKFrameWork::ECAudioPlayBuffer::ECAudioPlayBuffer
          (ECAudioPlayBuffer *this,undefined4 param_1,undefined4 param_3,ECAudioPlayBuffer param_4)

{
  ECAudioDelay *pEVar1;
  undefined4 *puVar2;
  int *local_1c;

  *(undefined4 *)(this + 0x10) = param_1;
  this[0x14] = (ECAudioPlayBuffer)0x0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  this[0x15] = param_4;
  *(undefined4 *)this = param_3;
  std::condition_variable::condition_variable((condition_variable *)(this + 0x20));
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  pEVar1 = operator_new(0x18);
  ECAudioDelay::ECAudioDelay(pEVar1,param_3);
  *(ECAudioDelay **)(this + 0x70) = pEVar1;
  puVar2 = operator_new(4);
  *puVar2 = 0;
  local_1c = operator_new(0x10);
  local_1c[1] = (int)this;
  *local_1c = (int)&PTR___State_impl_000a1764;
  local_1c[3] = 0;
  local_1c[2] = (int)run;
  std::thread::_M_start_thread(puVar2,&local_1c,pthread_create);
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))();
  }
  *(undefined4 **)(this + 0x68) = puVar2;
  return this;
}
