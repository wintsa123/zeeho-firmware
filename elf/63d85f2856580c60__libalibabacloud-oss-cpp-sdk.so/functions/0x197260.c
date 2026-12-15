// 功能：构造 GetLiveChannelHistoryResult 对象。
// 名称：GetLiveChannelHistoryResult
// 地址：0x197260
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelHistoryResult::GetLiveChannelHistoryResult(AlibabaCloud::OSS::GetLiveChannelHistoryResult&&)
    */

GetLiveChannelHistoryResult * __thiscall
AlibabaCloud::OSS::GetLiveChannelHistoryResult::GetLiveChannelHistoryResult
          (GetLiveChannelHistoryResult *this,GetLiveChannelHistoryResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__GetLiveChannelHistoryResult_00272a2c;
  FUN_00197240(this + 0x20,param_1 + 0x20);
  return this;
}
