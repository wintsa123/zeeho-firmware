// 功能：实现 NCONF_get_number_e：查询、读取或获取所需数据；调用 ERR_put_error、NCONF_get_string，使用字符串 "crypto/conf/conf_lib.c"，并访问全局量 UNK_000a2159，根据条件分支处理。
// 名称：NCONF_get_number_e
// 地址：0xa2464
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int NCONF_get_number_e(CONF *conf,char *group,char *name,long *result)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  _func_3812 *p_Var5;
  _func_3813 *p_Var6;

  if (result == (long *)0x0) {
    ERR_put_error(0xe,0x70,0x43,"crypto/conf/conf_lib.c",0x129);
    return 0;
  }
  pcVar2 = NCONF_get_string(conf,group,name);
  iVar3 = 0;
  if (pcVar2 != (char *)0x0) {
    if (conf == (CONF *)0x0) {
      p_Var6 = (_func_3813 *)&UNK_000a2159;
      p_Var5 = (_func_3812 *)&UNK_000a2161;
    }
    else {
      p_Var5 = conf->meth->is_number;
      if (p_Var5 == (_func_3812 *)0x0) {
        p_Var5 = (_func_3812 *)&UNK_000a2161;
      }
      p_Var6 = conf->meth->to_int;
      if (p_Var6 == (_func_3813 *)0x0) {
        p_Var6 = (_func_3813 *)&UNK_000a2159;
      }
    }
    pcVar2 = pcVar2 + -1;
    iVar4 = 0;
    while( true ) {
      pcVar2 = pcVar2 + 1;
      iVar3 = (*p_Var5)(conf,*pcVar2);
      if (iVar3 == 0) break;
      iVar3 = (*p_Var6)(conf,*pcVar2);
      bVar1 = (int)((0x7fffffffU - iVar3) / 10) < iVar4;
      iVar4 = iVar4 * 10 + iVar3;
      if (bVar1) {
        ERR_put_error(0xe,0x70,0x79,"crypto/conf/conf_lib.c",0x13c);
        return 0;
      }
    }
    iVar3 = 1;
    *result = iVar4;
  }
  return iVar3;
}
