// 功能：实现 phydm_clm_dbg：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、phydm_clm_get_result，使用字符串 "%d"，并访问全局量 LAB_000e4626，根据条件分支处理。
// 名称：phydm_clm_dbg
// 地址：0xe45a0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_clm_dbg(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int local_60;
  int local_5c;
  uint local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined2 local_48 [14];
  char local_2b [7];

  local_2b[0] = '-';
  local_2b[1] = 'h';
  local_2b[2] = 0;
  memset(&local_54,0,0x28);
  uVar3 = *param_3;
  uVar4 = *param_5;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  sscanf((char *)(param_2 + 0x10),"%d",&local_54);
  sscanf((char *)(param_2 + 0x20),"%d",&local_50);
  sscanf((char *)(param_2 + 0x30),"%d",&local_4c);
  sscanf((char *)(param_2 + 0x40),"%d",local_48);
  iVar1 = strcmp((char *)(param_2 + 0x10),local_2b);
  if (iVar1 == 0) {
    if (uVar3 < uVar4) {
      iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                       "CLM Driver Basic-Trigger 262ms: {1}\n");
      uVar3 = uVar3 + iVar1;
      if (uVar3 < uVar4) {
        iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                         "CLM Driver Adv-Trigger: {2} {app} {LV} {0~262ms}\n");
        uVar3 = uVar3 + iVar1;
        if (uVar3 < uVar4) {
          iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                           "CLM FW Trigger: {3} {1:drv, 2:fw}\n");
          uVar3 = uVar3 + iVar1;
          if (uVar3 < uVar4) {
            iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"CLM Get Result: {100}\n");
            uVar3 = uVar3 + iVar1;
          }
        }
      }
    }
    goto LAB_000e4626;
  }
  if (local_54 == 100) {
    iVar1 = phydm_clm_get_result(param_1);
    if (iVar1 != 0) {
      phydm_clm_get_utility(param_1);
    }
    if (uVar3 < uVar4) {
      iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"clm_rpt_stamp=%d\n",
                       (uint)*(byte *)(param_1 + 0x6188));
      uVar3 = uVar3 + iVar1;
      if (uVar3 < uVar4) {
        iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,
                         "clm_ratio:((%d percent)) = (%d us/ %d us)\n",
                         (uint)*(byte *)(param_1 + 0x6178),(uint)*(ushort *)(param_1 + 0x6176) << 2,
                         (uint)*(ushort *)(param_1 + 0x6174) << 2);
        uVar3 = uVar3 + iVar1;
      }
    }
    *(undefined1 *)(param_1 + 0x6170) = 0;
    goto LAB_000e4626;
  }
  if (local_54 == 3) {
    phydm_set_clm_mntr_mode(param_1,local_50);
    if (uVar3 < uVar4) {
      pcVar2 = "FW";
      if (*(int *)(param_1 + 0x6184) != 2) {
        pcVar2 = "Drv";
      }
      iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"CLM mode: %s mode\n",pcVar2);
      uVar3 = uVar3 + iVar1;
    }
    goto LAB_000e4626;
  }
  *(undefined1 *)(param_1 + 0x6170) = 1;
  if (local_54 == 1) {
    local_60 = 0;
    local_5c = 4;
    local_58 = CONCAT22(local_58._2_2_,0x106);
    *(undefined4 *)(param_1 + 0x6184) = 1;
LAB_000e47b4:
    if (uVar3 < uVar4) {
      pcVar2 = "driver";
      goto LAB_000e47fc;
    }
LAB_000e47b8:
    iVar1 = phydm_clm_mntr_set(param_1,&local_60);
    if (iVar1 == 0) goto LAB_000e4626;
LAB_000e47c6:
    phydm_clm_trigger(param_1);
  }
  else {
    if (local_54 == 2) {
      local_60 = local_50;
      local_5c = local_4c;
      *(undefined4 *)(param_1 + 0x6184) = 1;
      local_58 = CONCAT22(local_58._2_2_,local_48[0]);
      goto LAB_000e47b4;
    }
    if (uVar4 <= uVar3) goto LAB_000e47b8;
    pcVar2 = "FW";
    if (*(int *)(param_1 + 0x6184) != 2) {
      pcVar2 = "driver";
    }
LAB_000e47fc:
    iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"app=%d, lv=%d, mode=%s, time=%d ms\n",
                     local_60,local_5c,pcVar2,local_58 & 0xffff);
    uVar3 = uVar3 + iVar1;
    iVar1 = phydm_clm_mntr_set(param_1,&local_60);
    if (iVar1 != 0) goto LAB_000e47c6;
  }
  if (uVar3 < uVar4) {
    iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"clm_rpt_stamp=%d\n",
                     (uint)*(byte *)(param_1 + 0x6188));
    uVar3 = uVar3 + iVar1;
  }
LAB_000e4626:
  *param_3 = uVar3;
  *param_5 = uVar4;
  return;
}
