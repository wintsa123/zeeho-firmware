// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::forward<AlibabaCloud::OSS::OssError>、AlibabaCloud::OSS::OssError::OssError、AlibabaCloud::OSS::PutLiveChannelResult::PutLiveChannelResult，读写参数对象字段，返回处理结果。
// 名称：FUN_00196da6
// 地址：0x196da6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_00196da6(undefined1 *param_1,type *param_2)

{
  OssError *pOVar1;

  *param_1 = 0;
  pOVar1 = std::forward<AlibabaCloud::OSS::OssError>(param_2);
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4),pOVar1);
  AlibabaCloud::OSS::PutLiveChannelResult::PutLiveChannelResult
            ((PutLiveChannelResult *)(param_1 + 100));
  return param_1;
}
