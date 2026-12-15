// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00034404、snprintf，使用字符串 "radiusAuthServerIndex=%d radiusAuthServerAddr…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003cbc8
// 地址：0x3cbc8
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0003cbc8(int param_1,int param_2,int param_3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_5c [56];

  if (param_1 == 0) {
    iVar5 = 0;
  }
  else {
    piVar6 = *(int **)(param_1 + 4);
    iVar5 = 0;
    if (*piVar6 != 0) {
      iVar5 = 0;
      for (iVar7 = 0; iVar7 < piVar6[1]; iVar7 = iVar7 + 1) {
        iVar4 = iVar7 * 0x54 + *piVar6;
        if (piVar6[2] == iVar4) {
          uVar8 = 0;
          for (iVar3 = *(int *)(param_1 + 0x30); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x34)) {
            if (*(int *)(iVar3 + 0xc) == 0) {
              uVar8 = uVar8 + 1;
            }
          }
        }
        else {
          uVar8 = 0;
        }
        iVar3 = *(int *)(iVar4 + 0x20);
        pcVar2 = (char *)FUN_00034404(iVar4,auStack_5c,0x32);
        iVar4 = snprintf((char *)(param_2 + iVar5),param_3 - iVar5,
                         "radiusAuthServerIndex=%d\nradiusAuthServerAddress=%s\nradiusAuthClientServerPortNumber=%d\nradiusAuthClientRoundTripTime=%d\nradiusAuthClientAccessRequests=%u\nradiusAuthClientAccessRetransmissions=%u\nradiusAuthClientAccessAccepts=%u\nradiusAuthClientAccessRejects=%u\nradiusAuthClientAccessChallenges=%u\nradiusAuthClientMalformedAccessResponses=%u\nradiusAuthClientBadAuthenticators=%u\nradiusAuthClientPendingRequests=%u\nradiusAuthClientTimeouts=%u\nradiusAuthClientUnknownTypes=%u\nradiusAuthClientPacketsDropped=%u\n"
                         ,iVar3,pcVar2,*(int *)(iVar4 + 0x14),*(int *)(iVar4 + 0x24),
                         *(uint *)(iVar4 + 0x28),*(uint *)(iVar4 + 0x2c),*(uint *)(iVar4 + 0x30),
                         *(uint *)(iVar4 + 0x34),*(uint *)(iVar4 + 0x38),*(uint *)(iVar4 + 0x40),
                         *(uint *)(iVar4 + 0x44),uVar8,*(uint *)(iVar4 + 0x48),
                         *(uint *)(iVar4 + 0x4c),*(uint *)(iVar4 + 0x50));
        iVar5 = iVar5 + iVar4;
      }
    }
    if (piVar6[3] != 0) {
      for (iVar7 = 0; iVar7 < piVar6[4]; iVar7 = iVar7 + 1) {
        iVar4 = iVar7 * 0x54 + piVar6[3];
        if (piVar6[5] == iVar4) {
          iVar3 = *(int *)(param_1 + 0x30);
          uVar8 = 0;
          while (iVar3 != 0) {
            piVar1 = (int *)(iVar3 + 0xc);
            iVar3 = *(int *)(iVar3 + 0x34);
            if (*piVar1 - 1U < 2) {
              uVar8 = uVar8 + 1;
            }
          }
        }
        else {
          uVar8 = 0;
        }
        iVar3 = *(int *)(iVar4 + 0x20);
        pcVar2 = (char *)FUN_00034404(iVar4,auStack_5c,0x32);
        iVar4 = snprintf((char *)(param_2 + iVar5),param_3 - iVar5,
                         "radiusAccServerIndex=%d\nradiusAccServerAddress=%s\nradiusAccClientServerPortNumber=%d\nradiusAccClientRoundTripTime=%d\nradiusAccClientRequests=%u\nradiusAccClientRetransmissions=%u\nradiusAccClientResponses=%u\nradiusAccClientMalformedResponses=%u\nradiusAccClientBadAuthenticators=%u\nradiusAccClientPendingRequests=%u\nradiusAccClientTimeouts=%u\nradiusAccClientUnknownTypes=%u\nradiusAccClientPacketsDropped=%u\n"
                         ,iVar3,pcVar2,*(int *)(iVar4 + 0x14),*(int *)(iVar4 + 0x24),
                         *(uint *)(iVar4 + 0x28),*(uint *)(iVar4 + 0x2c),*(uint *)(iVar4 + 0x3c),
                         *(uint *)(iVar4 + 0x40),*(uint *)(iVar4 + 0x44),uVar8,
                         *(uint *)(iVar4 + 0x48),*(uint *)(iVar4 + 0x4c),*(uint *)(iVar4 + 0x50));
        iVar5 = iVar5 + iVar4;
      }
    }
  }
  return iVar5;
}
