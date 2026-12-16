// 功能：内部函数：中止执行流程或报告断言失败；调用 std::__cxx11::ostringstream::ostringstream、Json::Value::clear、__assert_fail、str、c_str，使用字符串 "in Json::Value::clear(): requires complex val…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001bdf6a
// 地址：0x1bdf6a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001bdf6a(undefined4 *param_1)

{
  ostringstream aoStack_d0 [200];

  if (((*(char *)(param_1 + 2) != '\0') && (*(char *)(param_1 + 2) != '\x06')) &&
     (*(char *)(param_1 + 2) != '\a')) {
    std::__cxx11::ostringstream::ostringstream(aoStack_d0);
    std::operator<<((ostream *)aoStack_d0,"in Json::Value::clear(): requires complex value");
                    /* WARNING: Subroutine does not return */
    __assert_fail("false && oss.str().c_str()",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0xd90
                  ,"void AlibabaCloud::OSS::Json::Value::clear()");
  }
  param_1[4] = 0;
  param_1[5] = 0;
  if (*(byte *)(param_1 + 2) - 6 < 2) {
    FUN_001c514a(*param_1);
  }
  return;
}
