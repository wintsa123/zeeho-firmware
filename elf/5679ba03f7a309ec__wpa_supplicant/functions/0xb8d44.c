// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcpy、strncmp、atoi、FUN_0001fc60、snprintf，使用字符串 "network id / ssid / bssid / flags "，并访问全局量 LAB_000b8d84，根据条件分支处理。
// 名称：FUN_000b8d44
// 地址：0xb8d44
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b8d44(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  char *param4;
  int *piVar5;
  char *__s;
  undefined4 uVar6;
  char *pcVar7;
  char *param6;

  strcpy(param_3,"network id / ssid / bssid / flags\n");
  __s = param_3 + 0x22;
  piVar5 = (int *)**(undefined4 **)(param_1 + 0xcc);
  if (((param_2 != (char *)0x0) && (iVar1 = strncmp(param_2,"LAST_ID=",8), iVar1 == 0)) &&
     (iVar1 = atoi(param_2 + 8), iVar1 != -1)) {
    for (; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      if (iVar1 < piVar5[2]) goto LAB_000b8d84;
    }
LAB_000b8e50:
    return (int)__s - (int)param_3;
  }
LAB_000b8d84:
  do {
    if (piVar5 == (int *)0x0) goto LAB_000b8e50;
    uVar6 = piVar5[2];
    uVar2 = FUN_0001fc60(piVar5[4],piVar5[5]);
    pcVar3 = (char *)snprintf(__s,(size_t)(param_3 + (0x1000 - (int)__s)),"%d\t%s",uVar6,uVar2);
    if (((int)pcVar3 < 0) || (param_3 + (0x1000 - (int)__s) <= pcVar3)) goto LAB_000b8e50;
    pcVar3 = __s + (int)pcVar3;
    pcVar7 = param_3 + (0x1000 - (int)pcVar3);
    if (piVar5[0xc] == 0) {
      pcVar4 = (char *)snprintf(pcVar3,(size_t)pcVar7,"\tany",0,uVar2);
    }
    else {
      pcVar4 = (char *)snprintf(pcVar3,(size_t)pcVar7,"\t%02x:%02x:%02x:%02x:%02x:%02x",
                                (uint)*(byte *)(piVar5 + 6),(uint)*(byte *)((int)piVar5 + 0x19),
                                (uint)*(byte *)((int)piVar5 + 0x1a),
                                (uint)*(byte *)((int)piVar5 + 0x1b),(uint)*(byte *)(piVar5 + 7),
                                (uint)*(byte *)((int)piVar5 + 0x1d));
    }
    if (((int)pcVar4 < 0) || (pcVar7 <= pcVar4)) goto LAB_000b8e50;
    pcVar7 = "";
    pcVar3 = pcVar3 + (int)pcVar4;
    if (piVar5[0xb6] == 0) {
      pcVar4 = "";
    }
    else {
      pcVar4 = "[TEMP-DISABLED]";
    }
    param4 = "[DISABLED]";
    if (piVar5[0x8e] == 0) {
      param4 = "";
    }
    if (piVar5[0x8e] == 2) {
      param6 = "[P2P-PERSISTENT]";
    }
    else {
      param6 = "";
    }
    if (piVar5 == (int *)*(int *)(param_1 + 0xf4)) {
      pcVar7 = "[CURRENT]";
    }
    pcVar7 = (char *)snprintf(pcVar3,(size_t)(param_3 + (0x1000 - (int)pcVar3)),"\t%s%s%s%s",pcVar7,
                              param4,pcVar4,param6);
    if (((int)pcVar7 < 0) || (param_3 + (0x1000 - (int)pcVar3) <= pcVar7)) goto LAB_000b8e50;
    pcVar3 = pcVar3 + (int)pcVar7;
    pcVar7 = (char *)snprintf(pcVar3,(size_t)(param_3 + (0x1000 - (int)pcVar3)),"\n");
    if (((int)pcVar7 < 0) || (param_3 + (0x1000 - (int)pcVar3) <= pcVar7)) goto LAB_000b8e50;
    piVar5 = (int *)*piVar5;
    __s = pcVar3 + (int)pcVar7;
  } while( true );
}
