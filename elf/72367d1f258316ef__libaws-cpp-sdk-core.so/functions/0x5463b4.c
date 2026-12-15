// 功能：AWS sresolvemd102；入参 param_1，主要调用 aws_logger_get、dlsym，返回布尔判断结果（日志/常量 "found static libcrypto 1.0.2 EVP_MD symbols"）。
// 名称：s_resolve_md_102
// 地址：0x5463b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool s_resolve_md_102(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  code *local_30;
  code *local_2c;
  code *local_28;
  int local_24;
  int local_20;

  local_20 = DAT_0068784c;
  local_24 = DAT_00687850;
  local_28 = EVP_DigestInit_ex;
  local_2c = EVP_DigestUpdate;
  local_30 = EVP_DigestFinal_ex;
  if ((DAT_0068784c == 0) || (DAT_00687850 == 0)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (bVar3) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1c05), 4 < uVar2)) {
      (**(code **)*piVar1)(piVar1,5,0x1c05,"found static libcrypto 1.0.2 EVP_MD symbols");
    }
  }
  else {
    local_20 = dlsym(param_1,"EVP_MD_CTX_create");
    local_24 = dlsym(param_1,"EVP_MD_CTX_destroy");
    local_28 = (code *)dlsym(param_1,"EVP_DigestInit_ex");
    local_2c = (code *)dlsym(param_1,"EVP_DigestUpdate");
    local_30 = (code *)dlsym(param_1,"EVP_DigestFinal_ex");
    if (((local_20 != 0) && (piVar1 = (int *)aws_logger_get(), piVar1 != (int *)0x0)) &&
       (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1c05), 4 < uVar2)) {
      (**(code **)*piVar1)(piVar1,5,0x1c05,"found dynamic libcrypto 1.0.2 EVP_MD symbols");
    }
  }
  if (local_20 != 0) {
    DAT_00692954 = local_20;
    DAT_00692958 = local_24;
    DAT_0069295c = local_28;
    DAT_00692960 = local_2c;
    DAT_00692964 = local_30;
    g_aws_openssl_evp_md_ctx_table = &DAT_00692954;
  }
  return local_20 != 0;
}
