// 功能：构造 ECCustomProtocolImp 对象。
// 名称：ECCustomProtocolImp
// 地址：0x4bdac
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCustomProtocolImp::ECCustomProtocolImp() */

ECCustomProtocolImp * __thiscall
ECSDKFrameWork::ECCustomProtocolImp::ECCustomProtocolImp(ECCustomProtocolImp *this)

{
  ICustomDataResponseImpl *this_00;
  ICustomDataReceiverImpl *this_01;
  int *piVar1;
  int iVar2;

  *(undefined ***)this = &PTR_registerCustomDataReceiver_000a192c;
  ecLog(0x10,1,"DEBUG","[ECCustomProtocolImp]:ECCustomProtocolImp");
  this_00 = operator_new(0x34);
  ICustomDataResponseImpl::ICustomDataResponseImpl(this_00);
  *(ICustomDataResponseImpl **)(this + 8) = this_00;
  this_01 = operator_new(0x20);
  ICustomDataReceiverImpl::ICustomDataReceiverImpl(this_01);
  *(ICustomDataReceiverImpl **)(this + 0xc) = this_01;
  piVar1 = (int *)CarbitECSDK::ECSDK::getInstance();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x144))();
  iVar2 = *piVar1;
  *(int **)(this + 4) = piVar1;
  (**(code **)(iVar2 + 8))(piVar1,*(undefined4 *)(this + 0xc));
  return this;
}
