// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strstr，使用字符串 "tls_allow_md5=1"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000abc4e
// 地址：0xabc4e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000abc4e(uint *param_1,char *param_2)

{
  char *pcVar1;

  if (param_2 != (char *)0x0) {
    pcVar1 = strstr(param_2,"tls_allow_md5=1");
    if (pcVar1 != (char *)0x0) {
      *param_1 = *param_1 | 1;
    }
    pcVar1 = strstr(param_2,"tls_disable_time_checks=1");
    if (pcVar1 != (char *)0x0) {
      *param_1 = *param_1 | 2;
    }
    pcVar1 = strstr(param_2,"tls_disable_session_ticket=1");
    if (pcVar1 != (char *)0x0) {
      *param_1 = *param_1 | 4;
    }
    pcVar1 = strstr(param_2,"tls_disable_session_ticket=0");
    if (pcVar1 != (char *)0x0) {
      *param_1 = *param_1 & 0xfffffffb;
    }
    pcVar1 = strstr(param_2,"tls_disable_tlsv1_0=1");
    if (pcVar1 != (char *)0x0) {
      *param_1 = *param_1 | 0x100;
    }
    pcVar1 = strstr(param_2,"tls_disable_tlsv1_0=0");
    if (pcVar1 != (char *)0x0) {
      *param_1 = *param_1 & 0xfffffeff | 0x4000;
    }
    pcVar1 = strstr(param_2,"tls_disable_tlsv1_1=1");
    if (pcVar1 != (char *)0x0) {
      *param_1 = *param_1 | 0x20;
    }
    pcVar1 = strstr(param_2,"tls_disable_tlsv1_1=0");
    if (pcVar1 != (char *)0x0) {
      *param_1 = *param_1 & 0xffffffdf | 0x8000;
    }
    pcVar1 = strstr(param_2,"tls_disable_tlsv1_2=1");
    if (pcVar1 != (char *)0x0) {
      *param_1 = *param_1 | 0x40;
    }
    pcVar1 = strstr(param_2,"tls_disable_tlsv1_2=0");
    if (pcVar1 != (char *)0x0) {
      *param_1 = *param_1 & 0xffffffbf | 0x10000;
    }
    pcVar1 = strstr(param_2,"tls_disable_tlsv1_3=1");
    if (pcVar1 != (char *)0x0) {
      *param_1 = *param_1 | 0x2000;
    }
    pcVar1 = strstr(param_2,"tls_disable_tlsv1_3=0");
    if (pcVar1 != (char *)0x0) {
      *param_1 = *param_1 & 0xffffdfff;
    }
    pcVar1 = strstr(param_2,"tls_ext_cert_check=1");
    if (pcVar1 != (char *)0x0) {
      *param_1 = *param_1 | 0x200;
    }
    pcVar1 = strstr(param_2,"tls_ext_cert_check=0");
    if (pcVar1 != (char *)0x0) {
      *param_1 = *param_1 & 0xfffffdff;
    }
    pcVar1 = strstr(param_2,"tls_suiteb=1");
    if (pcVar1 != (char *)0x0) {
      *param_1 = *param_1 | 0x800;
    }
    pcVar1 = strstr(param_2,"tls_suiteb=0");
    if (pcVar1 != (char *)0x0) {
      *param_1 = *param_1 & 0xfffff7ff;
    }
    pcVar1 = strstr(param_2,"tls_suiteb_no_ecdh=1");
    if (pcVar1 != (char *)0x0) {
      *param_1 = *param_1 | 0x1000;
    }
    pcVar1 = strstr(param_2,"tls_suiteb_no_ecdh=0");
    if (pcVar1 != (char *)0x0) {
      *param_1 = *param_1 & 0xffffefff;
    }
  }
  return;
}
