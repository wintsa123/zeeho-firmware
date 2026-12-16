// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_get_next_error_library、ERR_put_error、CRYPTO_free、BUF_strdup，使用字符串 "e_aep.c"，并访问全局量 DAT_0001b580，根据条件分支处理。
// 名称：FUN_0001131c
// 地址：0x1131c
// 组件：libaep.so
// 反编译器：Ghidra 12.2

bool FUN_0001131c(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  if (param_2 != 200) {
    if (DAT_0001b580 == 0) {
      DAT_0001b580 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b580,100,0x67,"e_aep.c",0x254);
    return false;
  }
  if (param_4 == (char *)0x0) {
    if (DAT_0001b580 == 0) {
      DAT_0001b580 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b580,100,0x43,"e_aep.c",0x249);
  }
  else {
    if (DAT_0001b584 == 0) {
      if (DAT_0001b57c != (void *)0x0) {
        CRYPTO_free(DAT_0001b57c);
      }
      DAT_0001b57c = (char *)0x0;
      DAT_0001b57c = BUF_strdup(param_4);
      return DAT_0001b57c != (char *)0x0;
    }
    if (DAT_0001b580 == 0) {
      DAT_0001b580 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b580,100,100,"e_aep.c",0x24d);
  }
  return false;
}
