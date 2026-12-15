// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strncmp、strcmp、atoi、FUN_000344ae、strchr，使用字符串 "data"，并访问全局量 LAB_00034f6a，根据条件分支处理。
// 名称：FUN_00034f04
// 地址：0x34f04
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00034f04(int param_1,int param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;

  pcVar5 = (char *)(param_2 + 9);
  iVar1 = strncmp(pcVar5,"data",4);
  if (((iVar1 == 0) && (uVar3 = *(byte *)(param_2 + 0xd) - 0x30, (uVar3 & 0xff) < 10)) &&
     (*(char *)(param_2 + 0xe) == '_')) {
    pcVar5 = (char *)(param_2 + 0xf);
    if ((int)uVar3 < 4) {
      iVar4 = param_1 + uVar3 * 0x10;
      iVar1 = strcmp(pcVar5,"aifs");
      if (iVar1 == 0) {
        pcVar5 = (char *)atoi(param_3);
        *(char **)(param_1 + uVar3 * 0x10) = pcVar5;
        if (pcVar5 < (char *)0x100) {
          return 0;
        }
        pcVar2 = "Invalid AIFS value %d";
      }
      else {
        iVar1 = strcmp(pcVar5,"cwmin");
        if (iVar1 == 0) {
          pcVar5 = (char *)atoi(param_3);
          *(char **)(iVar4 + 4) = pcVar5;
          iVar1 = FUN_000344ae();
          if (iVar1 != 0) {
            return 0;
          }
          pcVar2 = "Invalid cwMin value %d";
        }
        else {
          iVar1 = strcmp(pcVar5,"cwmax");
          if (iVar1 == 0) {
            pcVar5 = (char *)atoi(param_3);
            *(char **)(iVar4 + 8) = pcVar5;
            iVar1 = FUN_000344ae();
            if (iVar1 != 0) {
              return 0;
            }
            pcVar2 = "Invalid cwMax value %d";
          }
          else {
            iVar1 = strcmp(pcVar5,"burst");
            if (iVar1 == 0) {
              iVar1 = atoi(param_3);
              pcVar5 = strchr(param_3,0x2e);
              if (pcVar5 == (char *)0x0) {
                uVar3 = 0;
              }
              else {
                uVar3 = (byte)pcVar5[1] - 0x30;
                if (9 < (uVar3 & 0xff)) {
                  uVar3 = 0;
                }
              }
              *(uint *)(iVar4 + 0xc) = iVar1 * 10 + uVar3;
              return 0;
            }
            pcVar2 = "Unknown queue field \'%s\'";
          }
        }
      }
LAB_00034f6a:
      FUN_000337a0(5,pcVar2,pcVar5);
      return 0xffffffff;
    }
  }
  else {
    iVar1 = strncmp(pcVar5,"after_beacon_",0xd);
    if ((iVar1 != 0) && (iVar1 = strncmp(pcVar5,"beacon_",7), iVar1 != 0)) {
      pcVar2 = "Unknown tx_queue name \'%s\'";
      goto LAB_00034f6a;
    }
  }
  FUN_000337a0(3,"DEPRECATED: \'%s\' not used",param_2);
  return 0;
}
