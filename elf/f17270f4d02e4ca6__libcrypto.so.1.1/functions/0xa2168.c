// 功能：实现 CONF_set_nconf：设置、写入或发送数据；调用 NCONF_default，操作全局量 DAT_001dc970，根据条件分支处理。
// 名称：CONF_set_nconf
// 地址：0xa2168
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CONF_set_nconf(CONF *conf,lhash_st_CONF_VALUE *hash)

{
  if (DAT_001dc970 == (CONF_METHOD *)0x0) {
    DAT_001dc970 = NCONF_default();
    (*DAT_001dc970->init)(conf);
    conf->data = hash;
    return;
  }
  (**(code **)((int)DAT_001dc970 + 8))(conf);
  conf->data = hash;
  return;
}
