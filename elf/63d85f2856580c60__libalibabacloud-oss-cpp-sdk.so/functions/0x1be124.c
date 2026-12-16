// 功能：内部函数：中止执行流程或报告断言失败；调用 std::__cxx11::ostringstream::ostringstream、__assert_fail、str、c_str、FUN_001bc4d0，使用字符串 "in Json::Value::operator[](ArrayIndex): requi…"，并访问全局量 LAB_001be216，根据条件分支处理。
// 名称：FUN_001be124
// 地址：0x1be124
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001be124(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  ostringstream aoStack_128 [200];
  undefined1 auStack_60 [36];
  undefined4 local_3c;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  undefined4 local_18;
  undefined4 local_14 [2];

  if ((*(char *)(param_1 + 2) != '\0') && (*(char *)(param_1 + 2) != '\x06')) {
    std::__cxx11::ostringstream::ostringstream(aoStack_128);
    std::operator<<((ostream *)aoStack_128,
                    "in Json::Value::operator[](ArrayIndex): requires arrayValue");
                    /* WARNING: Subroutine does not return */
    __assert_fail("false && oss.str().c_str()",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0xdb2
                  ,
                  "AlibabaCloud::OSS::Json::Value& AlibabaCloud::OSS::Json::Value::operator[](AlibabaCloud::OSS::Json::Value::ArrayIndex)"
                 );
  }
  if (*(char *)(param_1 + 2) == '\0') {
    FUN_001bc4d0(auStack_30,6);
    FUN_001bca5c(param_1,auStack_30);
    FUN_001bc97e(auStack_30);
  }
  FUN_001bc118(auStack_38,param_2);
  local_3c = FUN_001c5180(*param_1,auStack_38);
  local_18 = FUN_001c50d2(*param_1);
  iVar1 = FUN_001c4d8c(&local_3c,&local_18);
  if (iVar1 != 0) {
    uVar2 = FUN_001c4ddc(&local_3c);
    iVar1 = FUN_001bc3c0(uVar2,auStack_38);
    if (iVar1 != 0) {
      bVar3 = true;
      goto LAB_001be216;
    }
  }
  bVar3 = false;
LAB_001be216:
  if (bVar3) {
    iVar1 = FUN_001c4ddc(&local_3c);
  }
  else {
    uVar2 = FUN_001bbcec();
    FUN_001c519e(auStack_60,auStack_38,uVar2);
    uVar2 = *param_1;
    FUN_001c50ec(local_14,&local_3c);
    local_3c = FUN_001c51d2(uVar2,local_14[0],auStack_60);
    iVar1 = FUN_001c4ddc(&local_3c);
    FUN_001c43a6(auStack_60);
  }
  FUN_001bc242(auStack_38);
  return iVar1 + 8;
}
