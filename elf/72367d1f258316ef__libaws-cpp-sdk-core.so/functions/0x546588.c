// 功能：AWS sresolvemd111；入参 无显式参数，主要调用 aws_logger_get，返回单字节标志/状态（日志/常量 "found static libcrypto 1.1.1 EVP_MD symbols"）。
// 名称：s_resolve_md_111
// 地址：0x546588
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x005465d4) */
/* WARNING: Removing unreachable block (ram,0x00546624) */
/* WARNING: Removing unreachable block (ram,0x0054668e) */
/* WARNING: Removing unreachable block (ram,0x0054669a) */
/* WARNING: Removing unreachable block (ram,0x005466ae) */
/* WARNING: Removing unreachable block (ram,0x005466fe) */

undefined1 s_resolve_md_111(void)

{
  int *piVar1;
  uint uVar2;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1c05), 4 < uVar2)) {
    (**(code **)*piVar1)(piVar1,5,0x1c05,"found static libcrypto 1.1.1 EVP_MD symbols");
  }
  g_aws_openssl_evp_md_ctx_table = &DAT_00692954;
  DAT_00692964 = EVP_DigestFinal_ex;
  DAT_00692960 = EVP_DigestUpdate;
  DAT_0069295c = EVP_DigestInit_ex;
  DAT_00692958 = EVP_MD_CTX_free;
  DAT_00692954 = EVP_MD_CTX_new;
  return 1;
}
