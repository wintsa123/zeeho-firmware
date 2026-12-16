// 功能：实现 rtw_mp_PwrCtlDM：处理相关业务逻辑；调用 memcpy、CARRY4、arm_copy_from_user、printk、rtw_atoi，使用字符串 "Thermal tracking off"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mp_PwrCtlDM
// 地址：0x8ed98
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_PwrCtlDM(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  byte bVar1;
  int iVar2;
  size_t sVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  char *local_120;
  undefined4 local_11c;
  char acStack_115 [25];
  char acStack_fc [25];
  char acStack_e3 [25];
  char acStack_ca [25];
  char acStack_b1 [24];
  char acStack_99 [133];

  uVar10 = *(undefined4 *)(param_1 + 0x480);
  memcpy(acStack_115,"Thermal tracking off",0x7d);
  pcVar9 = (char *)(uint)(ushort)param_3[1];
  if (pcVar9 < (char *)0x80) {
    uVar4 = *param_3;
    pcVar6 = *(char **)(((uint)&local_120 & 0xffffe000) + 8);
    pcVar7 = pcVar9 + uVar4;
    pcVar8 = pcVar7;
    if (!CARRY4(uVar4,(uint)pcVar9)) {
      pcVar8 = pcVar7 + (-1 - (int)pcVar6);
    }
    if (!CARRY4(uVar4,(uint)pcVar9) && pcVar7 <= pcVar6) {
      pcVar6 = (char *)0x0;
    }
    pcVar7 = pcVar9;
    if (pcVar6 == (char *)0x0) {
      pcVar7 = (char *)arm_copy_from_user(acStack_99 + 1,uVar4,pcVar9,pcVar8);
    }
    if (pcVar7 == (char *)0x0) {
      acStack_99[(ushort)param_3[1]] = '\0';
      if (3 < rtw_drv_log_level) {
        local_120 = acStack_99 + 1;
        printk("%s%sRTW: %s: in=%s\n",&_LC1,&_LC1,"rtw_mp_PwrCtlDM");
      }
      if ((short)param_3[1] == 2) {
        if ((byte)(acStack_99[1] - 0x30U) < 5) {
          bVar1 = rtw_atoi(acStack_99 + 1);
          MPT_PwrCtlDM(uVar10,(uint)bVar1);
          sprintf(param_4,"PwrCtlDM start %s\n",acStack_115 + (uint)bVar1 * 0x19);
        }
        else {
          memcpy(param_4,
                 "Error unknown number ! Please check your input number\n 0 : Thermal tracking off\n 1 : Thermal tracking on\n 2 : TSSI tracking off\n 3 : TSSI tracking on\n 4 : TSSI calibration\n"
                 ,0xad);
        }
        sVar3 = strlen(param_4);
        *(short *)(param_3 + 1) = (short)sVar3;
        uVar10 = 0;
      }
      else {
        iVar2 = strncmp(acStack_99 + 1,"start",5);
        if ((iVar2 == 0) || (iVar2 = strncmp(acStack_99 + 1,"thertrk on",10), iVar2 == 0)) {
          sprintf(param_4,"PwrCtlDM start %s\n",acStack_fc);
          uVar5 = 1;
        }
        else {
          iVar2 = strncmp(acStack_99 + 1,"thertrk off",0xb);
          if ((iVar2 == 0) || (iVar2 = strcmp(acStack_99 + 1,"stop"), iVar2 == 0)) {
            sprintf(param_4,"PwrCtlDM stop %s\n",acStack_115);
            uVar5 = 0;
          }
          else {
            iVar2 = strncmp(acStack_99 + 1,"tssitrk off",0xb);
            if (iVar2 == 0) {
              sprintf(param_4,"PwrCtlDM stop %s\n",acStack_e3);
              uVar5 = 2;
            }
            else {
              iVar2 = strncmp(acStack_99 + 1,"tssitrk on",10);
              if (iVar2 == 0) {
                sprintf(param_4,"PwrCtlDM start %s\n",acStack_ca);
                uVar5 = 3;
              }
              else {
                iVar2 = strncmp(acStack_99 + 1,"tssik",5);
                if (iVar2 != 0) {
                  memcpy(param_4,
                         "Error input !!!\n thertrk off : Thermal tracking off\n thertrk on : Thermal tracking on\n tssitrk off : TSSI tracking off\n tssitrk on : TSSI tracking on\n tssik : TSSI calibration\n\n 0 : Thermal tracking off\n 1 : Thermal tracking on\n 2 : TSSI tracking off\n 3 : TSSI tracking on\n 4 : TSSI calibration\n"
                         ,0x128);
                  sVar3 = strlen(param_4);
                  *(short *)(param_3 + 1) = (short)sVar3;
                  return 0;
                }
                sprintf(param_4,"PwrCtlDM start %s\n",acStack_b1);
                uVar5 = 4;
              }
            }
          }
        }
        MPT_PwrCtlDM(uVar10,uVar5);
        sVar3 = strlen(param_4);
        *(short *)(param_3 + 1) = (short)sVar3;
        uVar10 = 0;
      }
    }
    else {
      __memzero(acStack_99 + (int)(pcVar9 + (1 - (int)pcVar7)),pcVar7);
      uVar10 = 0xfffffff2;
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar10 = 0xfffffff2;
  }
  else {
    local_11c = 0x80;
    local_120 = pcVar9;
    printk("%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD_MAX_LEN(%u)",&_LC1,&_LC1,"rtw_mp_PwrCtlDM"
          );
    uVar10 = 0xfffffff2;
  }
  return uVar10;
}
