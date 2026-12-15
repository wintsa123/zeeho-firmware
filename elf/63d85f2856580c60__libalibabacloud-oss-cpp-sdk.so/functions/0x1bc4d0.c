// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_001be470、operator_new、FUN_001c4352、__assert_fail、AlibabaCloud::OSS::Json::Value::Value，使用字符串 "false"，并访问全局量 DAT_00250768，按多分支选择处理路径。
// 名称：FUN_001bc4d0
// 地址：0x1bc4d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined8 * FUN_001bc4d0(undefined8 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  FUN_001be470(param_1,param_2,0);
  switch(param_2) {
  case 0:
    break;
  case 1:
  case 2:
    *param_1 = 0;
    break;
  case 3:
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)((int)param_1 + 4) = 0;
    break;
  case 4:
    *(undefined **)param_1 = &DAT_00250768;
    break;
  case 5:
    *(undefined1 *)param_1 = 0;
    break;
  case 6:
  case 7:
    puVar1 = operator_new(0x18);
    *puVar1 = 0;
    puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[4] = 0;
    puVar1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    FUN_001c4352(puVar1);
    *(undefined4 **)param_1 = puVar1;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    __assert_fail("false",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0xb44
                  ,"AlibabaCloud::OSS::Json::Value::Value(AlibabaCloud::OSS::Json::ValueType)");
  }
  return param_1;
}
