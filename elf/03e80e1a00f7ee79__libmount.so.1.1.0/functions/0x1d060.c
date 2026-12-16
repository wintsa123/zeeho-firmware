// 功能：实现 mnt_optstr_get_flags：查询、读取或获取所需数据；调用 mnt_get_builtin_optmap、mnt_optstr_next_option、FUN_0001c4a0、strchr，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mnt_optstr_get_flags
// 地址：0x1d060
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_optstr_get_flags(int param_1,uint *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 *local_34;
  int local_30;
  int local_2c;

  local_3c = 0;
  local_38 = 0;
  if (param_1 == 0 || (param_2 == (uint *)0x0 || param_3 == 0)) {
    uVar6 = 0xffffffea;
  }
  else {
    local_40 = param_1;
    local_30 = param_3;
    iVar2 = mnt_get_builtin_optmap(1);
    if (param_3 == iVar2) {
      iVar2 = 2;
      local_2c = mnt_get_builtin_optmap();
    }
    else {
      iVar2 = 1;
    }
    while (iVar3 = mnt_optstr_next_option(&local_40,&local_44,&local_3c,0,&local_38), iVar3 == 0) {
      iVar4 = FUN_0001c4a0(&local_30,iVar2,local_44,local_3c,&local_34);
      puVar1 = local_34;
      iVar3 = local_38;
      if ((((iVar4 != 0) && (local_34 != (undefined4 *)0x0)) && (uVar7 = local_34[1], uVar7 != 0))
         && (((local_38 == 0 || ((char *)*local_34 == (char *)0x0)) ||
             ((pcVar5 = strchr((char *)*local_34,0x3d), pcVar5 != (char *)0x0 ||
              ((int)(puVar1[2] << 0x1c) < 0)))))) {
        if (param_3 == iVar4) {
          if ((puVar1[2] & 2) == 0) {
            uVar7 = uVar7 | *param_2;
          }
          else {
            uVar7 = *param_2 & ~uVar7;
          }
          *param_2 = uVar7;
        }
        else if (((iVar2 == 2) && (local_2c == iVar4 && iVar3 == 0)) &&
                (-1 < (int)(puVar1[2] << 0x1e))) {
          if ((uVar7 & 0x60) == 0) {
            if ((uVar7 & 0x18) != 0) {
              *param_2 = *param_2 | 0xe;
            }
          }
          else {
            *param_2 = *param_2 | 6;
          }
        }
      }
    }
    uVar6 = 0;
  }
  return uVar6;
}
