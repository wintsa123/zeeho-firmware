// 功能：实现 NCONF_get_string：查询、读取或获取所需数据；调用 _CONF_get_string、ERR_put_error、ERR_add_error_data，使用字符串 "conf_lib.c"，根据条件分支处理，返回处理结果。
// 名称：NCONF_get_string
// 地址：0x215b4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * NCONF_get_string(CONF *conf,char *group,char *name)

{
  char *pcVar1;

  pcVar1 = _CONF_get_string(conf,group,name);
  if (pcVar1 != (char *)0x0) {
    return pcVar1;
  }
  if (conf == (CONF *)0x0) {
    ERR_put_error(0xe,0x6d,0x6a,"conf_lib.c",0x141);
    return (char *)0x0;
  }
  ERR_put_error(0xe,0x6d,0x6c,"conf_lib.c",0x144);
  ERR_add_error_data(4,"group=",group," name=",name);
  return (char *)0x0;
}
