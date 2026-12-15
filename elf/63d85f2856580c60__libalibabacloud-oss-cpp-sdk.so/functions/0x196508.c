// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssError::OssError、std::forward<std::__cxx11::string>、std::__cxx11::string::string，读写参数对象字段，返回处理结果。
// 名称：FUN_00196508
// 地址：0x196508
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_00196508(undefined1 *param_1,type *param_2)

{
  string *psVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  psVar1 = std::forward<std::__cxx11::string>(param_2);
  std::__cxx11::string::string((string *)(param_1 + 100),psVar1);
  return param_1;
}
