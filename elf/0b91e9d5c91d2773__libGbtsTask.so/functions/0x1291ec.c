// 功能：处理 HfSubscriber_numinfo_Ind。
// 名称：handleHfSubscriber_numinfo_Ind
// 地址：0x1291ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleHfSubscriber_numinfo_Ind(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  char *__dest;
  uint param4;
  char *pcVar7;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  char acStack_ac [128];
  int local_2c;

  iVar1 = hfAppInstData;
  local_2c = __stack_chk_guard;
  iVar2 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(param_1 + 4));
  pcVar7 = *(char **)(param_1 + 8);
  local_d4 = 0;
  __dest = (char *)(iVar1 + iVar2 * 0x3b0 + 0x4a);
  local_d0 = 0;
  local_cc = 0;
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  memset(__dest,0,0x40);
  pcVar7 = strchr(pcVar7,0x2c);
  if (pcVar7 != (char *)0x0) {
    pcVar7 = pcVar7 + 1;
    pcVar3 = strchr(pcVar7,0x2c);
    if (pcVar3 != (char *)0x0) {
      iVar4 = StrATLen(pcVar7);
      iVar5 = StrATLen(pcVar3);
      if (iVar4 - iVar5 != 0) {
        strncpy(__dest,pcVar7,iVar4 - iVar5);
        sVar6 = strlen(__dest);
        validate_charact(__dest,0x22,sVar6);
        ap_send_phone_localnumber(iVar2 * 0x3b0 + iVar1 + 8,__dest);
      }
      pcVar3 = pcVar3 + 1;
      pcVar7 = strchr(pcVar3,0x2c);
      if (pcVar7 == (char *)0x0) {
        sVar6 = StrATLen(pcVar3);
        if (sVar6 != 0) {
          memcpy(&local_d4,pcVar3,sVar6);
          param4 = 0;
          goto LAB_001292da;
        }
      }
      else {
        iVar4 = StrATLen(pcVar3);
        iVar5 = StrATLen(pcVar7);
        if (iVar4 - iVar5 == 0) {
          pcVar7 = strchr(pcVar7 + 1,0x2c);
        }
        else {
          memcpy(&local_d4,pcVar3,iVar4 - iVar5);
          pcVar7 = strchr(pcVar7 + 1,0x2c);
        }
        if (pcVar7 != (char *)0x0) {
          strncpy((char *)&local_c0,pcVar7 + 1,0x13);
          param4 = (uint)(byte)(pcVar7[1] - 0x30);
          goto LAB_001292da;
        }
      }
    }
  }
  param4 = 0;
LAB_001292da:
  memset(acStack_ac,0,0x80);
  snprintf(acStack_ac,0x80,"%03s%03d%s",(char *)&local_d4,param4,__dest);
  if (ap_send_hf_subscriber_number_info != (code *)0x0) {
    (*ap_send_hf_subscriber_number_info)(iVar1 + iVar2 * 0x3b0 + 8,acStack_ac);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
