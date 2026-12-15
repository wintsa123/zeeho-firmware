// 功能：实现 NCONF_get_section：查询、读取或获取所需数据；调用 ERR_put_error、_CONF_get_section，使用字符串 "conf_lib.c"，根据条件分支处理，返回处理结果。
// 名称：NCONF_get_section
// 地址：0x215ae0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_CONF_VALUE * NCONF_get_section(CONF *conf,char *section)

{
  CONF_VALUE *pCVar1;
  stack_st_CONF_VALUE *psVar2;

  if (conf == (CONF *)0x0) {
    ERR_put_error(0xe,0x6c,0x69,"conf_lib.c",0x128);
  }
  else {
    if (section != (char *)0x0) {
      pCVar1 = _CONF_get_section(conf,section);
      psVar2 = (stack_st_CONF_VALUE *)0x0;
      if (pCVar1 != (CONF_VALUE *)0x0) {
        psVar2 = (stack_st_CONF_VALUE *)pCVar1->value;
      }
      return psVar2;
    }
    ERR_put_error(0xe,0x6c,0x6b,"conf_lib.c",0x12d);
  }
  return (stack_st_CONF_VALUE *)0x0;
}
