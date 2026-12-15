// 功能：实现 halrf_dpk_debug_cmd：输出日志或调试信息；调用 strcmp、snprintf、halrf_dpk_enable_disable、_halrf_display_dpk_info、halrf_dpk_switch，使用字符串 "switch"，根据条件分支处理，包含循环遍历。
// 名称：halrf_dpk_debug_cmd
// 地址：0xf0aa4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_dpk_debug_cmd(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  char *__s1;
  uint uVar3;
  uint uVar4;
  uint local_3c;
  uint local_38;
  undefined *local_34 [4];
  char *local_24;

  local_34[0] = (undefined *)&_LC0;
  local_34[1] = &_LC1;
  local_34[2] = &_LC2;
  local_34[3] = &_LC3;
  local_24 = "switch";
  uVar3 = *param_3;
  uVar4 = *param_5;
  __s1 = (char *)(param_2 + 0x20);
  local_3c = uVar4;
  local_38 = uVar3;
  iVar1 = strcmp(__s1,"switch");
  if ((iVar1 == 0) || ((*(uint *)(param_1 + 0x2784) & 8) != 0)) {
    iVar2 = strcmp(__s1,"-h");
    if (iVar2 == 0) {
      iVar1 = 1;
      do {
        if (local_38 < local_3c) {
          iVar2 = snprintf((char *)(local_38 + param_4),local_3c - local_38,"  %s\n",local_34[iVar1]
                          );
          local_38 = local_38 + iVar2;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
    }
    else {
      iVar2 = strcmp(__s1,"on");
      if (iVar2 == 0) {
        if (uVar3 < uVar4) {
          iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"DPK is Enabled!!\n");
          local_38 = local_38 + iVar1;
        }
        *(undefined1 *)(param_1 + 0x5dcc) = 1;
        halrf_dpk_enable_disable(param_1);
      }
      else {
        iVar2 = strcmp(__s1,"off");
        if (iVar2 == 0) {
          if (uVar3 < uVar4) {
            iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"DPK is Disabled!!\n");
            local_38 = local_38 + iVar1;
          }
          *(undefined1 *)(param_1 + 0x5dcc) = 0;
          halrf_dpk_enable_disable(param_1);
        }
        else {
          iVar2 = strcmp(__s1,"info");
          if (iVar2 == 0) {
            _halrf_display_dpk_info(param_1,&local_38,param_4,&local_3c);
          }
          else {
            if (iVar1 == 0) {
              iVar1 = strcmp((char *)(param_2 + 0x30),"on");
              if (iVar1 == 0) {
                if (uVar3 < uVar4) {
                  iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"DPK Switch on!!\n");
                  local_38 = local_38 + iVar1;
                }
                halrf_dpk_switch(param_1,1);
                return;
              }
              iVar1 = strcmp((char *)(param_2 + 0x30),"off");
              if (iVar1 == 0) {
                if (uVar3 < uVar4) {
                  iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"DPK Switch off!!\n");
                  local_38 = local_38 + iVar1;
                }
                halrf_dpk_switch(param_1,0);
                return;
              }
            }
            if (uVar3 < uVar4) {
              iVar1 = snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"DPK Trigger start!!\n");
              local_38 = local_38 + iVar1;
            }
            halrf_dpk_trigger(param_1);
            if (local_38 < local_3c) {
              snprintf((char *)(local_38 + param_4),local_3c - local_38,"DPK Trigger finish!!\n");
            }
          }
        }
      }
    }
  }
  else if (uVar3 < uVar4) {
    snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"DPK is Unsupported!!!\n");
  }
  return;
}
