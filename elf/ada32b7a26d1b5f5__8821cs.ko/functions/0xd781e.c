// 功能：实现 phydm_dig_debug：输出日志或调试信息；调用 memset、strcmp、snprintf、sscanf、phydm_fw_dm_ctrl_en，使用字符串 "{0} {en} fa_th[0] fa_th[1] fa_th[2] "，根据条件分支处理，包含循环遍历。
// 名称：phydm_dig_debug
// 地址：0xd781e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dig_debug(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  char *__s;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int local_54;
  uint local_50;
  int local_4c;
  int local_48;
  int local_44;
  char local_2b [7];

  local_2b[0] = '-';
  local_2b[1] = 'h';
  local_2b[2] = 0;
  memset(&local_54,0,0x28);
  uVar3 = *param_3;
  uVar4 = *param_5;
  iVar1 = strcmp((char *)(param_2 + 0x10),local_2b);
  if (iVar1 == 0) {
    if (uVar3 < uVar4) {
      iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                       "{0} {en} fa_th[0] fa_th[1] fa_th[2]\n");
      uVar3 = uVar3 + iVar1;
      if (uVar3 < uVar4) {
        iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"{1} {Damping Limit en}\n");
        uVar3 = uVar3 + iVar1;
        if (uVar3 < uVar4) {
          iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"{6} {fw_dig_en}\n");
          uVar3 = uVar3 + iVar1;
          if (uVar3 < uVar4) {
            iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                             "{7} FA source:{0:original/1:Experimental duration/2:IFS_CLM/3:FAHM}\n"
                            );
            uVar3 = uVar3 + iVar1;
          }
        }
      }
    }
  }
  else {
    sscanf((char *)(param_2 + 0x10),"%d",&local_54);
    __s = (char *)(param_2 + 0x20);
    puVar2 = &local_50;
    do {
      sscanf(__s,"%d",puVar2);
      __s = __s + 0x10;
      puVar2 = puVar2 + 1;
    } while (__s != (char *)(param_2 + 0xb0));
    if (local_54 == 0) {
      if (local_50 == 1) {
        *(undefined1 *)(param_1 + 0x3d52) = 1;
        *(int *)(param_1 + 0x3d6c) = local_4c;
        *(int *)(param_1 + 0x3d70) = local_48;
        *(int *)(param_1 + 0x3d74) = local_44;
        if (uVar3 < uVar4) {
          iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                           "Set DIG fa_th[0:2]= {%d, %d, %d}\n",local_4c,local_48,local_44);
          uVar3 = uVar3 + iVar1;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x3d52) = 0;
      }
    }
    else if (local_54 == 1) {
      *(char *)(param_1 + 0x3d50) = (char)local_50;
    }
    else if (local_54 == 6) {
      phydm_fw_dm_ctrl_en(param_1,0,local_50 != 0);
      if (uVar3 < uVar4) {
        iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"fw_dig_enable = %2x\n",
                         (uint)*(byte *)(param_1 + 0x3d51));
        uVar3 = uVar3 + iVar1;
      }
    }
    else if ((local_54 == 7) && (*(char *)(param_1 + 0x3d7c) = (char)local_50, uVar3 < uVar4)) {
      iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"FA source = %d\n",local_50 & 0xff);
      uVar3 = uVar3 + iVar1;
    }
  }
  *param_3 = uVar3;
  *param_5 = uVar4;
  return;
}
