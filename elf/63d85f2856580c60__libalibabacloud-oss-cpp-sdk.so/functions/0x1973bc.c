// 功能：构造 ListLiveChannelResult 对象。
// 名称：ListLiveChannelResult
// 地址：0x1973bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListLiveChannelResult::ListLiveChannelResult(AlibabaCloud::OSS::ListLiveChannelResult&&)
    */

ListLiveChannelResult * __thiscall
AlibabaCloud::OSS::ListLiveChannelResult::ListLiveChannelResult
          (ListLiveChannelResult *this,ListLiveChannelResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__ListLiveChannelResult_00272a1c;
  std::__cxx11::string::string((string *)(this + 0x20),(string *)(param_1 + 0x20));
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50),(string *)(param_1 + 0x50));
  FUN_0019739c(this + 0x68,param_1 + 0x68);
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(param_1 + 0x74);
  this[0x78] = param_1[0x78];
  return this;
}
