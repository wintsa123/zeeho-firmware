// 功能：实现 CONF_get_number：查询、读取或获取所需数据；调用 CONF_set_nconf、NCONF_get_number_e、ERR_clear_error，根据条件分支处理，返回处理结果。
// 名称：CONF_get_number
// 地址：0x215c44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

long CONF_get_number(lhash_st_CONF_VALUE *conf,char *group,char *name)

{
  CONF *conf_00;
  int iVar1;
  long local_20;
  CONF CStack_1c;

  local_20 = 0;
  conf_00 = (CONF *)0x0;
  if (conf != (lhash_st_CONF_VALUE *)0x0) {
    conf_00 = &CStack_1c;
    CONF_set_nconf(conf_00,conf);
  }
  iVar1 = NCONF_get_number_e(conf_00,group,name,&local_20);
  if (iVar1 == 0) {
    ERR_clear_error();
  }
  return local_20;
}
