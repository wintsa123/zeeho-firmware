// 功能：实现 mnt_split_optstr：复制、移动或整理数据；调用 mnt_get_builtin_optmap、mnt_optstr_next_option、FUN_0001c4a0、FUN_0001c7b0、strchr，操作全局量 LAB_0001ce58、LAB_0001cf3c，根据条件分支处理，包含循环遍历。
// 名称：mnt_split_optstr
// 地址：0x1ce00
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_split_optstr(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                    uint param_5,uint param_6)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 *local_34;
  int local_30;
  int local_2c;

  if (param_1 == 0) {
    iVar5 = -0x16;
  }
  else {
    local_40 = param_1;
    local_30 = mnt_get_builtin_optmap(1);
    local_2c = mnt_get_builtin_optmap(2);
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
LAB_0001ce58:
    do {
      while( true ) {
        local_34 = (undefined4 *)
                   mnt_optstr_next_option(&local_40,&local_48,&local_3c,&local_44,&local_38);
        if (local_34 != (undefined4 *)0x0) {
          return 0;
        }
        iVar3 = FUN_0001c4a0(&local_30,2,local_48,local_3c,&local_34);
        puVar2 = local_34;
        iVar5 = local_38;
        if (local_34 != (undefined4 *)0x0) break;
        bVar1 = iVar3 == 0;
LAB_0001cf3c:
        if (param_4 == (undefined4 *)0x0) {
          bVar1 = false;
        }
        if (bVar1) {
          iVar5 = FUN_0001c7b0(param_4,local_48,local_3c,local_44,iVar5);
joined_r0x0001cf84:
          if (iVar5 != 0) goto LAB_0001cef8;
        }
      }
    } while (local_34[1] == 0);
    if (((((local_38 != 0) && ((char *)*local_34 != (char *)0x0)) &&
         (pcVar4 = strchr((char *)*local_34,0x3d), pcVar4 == (char *)0x0)) &&
        (-1 < (int)(puVar2[2] << 0x1c))) || (iVar3 == 0)) {
      bVar1 = true;
      goto LAB_0001cf3c;
    }
    if (param_3 != (undefined4 *)0x0 && local_30 == iVar3) {
      if ((param_6 == 0) || ((param_6 & puVar2[2]) == 0)) {
        iVar5 = FUN_0001c7b0(param_3,local_48,local_3c,local_44,iVar5);
        goto joined_r0x0001cf84;
      }
      goto LAB_0001ce58;
    }
    if (((param_2 == (undefined4 *)0x0 || local_2c != iVar3) ||
        ((param_5 != 0 && ((param_5 & puVar2[2]) != 0)))) ||
       (iVar5 = FUN_0001c7b0(param_2,local_48,local_3c,local_44,iVar5), iVar5 == 0))
    goto LAB_0001ce58;
LAB_0001cef8:
    if (param_3 != (undefined4 *)0x0) {
      free((void *)*param_3);
      *param_3 = 0;
    }
    if (param_4 != (undefined4 *)0x0) {
      free((void *)*param_4);
      *param_4 = 0;
    }
    if (param_2 != (undefined4 *)0x0) {
      free((void *)*param_2);
      *param_2 = 0;
      return iVar5;
    }
  }
  return iVar5;
}
