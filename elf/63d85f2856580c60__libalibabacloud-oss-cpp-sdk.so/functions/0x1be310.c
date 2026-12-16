// 功能：内部函数：中止执行流程或报告断言失败；调用 std::__cxx11::ostringstream::ostringstream、__assert_fail、str、c_str、FUN_001bbcec，使用字符串 "in Json::Value::operator[](ArrayIndex)const: …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001be310
// 地址：0x1be310
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001be310(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  ostringstream aoStack_f0 [200];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];
  undefined4 local_1c;
  undefined1 auStack_18 [4];
  undefined4 local_14 [2];

  if ((*(char *)(param_1 + 2) != '\0') && (*(char *)(param_1 + 2) != '\x06')) {
    std::__cxx11::ostringstream::ostringstream(aoStack_f0);
    std::operator<<((ostream *)aoStack_f0,
                    "in Json::Value::operator[](ArrayIndex)const: requires arrayValue");
                    /* WARNING: Subroutine does not return */
    __assert_fail("false && oss.str().c_str()",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0xdc9
                  ,
                  "const AlibabaCloud::OSS::Json::Value& AlibabaCloud::OSS::Json::Value::operator[](AlibabaCloud::OSS::Json::Value::ArrayIndex) const"
                 );
  }
  if (*(char *)(param_1 + 2) == '\0') {
    iVar1 = FUN_001bbcec();
  }
  else {
    FUN_001bc118(auStack_24,param_2);
    local_1c = FUN_001c51fc(*param_1,auStack_24);
    FUN_001c50ec(auStack_28,&local_1c);
    local_14[0] = FUN_001c50d2(*param_1);
    FUN_001c50ec(auStack_18,local_14);
    iVar1 = FUN_001c521a(auStack_28,auStack_18);
    if (iVar1 == 0) {
      iVar1 = FUN_001c512e(auStack_28);
      iVar1 = iVar1 + 8;
    }
    else {
      iVar1 = FUN_001bbcec();
    }
    FUN_001bc242(auStack_24);
  }
  return iVar1;
}
