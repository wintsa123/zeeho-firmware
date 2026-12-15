// 功能：实现 phydm_pause_func_console：处理相关业务逻辑；调用 memset、strcmp、snprintf、sscanf、phydm_pause_func，使用字符串 "{Func} {1:pause,2:pause no set 3:Resume} {lv:…"，并访问全局量 LAB_000d1bea，根据条件分支处理。
// 名称：phydm_pause_func_console
// 地址：0xd1ae6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_pause_func_console
               (undefined4 param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_2c;

  uStack_2c._1_2_ = 0x682d;
  uStack_2c._3_1_ = 0;
  memset(&local_54,0,0x28);
  uVar5 = *param_3;
  uVar6 = *param_5;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  pcVar2 = (char *)(param_2 + 0x10);
  iVar1 = strcmp(pcVar2,(char *)((int)&uStack_2c + 1));
  if (iVar1 == 0) {
    if (uVar5 < uVar6) {
      iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,
                       "{Func} {1:pause,2:pause no set 3:Resume} {lv:0~3} Val[5:0]\n");
      uVar5 = uVar5 + iVar1;
    }
    goto LAB_000d1bea;
  }
  piVar3 = &local_54;
  do {
    sscanf(pcVar2,"%x",piVar3);
    pcVar2 = pcVar2 + 0x10;
    piVar3 = piVar3 + 1;
  } while (&uStack_2c != piVar3);
  local_68 = local_48;
  local_64 = local_44;
  local_60 = local_40;
  local_5c = local_3c;
  local_58 = local_38;
  if (local_54 == 0) {
    if (uVar5 < uVar6) {
      iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"[DIG]\n");
      uVar5 = uVar5 + iVar1;
      uVar4 = 1;
LAB_000d1b94:
      if (uVar5 < uVar6) {
        if (local_50 == 1) {
          pcVar2 = "Pause";
        }
        else {
          pcVar2 = "Resume";
          if (local_50 != 3) {
            pcVar2 = "Pause no_set";
          }
        }
        iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"{%s, lv=%d} val = %d, %d}\n",
                         pcVar2,local_4c,local_48,local_44);
        uVar5 = uVar5 + iVar1;
      }
    }
    else {
      uVar4 = 1;
    }
LAB_000d1bd4:
    iVar1 = phydm_pause_func(param_1,local_54,local_50,local_4c,uVar4,&local_68);
  }
  else {
    if (local_54 == 5) {
      if (uVar5 < uVar6) {
        iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"[CCK_PD]\n");
        uVar5 = uVar5 + iVar1;
        uVar4 = 1;
        goto LAB_000d1b94;
      }
      uVar4 = 1;
      goto LAB_000d1bd4;
    }
    if (local_54 == 6) {
      if (uVar5 < uVar6) {
        iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"[Ant_Div]\n");
        uVar5 = uVar5 + iVar1;
        uVar4 = 1;
        goto LAB_000d1b94;
      }
      uVar4 = 1;
      goto LAB_000d1bd4;
    }
    if (local_54 == 0xd) {
      if (uVar5 < uVar6) {
        iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"[Adaptivity]\n");
        uVar5 = uVar5 + iVar1;
        uVar4 = 2;
        goto LAB_000d1b94;
      }
      uVar4 = 2;
      goto LAB_000d1bd4;
    }
    if (local_54 == 0x11) {
      if (uVar5 < uVar6) {
        iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"[ADSL]\n");
        uVar5 = uVar5 + iVar1;
        uVar4 = 1;
        goto LAB_000d1b94;
      }
      uVar4 = 1;
      goto LAB_000d1bd4;
    }
    if (uVar6 <= uVar5) goto LAB_000d1bea;
    iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"[Set Function Error]\n");
    uVar5 = uVar5 + iVar1;
    iVar1 = 0;
  }
  if (uVar5 < uVar6) {
    iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"set_result = %d\n",iVar1);
    uVar5 = uVar5 + iVar1;
  }
LAB_000d1bea:
  *param_3 = uVar5;
  *param_5 = uVar6;
  return;
}
