// 功能：构造 OALInputSource 对象。
// 名称：OALInputSource
// 地址：0x5bef4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALInputSource::OALInputSource(ECIntegration*, InputConfig*) */

OALInputSource * __thiscall
OALInputSource::OALInputSource(OALInputSource *this,ECIntegration *param_1,InputConfig *param_2)

{
  undefined4 uVar1;

  OALServiceBase::OALServiceBase((OALServiceBase *)this);
  *(undefined ***)this = &PTR__OALInputSource_00074ca8;
  *(ECIntegration **)(this + 4) = param_1;
  *(InputConfig **)(this + 8) = param_2;
  uVar1 = ECIntegration::eventCenter(param_1);
  *(undefined4 *)(this + 0xc) = uVar1;
  uVar1 = CarbitECSDK::ECSDK::getInstance();
  *(undefined4 *)(this + 0x10) = uVar1;
  return this;
}
