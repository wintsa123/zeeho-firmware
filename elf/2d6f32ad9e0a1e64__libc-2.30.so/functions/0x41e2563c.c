// 功能：实现 netname2user：处理相关业务逻辑；调用 FUN_41e1ecd4、__nss_next2，使用字符串 "netname2user"，并访问全局量 DAT_41e641bc，根据条件分支处理。
// 名称：netname2user
// 地址：0x41e2563c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int netname2user(char *param_1,uid_t *param_2,gid_t *param_3,int *param_4,gid_t *param_5)

{
  int iVar1;
  int iVar2;
  int local_30;
  code *local_2c [2];

  if (DAT_41e641bc == 0) {
    iVar1 = FUN_41e1ecd4(&local_30,"netname2user",0,local_2c);
    if (iVar1 != 0) {
      DAT_41e641bc = 0xffffffff;
      return 0;
    }
  }
  else {
    local_30 = DAT_41e641bc;
    local_2c[0] = DAT_41e641c0;
    if (DAT_41e641bc == -1) {
      return 0;
    }
  }
  DAT_41e641bc = local_30;
  DAT_41e641c0 = local_2c[0];
  do {
    iVar1 = (*local_2c[0])(param_1,param_2,param_3,param_4,param_5);
    iVar2 = __nss_next2(&local_30,"netname2user",0,local_2c,iVar1,0);
  } while (iVar2 == 0);
  return (uint)(iVar1 == 1);
}
