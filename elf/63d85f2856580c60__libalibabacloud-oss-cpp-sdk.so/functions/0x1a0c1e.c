// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::forward<AlibabaCloud::OSS::Error>、AlibabaCloud::OSS::Error::Error、shared_ptr，读写参数对象字段，返回处理结果。
// 名称：FUN_001a0c1e
// 地址：0x1a0c1e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_001a0c1e(undefined1 *param_1,type *param_2)

{
  Error *pEVar1;

  *param_1 = 0;
  pEVar1 = std::forward<AlibabaCloud::OSS::Error>(param_2);
  AlibabaCloud::OSS::Error::Error((Error *)(param_1 + 4),pEVar1);
  std::shared_ptr<AlibabaCloud::OSS::HttpResponse>::shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::HttpResponse> *)(param_1 + 0x50));
  return param_1;
}
