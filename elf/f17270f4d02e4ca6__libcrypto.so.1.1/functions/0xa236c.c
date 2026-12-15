// 功能：实现 NCONF_get_section：查询、读取或获取所需数据；调用 ERR_put_error、FUN_000a0e40，使用字符串 "crypto/conf/conf_lib.c"，根据条件分支处理，返回处理结果。
// 名称：NCONF_get_section
// 地址：0xa236c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_CONF_VALUE * NCONF_get_section(CONF *conf,char *section)

{
  int iVar1;
  stack_st_CONF_VALUE *psVar2;

  if (conf == (CONF *)0x0) {
    ERR_put_error(0xe,0x6c,0x69,"crypto/conf/conf_lib.c",0xf5);
  }
  else {
    if (section != (char *)0x0) {
      iVar1 = FUN_000a0e40();
      psVar2 = (stack_st_CONF_VALUE *)0x0;
      if (iVar1 != 0) {
        psVar2 = *(stack_st_CONF_VALUE **)(iVar1 + 8);
      }
      return psVar2;
    }
    ERR_put_error(0xe,0x6c,0x6b,"crypto/conf/conf_lib.c",0xfa);
  }
  return (stack_st_CONF_VALUE *)0x0;
}
