// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::PutObjectRequest::PutObjectRequest、FUN_0017d95e、shared_ptr，读写参数对象字段，返回处理结果。
// 名称：FUN_001ade22
// 地址：0x1ade22
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001ade22(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  AlibabaCloud::OSS::PutObjectRequest::PutObjectRequest
            ((PutObjectRequest *)(param_1 + 1),(PutObjectRequest *)(param_2 + 1));
  FUN_0017d95e(param_1 + 0x33,param_2 + 0x33);
  std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>::shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const> *)(param_1 + 0x37),
             (shared_ptr *)(param_2 + 0x37));
  return param_1;
}
