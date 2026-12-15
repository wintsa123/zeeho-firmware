// 功能：实现 mbedtls_ssl_get_key_exchange_md_tls1_2：查询、读取或获取所需数据；调用 mbedtls_md_info_from_type、mbedtls_md_get_size、mbedtls_md_init、mbedtls_md_setup、mbedtls_md_starts，使用字符串 "mbedtls_md_finish"，并访问全局量 LAB_0002b46e，根据条件分支处理。
// 名称：mbedtls_ssl_get_key_exchange_md_tls1_2
// 地址：0x2b424
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_ssl_get_key_exchange_md_tls1_2
              (int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_24 [12];

  uVar1 = mbedtls_md_info_from_type(param_6);
  uVar2 = mbedtls_md_get_size();
  *param_3 = uVar2;
  mbedtls_md_init(auStack_24);
  iVar3 = mbedtls_md_setup(auStack_24,uVar1,0);
  if (iVar3 == 0) {
    iVar3 = mbedtls_md_starts(auStack_24);
    if (iVar3 == 0) {
      iVar3 = mbedtls_md_update(auStack_24,*(int *)(param_1 + 0x30) + 0x1fc,0x40);
      if (iVar3 == 0) {
        iVar3 = mbedtls_md_update(auStack_24,param_4,param_5);
        if (iVar3 == 0) {
          iVar3 = mbedtls_md_finish(auStack_24,param_2);
          if (iVar3 == 0) goto LAB_0002b46e;
          pcVar4 = "mbedtls_md_finish";
          uVar1 = 0x25ee;
        }
        else {
          pcVar4 = "mbedtls_md_update";
          uVar1 = 0x25e9;
        }
      }
      else {
        pcVar4 = "mbedtls_md_update";
        uVar1 = 0x25e4;
      }
    }
    else {
      pcVar4 = "mbedtls_md_starts";
      uVar1 = 0x25df;
    }
  }
  else {
    pcVar4 = "mbedtls_md_setup";
    uVar1 = 0x25da;
  }
  mbedtls_debug_print_ret(param_1,1,"external/mbedtls/library/ssl_tls.c",uVar1,pcVar4,iVar3);
LAB_0002b46e:
  mbedtls_md_free(auStack_24);
  if (iVar3 != 0) {
    mbedtls_ssl_send_alert_message(param_1,2,0x50);
  }
  return iVar3;
}
