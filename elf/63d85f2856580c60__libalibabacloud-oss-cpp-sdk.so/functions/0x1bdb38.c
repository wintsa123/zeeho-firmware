// 功能：内部函数：中止执行流程或报告断言失败；调用 std::__cxx11::ostringstream::ostringstream、__assert_fail、str、c_str、AlibabaCloud::OSS::Json::Value::asBool，使用字符串 "Value is not convertible to bool."，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_001bdb38
// 地址：0x1bdb38
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 FUN_001bdb38(double *param_1)

{
  undefined1 uVar1;
  ostringstream aoStack_d0 [200];

  switch(*(undefined1 *)(param_1 + 1)) {
  case 0:
    uVar1 = 0;
    break;
  case 1:
    uVar1 = *(int *)((int)param_1 + 4) != 0 || *(int *)param_1 != 0;
    break;
  case 2:
    uVar1 = *(int *)((int)param_1 + 4) != 0 || *(int *)param_1 != 0;
    break;
  case 3:
    uVar1 = *param_1 != 0.0;
    break;
  default:
    std::__cxx11::ostringstream::ostringstream(aoStack_d0);
    std::operator<<((ostream *)aoStack_d0,"Value is not convertible to bool.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("false && oss.str().c_str()",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0xd4a
                  ,"bool AlibabaCloud::OSS::Json::Value::asBool() const");
  case 5:
    uVar1 = *(undefined1 *)param_1;
  }
  return uVar1;
}
