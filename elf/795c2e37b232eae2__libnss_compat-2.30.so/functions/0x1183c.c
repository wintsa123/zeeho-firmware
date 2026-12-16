// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __nss_database_lookup2、__nss_lookup_function，使用字符串 "passwd_compat"，并访问全局量 DAT_00013bdc，根据条件分支处理。
// 名称：FUN_0001183c
// 地址：0x1183c
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

void FUN_0001183c(void)

{
  int iVar1;

  iVar1 = __nss_database_lookup2("passwd_compat",0,&DAT_00013bdc,&DAT_000251c8);
  if (iVar1 < 0) {
    return;
  }
  DAT_000251c4 = __nss_lookup_function(DAT_000251c8,"setpwent");
  DAT_000251cc = __nss_lookup_function(DAT_000251c8,"getpwnam_r");
  DAT_000251d0 = __nss_lookup_function(DAT_000251c8,"getpwuid_r");
  DAT_000251d4 = __nss_lookup_function(DAT_000251c8,"getpwent_r");
  DAT_000251d8 = __nss_lookup_function(DAT_000251c8,"endpwent");
  return;
}
