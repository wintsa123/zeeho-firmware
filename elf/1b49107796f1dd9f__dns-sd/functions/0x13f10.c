// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、builtin_strncpy、printf、FUN_00011f44、snprintf，使用字符串 "Rmv"，并访问全局量 DAT_0002a148，根据条件分支处理。
// 名称：FUN_00013f10
// 地址：0x13f10
// 组件：dns-sd
// 反编译器：Ghidra 12.2

void FUN_00013f10(undefined4 param_1,uint param_2,int param_3,int param_4,char *param_5,
                 short *param_6,int param_7)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  char acStack_14c [16];
  char local_13c [16];
  char local_12c [256];
  byte *local_2c;
  short *local_28;
  byte *local_24;
  uint local_20;
  char *local_1c;

  if ((param_2 & 2) == 0) {
    local_1c = "Rmv";
  }
  else {
    local_1c = "Add";
  }
  local_12c[0] = '\0';
  local_12c[1] = '\0';
  local_12c[2] = '\0';
  local_12c[3] = '\0';
  memset(local_12c + 4,0,0xfc);
  builtin_strncpy(local_13c,"Unknown",8);
  local_13c[8] = '\0';
  local_13c[9] = '\0';
  local_13c[10] = '\0';
  local_13c[0xb] = '\0';
  local_13c[0xc] = '\0';
  local_13c[0xd] = '\0';
  local_13c[0xe] = '\0';
  iVar2 = DAT_0002a148 + 1;
  bVar5 = DAT_0002a148 == 0;
  DAT_0002a148 = iVar2;
  local_20 = param_2;
  if (bVar5) {
    if (DAT_0002a12c == 0x67) {
      printf("Timestamp     A/R if %-25s %-44s %-18s\n","Hostname","Address","DNSSECStatus");
    }
    else {
      printf("Timestamp     A/R Flags if %-38s %-44s %s\n","Hostname","Address","TTL");
    }
  }
  FUN_00011f44(stdout);
  if ((param_6 == (short *)0x0) || (*param_6 != 2)) {
    if ((param_6 != (short *)0x0) && (*param_6 == 10)) {
      local_28 = param_6;
      local_2c = (byte *)(param_6 + 4);
      pcVar1 = if_indextoname(*(uint *)(param_6 + 0xc),acStack_14c);
      if (pcVar1 == (char *)0x0) {
        snprintf(acStack_14c,0x10,"<%d>",*(undefined4 *)(local_28 + 0xc));
      }
      snprintf(local_12c,0x100,
               "%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X%%%s",
               (uint)*local_2c,(uint)local_2c[1],(uint)local_2c[2],(uint)local_2c[3],
               (uint)local_2c[4],(uint)local_2c[5],(uint)local_2c[6],(uint)local_2c[7],
               (uint)local_2c[8],(uint)local_2c[9],(uint)local_2c[10],(uint)local_2c[0xb],
               (uint)local_2c[0xc],(uint)local_2c[0xd],(uint)local_2c[0xe],(uint)local_2c[0xf],
               acStack_14c);
    }
  }
  else {
    local_24 = (byte *)(param_6 + 2);
    snprintf(local_12c,0x100,"%d.%d.%d.%d",(uint)*local_24,(uint)*(byte *)((int)param_6 + 5),
             (uint)*(byte *)(param_6 + 3),(uint)*(byte *)((int)param_6 + 7));
  }
  if ((param_4 == 0) && ((local_20 & 0xa00000) != 0)) {
    strncpy(local_12c,"----",0x100);
    uVar3 = local_20 & 0xff5ffff8;
    if ((local_20 & 0x10) == 0) {
      if ((local_20 & 0x20) == 0) {
        if ((local_20 & 0x80) == 0) {
          uVar4 = local_20 & 0x40;
          local_20 = uVar3;
          if (uVar4 != 0) {
            strncpy(local_13c,"Bogus",0xf);
          }
        }
        else {
          local_20 = uVar3;
          strncpy(local_13c,"Indeterminate",0xf);
        }
      }
      else {
        local_20 = uVar3;
        strncpy(local_13c,"Insecure",0xf);
      }
    }
    else {
      local_20 = uVar3;
      strncpy(local_13c,"Secure",0xf);
    }
  }
  if (DAT_0002a12c == 0x67) {
    printf("%s%3d %-25s %-44s %-18s",local_1c,param_3,param_5,local_12c,local_13c);
  }
  else {
    printf("%s%6X%3d %-38s %-44s %d",local_1c,param_2,param_3,param_5,local_12c,param_7);
  }
  if (param_4 != 0) {
    if (param_4 == -0x10012) {
      printf("   No Such Record");
    }
    else {
      printf("   Error code %d",param_4);
    }
  }
  putchar(10);
  if ((param_2 & 1) == 0) {
    fflush(stdout);
  }
  return;
}
