// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、AlibabaCloud::OSS::Json::OurReader::addComment、FUN_001b9254、FUN_001bf5fa、std::__cxx11::string::~string，使用字符串 "collectComments_"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001b92c6
// 地址：0x1b92c6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b92c6(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  string asStack_24 [24];
  string *local_c;

  if (*(char *)(param_1 + 0xa0) == '\0') {
                    /* WARNING: Subroutine does not return */
    __assert_fail("collectComments_",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0x641
                  ,
                  "void AlibabaCloud::OSS::Json::OurReader::addComment(AlibabaCloud::OSS::Json::OurReader::Location, AlibabaCloud::OSS::Json::OurReader::Location, AlibabaCloud::OSS::Json::CommentPlacement)"
                 );
  }
  FUN_001b9254(asStack_24,param_2,param_3);
  local_c = asStack_24;
  if (param_4 == 1) {
    if (*(int *)(param_1 + 0x78) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("lastValue_ != 0",
                    "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",
                    0x644,
                    "void AlibabaCloud::OSS::Json::OurReader::addComment(AlibabaCloud::OSS::Json::OurReader::Location, AlibabaCloud::OSS::Json::OurReader::Location, AlibabaCloud::OSS::Json::CommentPlacement)"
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
