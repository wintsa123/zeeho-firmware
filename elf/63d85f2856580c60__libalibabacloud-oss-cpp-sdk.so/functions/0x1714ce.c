// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::ListObjectsRequest::ListObjectsRequest、FUN_0017d68c、shared_ptr，读写参数对象字段，返回处理结果。
// 名称：FUN_001714ce
// 地址：0x1714ce
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001714ce(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  AlibabaCloud::OSS::ListObjectsRequest::ListObjectsRequest
            ((ListObjectsRequest *)(param_1 + 1),(ListObjectsRequest *)(param_2 + 1));
  FUN_0017d68c(param_1 + 0x3d,param_2 + 0x3d);
  std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>::shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const> *)(param_1 + 0x41),
             (shared_ptr *)(param_2 + 0x41));
  return param_1;
}
