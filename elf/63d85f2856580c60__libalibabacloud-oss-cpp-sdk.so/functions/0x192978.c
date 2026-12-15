// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::~string、FUN_00192498、AlibabaCloud::OSS::MultiCopyObjectRequest::~MultiCopyObjectRequest、FUN_00191fac，操作全局量 PTR_FUN_00213d88_1_00274cac，读写参数对象字段，返回处理结果。
// 名称：FUN_00192978
// 地址：0x192978
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00192978(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00213d88_1_00274cac;
  std::__cxx11::string::~string((string *)(param_1 + 0xab));
  FUN_00192498(param_1 + 0x76);
  AlibabaCloud::OSS::MultiCopyObjectRequest::~MultiCopyObjectRequest
            ((MultiCopyObjectRequest *)(param_1 + 0x1a));
  FUN_00191fac(param_1);
  return param_1;
}
