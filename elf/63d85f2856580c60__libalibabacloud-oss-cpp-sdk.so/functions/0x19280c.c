// 功能：内部函数：作为内部辅助例程执行数据处理；调用 shared_ptr、AlibabaCloud::OSS::Error::~Error，读写参数对象字段，返回处理结果。
// 名称：FUN_0019280c
// 地址：0x19280c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_0019280c(int param_1)

{
  std::shared_ptr<AlibabaCloud::OSS::HttpResponse>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::HttpResponse> *)(param_1 + 0x50));
  AlibabaCloud::OSS::Error::~Error((Error *)(param_1 + 4));
  return param_1;
}
