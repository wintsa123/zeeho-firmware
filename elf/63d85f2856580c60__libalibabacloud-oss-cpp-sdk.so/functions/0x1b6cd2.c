// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、AlibabaCloud::OSS::Json::Reader::addComment、FUN_001b6c60、FUN_001bf5fa、std::__cxx11::string::~string，使用字符串 "collectComments_"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001b6cd2
// 地址：0x1b6cd2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b6cd2(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  string asStack_24 [24];
  string *local_c;

  if (*(char *)(param_1 + 0x98) == '\0') {
                    /* WARNING: Subroutine does not return */
    __assert_fail("collectComments_",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0x268
                  ,
                  "void AlibabaCloud::OSS::Json::Reader::addComment(AlibabaCloud::OSS::Json::Reader::Location, AlibabaCloud::OSS::Json::Reader::Location, AlibabaCloud::OSS::Json::CommentPlacement)"
                 );
  }
  FUN_001b6c60(asStack_24,param_2,param_3);
  local_c = asStack_24;
  if (param_4 == 1) {
    if (*(int *)(param_1 + 0x78) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("lastValue_ != 0",
                    "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",
                    0x26b,
                    "void AlibabaCloud::OSS::Json::Reader::addComment(AlibabaCloud::OSS::Json::Reader::Location, AlibabaCloud::OSS::Json::Reader::Location, AlibabaCloud::OSS::Json::CommentPlacement)"
                   );
    }
    FUN_001bf5fa(*(undefined4 *)(param_1 + 0x78),local_c,1);
  }
  else {
    std::__cxx11::string::operator+=((string *)(param_1 + 0x7c),local_c);
  }
  std::__cxx11::string::~string(asStack_24);
  return;
}
