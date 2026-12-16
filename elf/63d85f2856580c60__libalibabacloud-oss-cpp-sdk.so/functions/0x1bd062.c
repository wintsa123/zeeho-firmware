// 功能：内部函数：中止执行流程或报告断言失败；调用 std::__cxx11::ostringstream::ostringstream、Json::Value::asCString、__assert_fail、str、c_str，使用字符串 "in Json::Value::asCString(): requires stringV…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001bd062
// 地址：0x1bd062
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bd062(int *param_1)

{
  ostringstream aoStack_d8 [200];
  undefined4 local_10;
  undefined1 auStack_c [4];

  if ((char)param_1[2] != '\x04') {
    std::__cxx11::ostringstream::ostringstream(aoStack_d8);
    std::operator<<((ostream *)aoStack_d8,"in Json::Value::asCString(): requires stringValue");
                    /* WARNING: Subroutine does not return */
    __assert_fail("false && oss.str().c_str()",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0xc63
                  ,"const char* AlibabaCloud::OSS::Json::Value::asCString() const");
  }
  if (*param_1 == 0) {
    local_10 = 0;
  }
  else {
    FUN_001bbf30((*(byte *)((int)param_1 + 9) & 1) != 0,*param_1,auStack_c,&local_10);
  }
  return local_10;
}
