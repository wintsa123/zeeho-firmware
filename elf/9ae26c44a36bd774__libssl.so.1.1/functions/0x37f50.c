// 功能：实现 SSL_CTX_config：处理相关业务逻辑；调用 block、ERR_put_error、SSL_CONF_CTX_free、conf_ssl_name_find、ERR_add_error_data，使用字符串 "ssl/ssl_mcnf.c"，根据条件分支处理，包含循环遍历。
// 名称：SSL_CTX_config
// 地址：0x37f50
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00037e06) */
/* WARNING: Removing unreachable block (ram,0x00037dfe) */
/* WARNING: Removing unreachable block (ram,0x00037df4) */
/* WARNING: Removing unreachable block (ram,0x00037df0) */
/* WARNING: Removing unreachable block (ram,0x00037d78) */
/* WARNING: Removing unreachable block (ram,0x00037e10) */

bool SSL_CTX_config(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c [2];

  local_3c = param_2;
  if (param_1 == (int *)0x0) {
    ERR_put_error(0x14,0x187,0x43,"ssl/ssl_mcnf.c",0x21);
    SSL_CONF_CTX_free(0);
    return false;
  }
  iVar2 = conf_ssl_name_find(param_2,&local_38);
  if (iVar2 == 0) {
    ERR_put_error(0x14,0x187,0x71,"ssl/ssl_mcnf.c",0x29);
    ERR_add_error_data(2,"name=",local_3c);
    SSL_CONF_CTX_free(0);
    return false;
  }
  uVar1 = conf_ssl_get(local_38,&local_3c,&local_34);
  iVar2 = SSL_CONF_CTX_new();
  if (iVar2 == 0) {
    SSL_CONF_CTX_free(0);
    return false;
  }
  local_40 = 0x6e;
  iVar3 = *param_1;
  SSL_CONF_CTX_set_ssl_ctx(iVar2,param_1);
  uVar6 = 0x66;
  uVar4 = 0x62;
  if (*(code **)(iVar3 + 0x18) != FUN_00032d3c + 1) {
    uVar6 = local_40;
    uVar4 = 0x6a;
  }
  if (*(code **)(iVar3 + 0x1c) != FUN_00032d3c + 1) {
    uVar4 = uVar6;
  }
  SSL_CONF_CTX_set_flags(iVar2,uVar4);
  if (local_34 != 0) {
    uVar5 = 0;
    do {
      conf_ssl_get_cmd(uVar1,uVar5,&local_30,local_2c);
      uVar5 = uVar5 + 1;
      iVar3 = SSL_CONF_cmd(iVar2,local_30,local_2c[0]);
      if (iVar3 < 1) {
        if (iVar3 == -2) {
          ERR_put_error(0x14,0x187,0x8b,"ssl/ssl_mcnf.c",0x48);
        }
        else {
          ERR_put_error(0x14,0x187,0x180,"ssl/ssl_mcnf.c",0x4a);
        }
        ERR_add_error_data(6,"section=",local_3c,", cmd=",local_30,", arg=",local_2c[0]);
        SSL_CONF_CTX_free(iVar2);
        return false;
      }
    } while (uVar5 < local_34);
  }
  iVar3 = SSL_CONF_CTX_finish(iVar2);
  SSL_CONF_CTX_free(iVar2);
  return 0 < iVar3;
}
