// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000342d6、FUN_0004a0bc、FUN_0004971e、FUN_000337a0、FUN_00083fde，使用字符串 "nl80211: Failed to receive consistent scan re…"，并访问全局量 LAB_000569b4，根据条件分支处理。
// 名称：FUN_00056984
// 地址：0x56984
// 组件：hostapd
// 反编译器：Ghidra 12.2

int * FUN_00056984(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int local_128;
  int *piStack_124;
  uint auStack_120 [50];
  char local_58 [52];
  int local_24;

  iVar9 = 10;
  while( true ) {
    piVar2 = (int *)FUN_000342d6(0x10);
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    iVar3 = FUN_0004a0bc(*(undefined4 *)(param_1 + 0x31c),0x300,0x20);
    if (iVar3 == 0) goto LAB_000569b4;
    local_128 = param_1;
    piStack_124 = piVar2;
    iVar3 = FUN_0004971e(param_1,iVar3,&LAB_00056e44_1,&local_128,0,0);
    if (iVar3 != -0xb) break;
    iVar9 = iVar9 + -1;
    if (iVar9 == 0) {
      FUN_000337a0(3,"nl80211: Failed to receive consistent scan result dump");
      goto LAB_000569e6;
    }
    FUN_000337a0(2,"nl80211: Failed to receive consistent scan result dump - try again");
    FUN_00083fde(piVar2);
  }
  if (iVar3 == 0) {
    FUN_000337a0(2,"nl80211: Received scan results (%lu BSSes)",piVar2[1]);
    memset(auStack_120,0,0x100);
    uVar5 = FUN_0004b368(param_1,0x300,0x32);
    iVar9 = FUN_0004971e(param_1,uVar5,&LAB_00056aa8_1,auStack_120,0,0);
    if (iVar9 != 0) {
      return piVar2;
    }
    iVar3 = piVar2[1];
    for (iVar9 = 0; iVar3 != iVar9; iVar9 = iVar9 + 1) {
      puVar7 = *(uint **)(*piVar2 + iVar9 * 4);
      puVar8 = auStack_120;
      for (iVar6 = 0; (puVar7 != (uint *)0x0 && (iVar6 != local_24)); iVar6 = iVar6 + 1) {
        if ((*puVar8 == puVar7[3]) && ((*puVar7 & 2) != 0)) {
          cVar1 = local_58[iVar6];
          *puVar7 = *puVar7 & 0xfffffffd;
          puVar7[6] = (int)cVar1;
        }
        puVar8 = puVar8 + 1;
      }
    }
    return piVar2;
  }
LAB_000569e6:
  pcVar4 = strerror(-iVar3);
  FUN_000337a0(2,"nl80211: Scan result fetch failed: ret=%d (%s)",iVar3,pcVar4);
LAB_000569b4:
  FUN_00083fde(piVar2);
  return (int *)0x0;
}
