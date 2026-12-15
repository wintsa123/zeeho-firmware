// 功能：实现 _tls_network_recv：查询、读取或获取所需数据；调用 mbedtls_ssl_conf_read_timeout、mbedtls_ssl_read、core_log1，使用字符串 "mbedtls_ssl_recv error, res: %x\r "，并访问全局量 DAT_000559d4，根据条件分支处理。
// 名称：_tls_network_recv
// 地址：0x38060
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint _tls_network_recv(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint local_1c;

  uVar1 = 0;
  local_1c = 0;
  if (param_1 == 0) {
    uVar1 = 0xfffff0ff;
  }
  else {
    mbedtls_ssl_conf_read_timeout(param_1 + 0x100,param_4,param_3,param_4,param_1);
    do {
      local_1c = mbedtls_ssl_read(param_1 + 0x34,param_2 + uVar1,param_3 - uVar1);
      if ((int)local_1c < 0) {
        if (local_1c == 0xffff9800) {
          return uVar1;
        }
        if (((local_1c & 0xffffff7f) != 0xffff9700) && (local_1c != 0xffff9880)) {
          if (uVar1 != 0) {
            return uVar1;
          }
          core_log1(DAT_000559d4,0xfffff000,"mbedtls_ssl_recv error, res: %x\r\n",&local_1c);
          if (local_1c == 0xffff8780) {
            return 0xfffff0e0;
          }
          if (local_1c == 0xffff8e00) {
            return 0xfffff0e3;
          }
          return 0xfffff0e2;
        }
      }
      else {
        if (local_1c == 0) {
          return uVar1;
        }
        uVar1 = uVar1 + local_1c;
        if (*(int *)(param_1 + 4) == 2) {
          return uVar1;
        }
      }
    } while (uVar1 < param_3);
  }
  return uVar1;
}
