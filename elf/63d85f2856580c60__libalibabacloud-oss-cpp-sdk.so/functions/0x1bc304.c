// 功能：内部函数：中止执行流程或报告断言失败；调用 std::min<unsigned_int>、__assert_fail、memcmp，使用字符串 "this->cstr_ && other.cstr_"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001bc304
// 地址：0x1bc304
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001bc304(int *param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  bool bVar3;
  uint local_18;
  uint local_14 [2];
  size_t local_c;

  if (*param_1 == 0) {
    bVar3 = (uint)param_1[1] < (uint)param_2[1];
  }
  else {
    local_14[0] = (uint)param_1[1] >> 2;
    local_18 = (uint)param_2[1] >> 2;
    puVar1 = std::min<unsigned_int>(local_14,&local_18);
    local_c = *puVar1;
    if ((*param_1 == 0) || (*param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("this->cstr_ && other.cstr_",
                    "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",
                    0xb05,
                    "bool AlibabaCloud::OSS::Json::Value::CZString::operator<(const AlibabaCloud::OSS::Json::Value::CZString&) const"
                   );
    }
    iVar2 = memcmp((void *)*param_1,(void *)*param_2,local_c);
    if (iVar2 < 0) {
      bVar3 = true;
    }
    else if (iVar2 < 1) {
      bVar3 = local_14[0] < local_18;
    }
    else {
      bVar3 = false;
    }
  }
  return bVar3;
}
