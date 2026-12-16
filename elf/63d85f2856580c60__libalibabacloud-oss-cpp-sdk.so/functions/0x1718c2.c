// 功能：内部函数：作为内部辅助例程执行数据处理；调用 shared_ptr、FUN_0017c240、AlibabaCloud::OSS::PutObjectRequest::~PutObjectRequest，读写参数对象字段，返回处理结果。
// 名称：FUN_001718c2
// 地址：0x1718c2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001718c2(int param_1)

{
  std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const> *)(param_1 + 0xdc));
  FUN_0017c240(param_1 + 0xcc);
  AlibabaCloud::OSS::PutObjectRequest::~PutObjectRequest((PutObjectRequest *)(param_1 + 4));
  return param_1;
}
