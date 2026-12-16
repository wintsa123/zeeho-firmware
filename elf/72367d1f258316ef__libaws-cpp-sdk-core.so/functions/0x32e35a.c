// 功能：调用内部资源访问接口请求指定 EC2 元数据路径，返回响应字符串
// 名称：GetResource[abi:cxx11]
// 地址：0x32e35a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::EC2MetadataClient::GetResource[abi:cxx11](char const*) const */

char * Aws::Internal::EC2MetadataClient::GetResource_abi_cxx11_(char *param_1)

{
  undefined4 uVar1;
  int *in_r1;
  undefined4 in_r2;
  code *pcVar2;

  pcVar2 = *(code **)(*in_r1 + 8);
  uVar1 = std::__cxx11::string::c_str();
  (*pcVar2)(param_1,in_r1,uVar1,in_r2,0);
  return param_1;
}
