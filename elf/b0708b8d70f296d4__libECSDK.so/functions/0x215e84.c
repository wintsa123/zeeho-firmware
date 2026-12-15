// 功能：实现 _CONF_get_string：查询、读取或获取所需数据；调用 ossl_safe_getenv、lh_retrieve，使用字符串 "default"，并访问全局量 LAB_00215eaa，根据条件分支处理。
// 名称：_CONF_get_string
// 地址：0x215e84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * _CONF_get_string(CONF *conf,char *section,char *name)

{
  _LHASH *lh;
  void *pvVar1;
  char *pcVar2;
  char *local_24;
  char *local_20;

  if (name == (char *)0x0) {
    return (char *)0x0;
  }
  if (conf == (CONF *)0x0) {
    pcVar2 = (char *)ossl_safe_getenv(name);
    return pcVar2;
  }
  lh = (_LHASH *)conf->data;
  if (section != (char *)0x0) {
    local_24 = section;
    local_20 = name;
    pvVar1 = lh_retrieve(lh,&local_24);
    if (pvVar1 != (void *)0x0) goto LAB_00215eaa;
    if ((((*section == 'E') && (section[1] == 'N')) && (section[2] == 'V')) &&
       ((section[3] == '\0' && (pcVar2 = (char *)ossl_safe_getenv(name), pcVar2 != (char *)0x0)))) {
      return pcVar2;
    }
    lh = (_LHASH *)conf->data;
  }
  local_24 = "default";
  local_20 = name;
  pvVar1 = lh_retrieve(lh,&local_24);
  if (pvVar1 == (void *)0x0) {
    return (char *)0x0;
  }
LAB_00215eaa:
  return *(char **)((int)pvVar1 + 8);
}
