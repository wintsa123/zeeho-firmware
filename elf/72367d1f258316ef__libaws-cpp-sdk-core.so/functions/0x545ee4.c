// 功能：AWS sresolveHMAC102；入参 无显式参数，主要调用 aws_logger_get，返回单字节标志/状态（日志/常量 "found static libcrypto 1.0.2 HMAC symbols"）。
// 名称：s_resolve_hmac_102
// 地址：0x545ee4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00545f30) */
/* WARNING: Removing unreachable block (ram,0x00545f80) */
/* WARNING: Removing unreachable block (ram,0x00545fea) */
/* WARNING: Removing unreachable block (ram,0x00545ff6) */
/* WARNING: Removing unreachable block (ram,0x0054600a) */
/* WARNING: Removing unreachable block (ram,0x0054606e) */

undefined1 s_resolve_hmac_102(void)

{
  int *piVar1;
  uint uVar2;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1c05), 4 < uVar2)) {
    (**(code **)*piVar1)(piVar1,5,0x1c05,"found static libcrypto 1.0.2 HMAC symbols");
  }
  g_aws_openssl_hmac_ctx_table = &DAT_00692934;
  DAT_0069294c = HMAC_Final;
  DAT_00692948 = HMAC_Update;
  DAT_00692944 = HMAC_Init_ex;
  DAT_00692940 = &HMAC_CTX_cleanup;
  DAT_0069293c = &HMAC_CTX_init;
  DAT_00692938 = 0x545e5d;
  DAT_00692934 = 0x545dcd;
  return 1;
}
