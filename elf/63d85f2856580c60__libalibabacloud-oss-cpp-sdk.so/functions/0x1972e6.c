// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::forward<AlibabaCloud::OSS::OssError>、AlibabaCloud::OSS::OssError::OssError、AlibabaCloud::OSS::GetLiveChannelHistoryResult::GetLiveChannelHistoryResult，读写参数对象字段，返回处理结果。
// 名称：FUN_001972e6
// 地址：0x1972e6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_001972e6(undefined1 *param_1,type *param_2)

{
  OssError *pOVar1;

  *param_1 = 0;
  pOVar1 = std::forward<AlibabaCloud::OSS::OssError>(param_2);
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4),pOVar1);
  AlibabaCloud::OSS::GetLiveChannelHistoryResult::GetLiveChannelHistoryResult
            ((GetLiveChannelHistoryResult *)(param_1 + 100));
  return param_1;
}
