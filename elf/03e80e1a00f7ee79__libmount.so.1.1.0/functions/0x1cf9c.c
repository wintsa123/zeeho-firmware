// 功能：实现 mnt_optstr_get_options：查询、读取或获取所需数据；调用 mnt_optstr_next_option、FUN_0001c4a0、strchr、FUN_0001c7b0、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mnt_optstr_get_options
// 地址：0x1cf9c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_optstr_get_options(int param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  undefined4 *local_2c [2];

  if (param_1 == 0 || param_2 == (undefined4 *)0x0) {
    iVar2 = -0x16;
  }
  else {
    *param_2 = 0;
    local_44 = param_3;
    local_38 = param_1;
    while (iVar2 = mnt_optstr_next_option(&local_38,&local_40,&local_34,&local_3c,&local_30),
          iVar2 == 0) {
      FUN_0001c4a0(&local_44,1,local_40,local_34,local_2c);
      puVar1 = local_2c[0];
      iVar2 = local_30;
      if (((((local_2c[0] != (undefined4 *)0x0) && (local_2c[0][1] != 0)) &&
           ((param_4 == 0 || ((param_4 & local_2c[0][2]) == 0)))) &&
          ((((local_30 == 0 || ((char *)*local_2c[0] == (char *)0x0)) ||
            (pcVar3 = strchr((char *)*local_2c[0],0x3d), pcVar3 != (char *)0x0)) ||
           ((int)(puVar1[2] << 0x1c) < 0)))) &&
         (iVar2 = FUN_0001c7b0(param_2,local_40,local_34,local_3c,iVar2), iVar2 != 0)) {
        free((void *)*param_2);
        return iVar2;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}
