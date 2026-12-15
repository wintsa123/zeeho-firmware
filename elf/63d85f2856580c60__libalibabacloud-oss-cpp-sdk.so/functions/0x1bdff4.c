// 功能：内部函数：中止执行流程或报告断言失败；调用 std::__cxx11::ostringstream::ostringstream、Json::Value::resize、__assert_fail、str、c_str，使用字符串 "in Json::Value::resize(): requires arrayValue"，根据条件分支处理，包含循环遍历。
// 名称：FUN_001bdff4
// 地址：0x1bdff4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001bdff4(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  ostringstream aoStack_100 [200];
  undefined1 auStack_38 [24];
  undefined1 auStack_20 [8];
  uint local_18;
  uint local_14;

  if ((*(char *)(param_1 + 2) != '\0') && (*(char *)(param_1 + 2) != '\x06')) {
    std::__cxx11::ostringstream::ostringstream(aoStack_100);
    std::operator<<((ostream *)aoStack_100,"in Json::Value::resize(): requires arrayValue");
                    /* WARNING: Subroutine does not return */
    __assert_fail("false && oss.str().c_str()",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0xda0
                  ,
                  "void AlibabaCloud::OSS::Json::Value::resize(AlibabaCloud::OSS::Json::Value::ArrayIndex)"
                 );
  }
  if (*(char *)(param_1 + 2) == '\0') {
    FUN_001bc4d0(auStack_38,6);
    FUN_001bca5c(param_1,auStack_38);
    FUN_001bc97e(auStack_38);
  }
  local_18 = FUN_001bde40(param_1);
  if (param_2 == 0) {
    FUN_001bdf6a(param_1);
  }
  else if (local_18 < param_2) {
    FUN_001be124(param_1,param_2 - 1);
  }
  else {
    local_14 = param_2;
    while( true ) {
      if (local_18 <= local_14) break;
      uVar2 = *param_1;
      FUN_001bc118(auStack_20,local_14);
      FUN_001c5162(uVar2,auStack_20);
      FUN_001bc242(auStack_20);
      local_14 = local_14 + 1;
    }
    uVar1 = FUN_001bde40(param_1);
    if (param_2 != uVar1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("size() == newSize",
                    "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",
                    0xdad,
                    "void AlibabaCloud::OSS::Json::Value::resize(AlibabaCloud::OSS::Json::Value::ArrayIndex)"
                   );
    }
  }
  return;
}
