// 功能：内部函数：作为内部辅助例程执行数据处理；调用 curl_easy_reset、curl_easy_init、curl_easy_cleanup、FUN_001d66aa、FUN_001d6b3c，根据条件分支处理。
// 名称：FUN_001d658c
// 地址：0x1d658c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d658c(undefined4 param_1,int param_2,char param_3)

{
  int iVar1;
  int local_18;

  if (param_2 != 0) {
    curl_easy_reset(param_2);
    local_18 = param_2;
    if (param_3 != '\0') {
      iVar1 = curl_easy_init();
      local_18 = param_2;
      if (iVar1 != 0) {
        curl_easy_cleanup(param_2);
        local_18 = iVar1;
      }
    }
    FUN_001d66aa(param_1,local_18);
    FUN_001d6b3c(param_1,local_18);
  }
  return;
}
