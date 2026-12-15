// 功能：实现 halrf_support_ability_debug：输出日志或调试信息；调用 memset、sscanf、snprintf，使用字符串 "%d"，并访问全局量 LAB_000efad0，根据条件分支处理。
// 名称：halrf_support_ability_debug
// 地址：0xef848
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_support_ability_debug(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  char *pcVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint local_50;
  int local_4c;

  memset(&local_50,0,0x28);
  uVar4 = *param_3;
  uVar5 = *param_5;
  iVar2 = param_2 + 0x10;
  puVar3 = &local_50;
  do {
    if (iVar2 != 0) {
      sscanf((char *)(iVar2 + 0x10),"%d",puVar3);
    }
    iVar2 = iVar2 + 0x10;
    puVar3 = puVar3 + 1;
  } while (param_2 + 0x60 != iVar2);
  if (local_50 == 100) {
    if (uVar5 <= uVar4) goto LAB_000efad0;
    iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"\n[RF Supportability]\n");
    uVar4 = uVar4 + iVar2;
    if (uVar5 <= uVar4) goto LAB_000efad0;
    pcVar1 = ".";
    if ((*(uint *)(param_1 + 0x2784) & 1) != 0) {
      pcVar1 = "V";
    }
    iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"00. (( %s ))Power Tracking\n",pcVar1);
    uVar4 = uVar4 + iVar2;
    if (uVar5 <= uVar4) goto LAB_000efad0;
    pcVar1 = ".";
    if ((*(uint *)(param_1 + 0x2784) & 2) != 0) {
      pcVar1 = "V";
    }
    iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"01. (( %s ))IQK\n",pcVar1);
    uVar4 = uVar4 + iVar2;
    if (uVar5 <= uVar4) goto LAB_000efad0;
    pcVar1 = ".";
    if ((*(uint *)(param_1 + 0x2784) & 4) != 0) {
      pcVar1 = "V";
    }
    iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"02. (( %s ))LCK\n",pcVar1);
    uVar4 = uVar4 + iVar2;
    if (uVar5 <= uVar4) goto LAB_000efad0;
    pcVar1 = ".";
    if ((*(uint *)(param_1 + 0x2784) & 8) != 0) {
      pcVar1 = "V";
    }
    iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"03. (( %s ))DPK\n",pcVar1);
    uVar4 = uVar4 + iVar2;
    if (uVar5 <= uVar4) goto LAB_000efad0;
    pcVar1 = ".";
    if ((*(uint *)(param_1 + 0x2784) & 0x10) != 0) {
      pcVar1 = "V";
    }
    iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"04. (( %s ))HAL_RF_TXGAPK\n",pcVar1);
    uVar4 = uVar4 + iVar2;
    if (uVar5 <= uVar4) goto LAB_000efad0;
    pcVar1 = ".";
    if ((*(uint *)(param_1 + 0x2784) & 0x20) != 0) {
      pcVar1 = "V";
    }
    iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"05. (( %s ))HAL_RF_DACK\n",pcVar1);
    uVar4 = uVar4 + iVar2;
    if (uVar5 <= uVar4) goto LAB_000efad0;
    pcVar1 = ".";
    if ((*(uint *)(param_1 + 0x2784) & 0x40) != 0) {
      pcVar1 = "V";
    }
    iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"06. (( %s ))DPK_TRACK\n",pcVar1);
    uVar4 = uVar4 + iVar2;
    if (uVar5 <= uVar4) goto LAB_000efad0;
    pcVar1 = ".";
    if ((*(uint *)(param_1 + 0x2784) & 0x100) != 0) {
      pcVar1 = "V";
    }
    iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"08. (( %s ))HAL_RF_RXDCK\n",pcVar1);
    uVar4 = uVar4 + iVar2;
  }
  else if (local_4c == 1) {
    *(uint *)(param_1 + 0x2784) = *(uint *)(param_1 + 0x2784) | 1 << (local_50 & 0xff);
  }
  else if (local_4c == 2) {
    *(uint *)(param_1 + 0x2784) = *(uint *)(param_1 + 0x2784) & ~(1 << (local_50 & 0xff));
  }
  else {
    if (uVar5 <= uVar4) goto LAB_000efad0;
    iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"[Warning!!!]  1:enable,  2:disable\n")
    ;
    uVar4 = uVar4 + iVar2;
  }
  if (uVar4 < uVar5) {
    iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"\nCurr-RF_supportability =  0x%x\n\n",
                     *(uint *)(param_1 + 0x2784));
    uVar4 = uVar4 + iVar2;
  }
LAB_000efad0:
  *param_3 = uVar4;
  *param_5 = uVar5;
  return;
}
