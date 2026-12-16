// 功能：内部函数：中止执行流程或报告断言失败；调用 std::__cxx11::string::size、__assert_fail、size、AlibabaCloud::OSS::Json::StyledWriter::unindent、std::__cxx11::string::resize，使用字符串 "indentString_.size() >= indentSize_"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001c1720
// 地址：0x1c1720
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c1720(int param_1)

{
  uint uVar1;

  uVar1 = std::__cxx11::string::size();
  if (uVar1 < *(uint *)(param_1 + 0x44)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("indentString_.size() >= indentSize_",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",
                  0x129c,"void AlibabaCloud::OSS::Json::StyledWriter::unindent()");
  }
  std::__cxx11::string::size();
  std::__cxx11::string::resize(param_1 + 0x28);
  return;
}
