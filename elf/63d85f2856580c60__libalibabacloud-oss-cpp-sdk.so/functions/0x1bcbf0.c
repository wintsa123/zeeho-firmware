// 功能：内部函数：中止执行流程或报告断言失败；调用 SBORROW4、FUN_001bbf30、std::min<unsigned_int>、__assert_fail、memcmp，使用字符串 "this_str && other_str"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_001bcbf0
// 地址：0x1bcbf0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint FUN_001bcbf0(double *param_1,double *param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  void *local_30;
  void *local_2c;
  uint local_28;
  uint local_24 [2];
  size_t local_1c;
  uint local_18;
  int local_14;

  local_14 = (uint)*(byte *)(param_1 + 1) - (uint)*(byte *)(param_2 + 1);
  if (local_14 == 0) {
    switch(*(byte *)(param_1 + 1)) {
    case 0:
      local_18 = 0;
      break;
    case 1:
      uVar4 = *(uint *)((int)param_1 + 4);
      uVar5 = *(uint *)((int)param_2 + 4);
      local_18 = (uint)((int)((uVar4 - uVar5) - (uint)(*(uint *)param_1 < *(uint *)param_2)) < 0 !=
                       (SBORROW4(uVar4,uVar5) !=
                       SBORROW4(uVar4 - uVar5,(uint)(*(uint *)param_1 < *(uint *)param_2))));
      break;
    case 2:
      bVar6 = *(uint *)((int)param_2 + 4) <= *(uint *)((int)param_1 + 4);
      if (*(uint *)((int)param_1 + 4) == *(uint *)((int)param_2 + 4)) {
        bVar6 = *(uint *)param_2 <= *(uint *)param_1;
      }
      local_18 = (uint)!bVar6;
      break;
    case 3:
      local_18 = (uint)(*param_1 < *param_2);
      break;
    case 4:
      if ((*(uint *)param_1 == 0) || (*(uint *)param_2 == 0)) {
        if (*(uint *)param_2 == 0) {
          local_18 = 0;
        }
        else {
          local_18 = 1;
        }
      }
      else {
        FUN_001bbf30((*(byte *)((int)param_1 + 9) & 1) != 0,*(uint *)param_1,local_24,&local_2c);
        FUN_001bbf30((*(byte *)((int)param_2 + 9) & 1) != 0,*(uint *)param_2,&local_28,&local_30);
        puVar1 = std::min<unsigned_int>(local_24,&local_28);
        local_1c = *puVar1;
        if ((local_2c == (void *)0x0) || (local_30 == (void *)0x0)) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("this_str && other_str",
                        "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp"
                        ,0xc1a,
                        "bool AlibabaCloud::OSS::Json::Value::operator<(const AlibabaCloud::OSS::Json::Value&) const"
                       );
        }
        iVar2 = memcmp(local_2c,local_30,local_1c);
        if (iVar2 < 0) {
          local_18 = 1;
        }
        else if (iVar2 < 1) {
          local_18 = (uint)(local_24[0] < local_28);
        }
        else {
          local_18 = 0;
        }
      }
      break;
    case 5:
      local_18 = (uint)(*(byte *)param_1 < *(byte *)param_2);
      break;
    case 6:
    case 7:
      iVar2 = FUN_001c505e(*(uint *)param_1);
      iVar3 = FUN_001c505e(*(uint *)param_2);
      local_18 = iVar2 - iVar3;
      if (local_18 == 0) {
        local_18 = FUN_001c5078(*(uint *)param_1,*(uint *)param_2);
      }
      else {
        local_18 = local_18 >> 0x1f;
      }
      break;
    default:
                    /* WARNING: Subroutine does not return */
      __assert_fail("false",
                    "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",
                    0xc28,
                    "bool AlibabaCloud::OSS::Json::Value::operator<(const AlibabaCloud::OSS::Json::Value&) const"
                   );
    }
  }
  else {
    local_18 = local_14 >> 0x1f & 1;
  }
  return local_18;
}
