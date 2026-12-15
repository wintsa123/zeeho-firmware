// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_001bf4d2、FUN_001bd988、FUN_001bd148、std::__cxx11::string::empty、FUN_001c505e，使用字符串 "false"，并访问全局量 LAB_001bdccc，按多分支选择处理路径。
// 名称：FUN_001bdc00
// 地址：0x1bdc00
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bdc00(char *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_s1;
  string asStack_28 [24];

  switch(param_2) {
  case 0:
    bVar1 = false;
    iVar2 = FUN_001bf4d2(param_1);
    if (((iVar2 == 0) || (uVar3 = FUN_001bd988(param_1), (double)CONCAT44(extraout_s1,uVar3) != 0.0)
        ) && ((param_1[8] != '\x05' || (*param_1 != '\0')))) {
      if (param_1[8] == '\x04') {
        FUN_001bd148(asStack_28,param_1);
        bVar1 = true;
        iVar2 = std::__cxx11::string::empty();
        if (iVar2 != 0) goto LAB_001bdccc;
      }
      if (((param_1[8] == '\x06') && (iVar2 = FUN_001c505e(*(undefined4 *)param_1), iVar2 == 0)) ||
         (((param_1[8] == '\a' && (iVar2 = FUN_001c505e(*(undefined4 *)param_1), iVar2 == 0)) ||
          (param_1[8] == '\0')))) goto LAB_001bdccc;
      uVar3 = 0;
    }
    else {
LAB_001bdccc:
      uVar3 = 1;
    }
    if (bVar1) {
      std::__cxx11::string::~string(asStack_28);
    }
    break;
  case 1:
    iVar2 = FUN_001bf18c(param_1);
    if ((((iVar2 == 0) &&
         ((param_1[8] != '\x03' ||
          (iVar2 = FUN_001c3baa((int)*(undefined8 *)param_1,0x80000000,0x7fffffff), iVar2 == 0))))
        && (param_1[8] != '\x05')) && (param_1[8] != '\0')) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
    break;
  case 2:
    iVar2 = FUN_001bf258(param_1);
    if ((iVar2 == 0) &&
       ((((param_1[8] != '\x03' ||
          (iVar2 = FUN_001c3bf6((int)*(undefined8 *)param_1,0,0xffffffff), iVar2 == 0)) &&
         (param_1[8] != '\x05')) && (param_1[8] != '\0')))) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
    break;
  case 3:
    iVar2 = FUN_001bf4d2(param_1);
    if (((iVar2 == 0) && (param_1[8] != '\x05')) && (param_1[8] != '\0')) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
    break;
  case 4:
    iVar2 = FUN_001bf4d2(param_1);
    if (((iVar2 == 0) && (param_1[8] != '\x05')) && ((param_1[8] != '\x04' && (param_1[8] != '\0')))
       ) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
    break;
  case 5:
    iVar2 = FUN_001bf4d2(param_1);
    if (((iVar2 == 0) && (param_1[8] != '\x05')) && (param_1[8] != '\0')) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
    break;
  case 6:
    if ((param_1[8] == '\x06') || (param_1[8] == '\0')) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    break;
  case 7:
    if ((param_1[8] == '\a') || (param_1[8] == '\0')) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    break;
  default:
                    /* WARNING: Subroutine does not return */
    __assert_fail("false",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0xd6a
                  ,
                  "bool AlibabaCloud::OSS::Json::Value::isConvertibleTo(AlibabaCloud::OSS::Json::ValueType) const"
                 );
  }
  return uVar3;
}
