// 功能：构造 GetLiveChannelStatResult 对象。
// 名称：GetLiveChannelStatResult
// 地址：0x196f40
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelStatResult::GetLiveChannelStatResult(AlibabaCloud::OSS::GetLiveChannelStatResult&&)
    */

GetLiveChannelStatResult * __thiscall
AlibabaCloud::OSS::GetLiveChannelStatResult::GetLiveChannelStatResult
          (GetLiveChannelStatResult *this,GetLiveChannelStatResult *param_1)

{
  undefined4 uVar1;

  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__GetLiveChannelStatResult_00272a4c;
  std::__cxx11::string::string((string *)(this + 0x20),(string *)(param_1 + 0x20));
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  std::__cxx11::string::string((string *)(this + 0x3c),(string *)(param_1 + 0x3c));
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(this + 0x58) = *(undefined4 *)(param_1 + 0x58);
  uVar1 = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(this + 100) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(this + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(this + 0x6c) = uVar1;
  std::__cxx11::string::string((string *)(this + 0x70),(string *)(param_1 + 0x70));
  uVar1 = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(this + 0x88) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(this + 0x8c) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(this + 0x94) = uVar1;
  std::__cxx11::string::string((string *)(this + 0x98),(string *)(param_1 + 0x98));
  return this;
}
