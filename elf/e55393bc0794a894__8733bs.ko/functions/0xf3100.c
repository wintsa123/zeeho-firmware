// 功能：实现 halrf_debug_trace：输出日志或调试信息；调用 memset、sscanf、snprintf，使用字符串 "%d"，并访问全局量 LAB_000f316c，根据条件分支处理。
// 名称：halrf_debug_trace
// 地址：0xf3100
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_debug_trace(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  char *pcVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint local_50;
  int local_4c;

  uVar4 = *param_3;
  uVar5 = *param_5;
  memset(&local_50,0,0x28);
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
    if (uVar5 <= uVar4) goto LAB_000f316c;
    iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"\n[DBG MSG] RF Selection\n");
    uVar4 = uVar4 + iVar2;
    if (uVar5 <= uVar4) goto LAB_000f316c;
    pcVar1 = ".";
    if ((*(uint *)(param_1 + 0x27c8) & 1) != 0) {
      pcVar1 = "V";
    }
    iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"00. (( %s ))TX_PWR_TRACK\n",pcVar1);
    uVar4 = uVar4 + iVar2;
    if (uVar5 <= uVar4) goto LAB_000f316c;
    pcVar1 = ".";
    if ((*(uint *)(param_1 + 0x27c8) & 2) != 0) {
      pcVar1 = "V";
    }
    iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"01. (( %s ))IQK\n",pcVar1);
    uVar4 = uVar4 + iVar2;
    if (uVar5 <= uVar4) goto LAB_000f316c;
    pcVar1 = ".";
    if ((*(uint *)(param_1 + 0x27c8) & 4) != 0) {
      pcVar1 = "V";
    }
    iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"02. (( %s ))LCK\n",pcVar1);
    uVar4 = uVar4 + iVar2;
    if (uVar5 <= uVar4) goto LAB_000f316c;
    pcVar1 = ".";
    if ((*(uint *)(param_1 + 0x27c8) & 8) != 0) {
      pcVar1 = "V";
    }
    iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"03. (( %s ))DPK\n",pcVar1);
    uVar4 = uVar4 + iVar2;
    if (uVar5 <= uVar4) goto LAB_000f316c;
    pcVar1 = ".";
    if ((*(uint *)(param_1 + 0x27c8) & 0x10) != 0) {
      pcVar1 = "V";
    }
    iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"04. (( %s ))TXGAPK\n",pcVar1);
    uVar4 = uVar4 + iVar2;
    if (uVar5 <= uVar4) goto LAB_000f316c;
    pcVar1 = ".";
    if ((*(uint *)(param_1 + 0x27c8) & 0x40) != 0) {
      pcVar1 = "V";
    }
    iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"06. (( %s ))DPK_TRACK\n",pcVar1);
    uVar4 = uVar4 + iVar2;
    if (uVar5 <= uVar4) goto LAB_000f316c;
    pcVar1 = ".";
    if ((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) {
      pcVar1 = "V";
    }
    iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"29. (( %s ))MP\n",pcVar1);
    uVar4 = uVar4 + iVar2;
    if (uVar5 <= uVar4) goto LAB_000f316c;
    pcVar1 = ".";
    if ((*(uint *)(param_1 + 0x27c8) & 0x40000000) != 0) {
      pcVar1 = "V";
    }
    iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"30. (( %s ))TMP\n",pcVar1);
    uVar4 = uVar4 + iVar2;
    if (uVar5 <= uVar4) goto LAB_000f316c;
    iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"31. (( %s ))INIT\n",".");
    uVar4 = uVar4 + iVar2;
  }
  else if (local_50 == 0x65) {
    *(undefined4 *)(param_1 + 0x27c8) = 0;
    if (uVar5 <= uVar4) goto LAB_000f316c;
    iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"Disable all DBG COMP\n");
    uVar4 = uVar4 + iVar2;
  }
  else if (local_4c == 1) {
    *(uint *)(param_1 + 0x27c8) = *(uint *)(param_1 + 0x27c8) | 1 << (local_50 & 0xff);
  }
  else if (local_4c == 2) {
    *(uint *)(param_1 + 0x27c8) = *(uint *)(param_1 + 0x27c8) & ~(1 << (local_50 & 0xff));
  }
  if (uVar4 < uVar5) {
    iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"\nCurr-RF_Dbg_Comp = 0x%x\n",
                     *(uint *)(param_1 + 0x27c8));
    uVar4 = uVar4 + iVar2;
  }
LAB_000f316c:
  *param_3 = uVar4;
  *param_5 = uVar5;
  return;
}
