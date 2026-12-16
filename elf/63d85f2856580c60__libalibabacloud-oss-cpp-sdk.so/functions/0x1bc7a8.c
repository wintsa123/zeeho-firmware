// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_001bbf30、FUN_001bbe5c、operator_new、FUN_001c436c、__assert_fail，使用字符串 "false"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_001bc7a8
// 地址：0x1bc7a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_001bc7a8(int *param_1,int *param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 local_28;
  undefined4 local_24;
  int *local_20;
  int local_1c;

  *(char *)(param_1 + 2) = (char)param_2[2];
  *(byte *)((int)param_1 + 9) = *(byte *)((int)param_1 + 9) & 0xfe;
  param_1[3] = 0;
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  switch((char)param_1[2]) {
  case '\0':
  case '\x01':
  case '\x02':
  case '\x03':
  case '\x05':
    iVar5 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = iVar5;
    break;
  case '\x04':
    if ((*param_2 == 0) || ((*(byte *)((int)param_2 + 9) & 1) == 0)) {
      *param_1 = *param_2;
      *(byte *)((int)param_1 + 9) = *(byte *)((int)param_1 + 9) & 0xfe;
    }
    else {
      FUN_001bbf30((*(byte *)((int)param_2 + 9) & 1) != 0,*param_2,&local_24,&local_28);
      iVar5 = FUN_001bbe5c(local_28,local_24);
      *param_1 = iVar5;
      *(byte *)((int)param_1 + 9) = *(byte *)((int)param_1 + 9) | 1;
    }
    break;
  case '\x06':
  case '\a':
    pvVar1 = operator_new(0x18);
    FUN_001c436c(pvVar1,*param_2);
    *param_1 = (int)pvVar1;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    __assert_fail("false",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0xba3
                  ,"AlibabaCloud::OSS::Json::Value::Value(const AlibabaCloud::OSS::Json::Value&)");
  }
  if (param_2[3] != 0) {
    puVar2 = operator_new__(0x14);
    *puVar2 = 4;
    puVar2[1] = 3;
    puVar7 = puVar2 + 2;
    for (iVar5 = 2; -1 < iVar5; iVar5 = iVar5 + -1) {
      FUN_001bc024(puVar7);
      puVar7 = puVar7 + 1;
    }
    param_1[3] = (int)(puVar2 + 2);
    for (local_1c = 0; local_1c < 3; local_1c = local_1c + 1) {
      local_20 = (int *)(local_1c * 4 + param_2[3]);
      if (*local_20 != 0) {
        iVar5 = param_1[3];
        iVar4 = local_1c * 4;
        iVar6 = *local_20;
        sVar3 = strlen((char *)*local_20);
        FUN_001bc066(iVar5 + iVar4,iVar6,sVar3);
      }
    }
  }
  return param_1;
}
