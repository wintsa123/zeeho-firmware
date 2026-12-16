// 功能：构造 Mirror 对象。
// 名称：Mirror
// 地址：0xf6e8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Mirror::Mirror(std::__cxx11::string const&, int, int, unsigned int,
   CarbitECSDK::ECTransportType, CarbitECSDK::IECCallback*, CarbitECSDK::PXC*) */

Mirror * __thiscall
CarbitECSDK::Mirror::Mirror
          (Mirror *this,int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  *(Mirror **)(this + 0x10) = this + 0x18;
  this[4] = (Mirror)0x0;
  this[5] = (Mirror)0x0;
  *(undefined ***)this = &PTR_initialize_00322138;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  FUN_000f6dc0(this + 0x10,*param_1,param_1[1] + *param_1);
  *(undefined4 *)(this + 0x28) = param_2;
  *(undefined4 *)(this + 0x2c) = param_3;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x30) = param_4;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x180) = 0;
  *(undefined4 *)(this + 0x184) = 0;
  *(undefined4 *)(this + 0x198) = param_6;
  *(undefined4 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 0x18c) = 0;
  *(undefined4 *)(this + 400) = 0;
  *(undefined4 *)(this + 0x194) = 0;
  *(undefined4 *)(this + 0x19c) = param_7;
  *(undefined4 *)(this + 0x1a0) = param_8;
  this[0x1a4] = (Mirror)0x0;
  memset(this + 0x40,0,0x140);
  return this;
}
