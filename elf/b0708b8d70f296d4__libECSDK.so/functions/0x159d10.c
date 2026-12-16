// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 CountLabels、debugf_、LogMsgWithLevel、a、PenaltyTime，使用字符串 "GetBestServer: ValidDNSServer bits 0x%x%x"，并访问全局量 LAB_00159de2，根据条件分支处理。
// 名称：FUN_00159d10
// 地址：0x159d10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * FUN_00159d10(int param_1,int param_2,int param_3,uint param_4,undefined4 param_5,uint *param_6
                  ,int param_7)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *local_58;
  uint local_54;
  undefined4 local_48;
  int local_44;
  undefined4 local_38;
  uint local_4;

  local_4 = param_4;
  if (param_2 == 0) {
    local_38 = 0;
  }
  else {
    local_38 = CountLabels(param_2);
  }
  debugf_("GetBestServer: ValidDNSServer bits  0x%x%x",param_5,local_4);
  piVar4 = *(int **)(param_1 + 0x1fec);
  local_44 = mDNSPlatformOneSecond * 0x3c + 1;
  if (piVar4 == (int *)0x0) {
    local_54 = 0xffffffff;
    local_58 = piVar4;
  }
  else {
    uVar5 = 0;
    local_48 = 0xffffffff;
    local_58 = (int *)0x0;
    local_54 = 0xffffffff;
    do {
      if ((piVar4[8] & 1U) == 0) {
        if ((1 << (uVar5 & 0x1f) & (&local_4)[uVar5 >> 5]) == 0) {
          debugf_("GetBestServer: continuing for index %d",uVar5);
          uVar5 = uVar5 + 1;
        }
        else {
          piVar6 = piVar4 + 0xb;
          uVar2 = CountLabels(piVar6);
          iVar3 = piVar4[0x4b];
          iVar7 = iVar3;
          if (iVar3 != 0) {
            iVar7 = iVar3 - *(int *)(param_1 + 0xdc);
            if (iVar7 < 0) {
              LogMsgWithLevel(0,
                              "PenaltyTimeForServer: PenaltyTime negative %d, (server penaltyTime %d, timenow %d) resetting the penalty"
                              ,iVar7,iVar3,*(int *)(param_1 + 0xdc));
              piVar4[0x4b] = 0;
              iVar3 = 0;
              iVar7 = 0;
            }
          }
          debugf_("GetBestServer: Address %#a (Domain %##s), PenaltyTime(abs) %d, PenaltyTime(rel) %d"
                  ,piVar4 + 2,piVar6,iVar3,iVar7);
          if ((piVar4[0x4c] == 0 && param_3 == 0) || (piVar4[1] == param_3)) {
            bVar1 = true;
            if (param_7 != 0) {
              iVar3 = FUN_00159bcc(param_2,local_38,piVar6,uVar2,local_48);
              if (iVar3 == 1) {
                local_58 = piVar4;
                local_54 = uVar5;
                local_48 = uVar2;
                local_44 = iVar7;
                goto LAB_00159de2;
              }
              bVar1 = iVar3 == 0;
            }
            if (local_44 <= iVar7) {
              bVar1 = false;
            }
            if (bVar1) {
              local_58 = piVar4;
              local_48 = uVar2;
              local_54 = uVar5;
              local_44 = iVar7;
            }
          }
LAB_00159de2:
          uVar5 = uVar5 + 1;
        }
      }
      else {
        debugf_("GetBestServer: Delete set for index %d, DNS server %#a (Domain %##s), scoped %d",
                uVar5,piVar4 + 2,piVar4 + 0xb,piVar4[0x4c]);
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  if (param_6 != (uint *)0x0) {
    *param_6 = local_54;
  }
  return local_58;
}
