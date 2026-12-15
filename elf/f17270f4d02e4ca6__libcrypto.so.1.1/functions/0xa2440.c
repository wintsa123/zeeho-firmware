// 功能：实现 CONF_get_string：查询、读取或获取所需数据；调用 CONF_set_nconf、NCONF_get_string，根据条件分支处理，返回处理结果。
// 名称：CONF_get_string
// 地址：0xa2440
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * CONF_get_string(lhash_st_CONF_VALUE *conf,char *group,char *name)

{
  CONF *conf_00;
  char *pcVar1;
  CONF CStack_1c;

  conf_00 = (CONF *)0x0;
  if (conf != (lhash_st_CONF_VALUE *)0x0) {
    conf_00 = &CStack_1c;
    CONF_set_nconf(conf_00,conf);
  }
  pcVar1 = NCONF_get_string(conf_00,group,name);
  return pcVar1;
}
