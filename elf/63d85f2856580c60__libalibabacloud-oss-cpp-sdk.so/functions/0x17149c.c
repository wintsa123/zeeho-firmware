// 功能：内部函数：作为内部辅助例程执行数据处理；调用 shared_ptr、FUN_0017bf40、AlibabaCloud::OSS::ListObjectsRequest::~ListObjectsRequest，读写参数对象字段，返回处理结果。
// 名称：FUN_0017149c
// 地址：0x17149c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_0017149c(int param_1)

{
  std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const> *)(param_1 + 0x104));
  FUN_0017bf40(param_1 + 0xf4);
  AlibabaCloud::OSS::ListObjectsRequest::~ListObjectsRequest((ListObjectsRequest *)(param_1 + 4));
  return param_1;
}
