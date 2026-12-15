// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00053eb0、snprintf、FUN_0006175a、FUN_00020a34、FUN_00020c50，使用字符串 "%02x:%02x:%02x:%02x:%02x:%02x p2p_dev_addr=%0…"，并访问全局量 LAB_0008bace，根据条件分支处理。
// 名称：FUN_0008bbec
// 地址：0x8bbec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008bbec(int param_1,int param_2,int param_3)

{
  int iVar1;
  char *param3;
  uint uVar2;
  byte *pbVar3;
  byte local_150;
  byte local_14f;
  byte local_14e;
  byte local_14d;
  byte local_14c [8];
  char acStack_144 [100];
  char local_e0 [100];
  char local_7c [108];

  uVar2 = *(uint *)(param_2 + 0x20);
  if ((uint)(param_3 == 0) != -((int)(uVar2 << 0x1a) >> 0x1f)) {
    return;
  }
  if (param_3 == 0) {
    uVar2 = uVar2 & 0xffffffdf;
  }
  else {
    uVar2 = uVar2 | 0x20;
  }
  *(uint *)(param_2 + 0x20) = uVar2;
  if (*(int *)(param_1 + 0x66c) == 0) {
    if ((*(int *)(param_2 + 0xf8) != 0) &&
       (iVar1 = FUN_00053eb0(*(int *)(param_2 + 0xf8),local_14c), iVar1 == 0)) {
      pbVar3 = local_14c;
LAB_0008bace:
      snprintf(acStack_144,100,
               "%02x:%02x:%02x:%02x:%02x:%02x p2p_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x",
               (uint)*(byte *)(param_2 + 8),(uint)*(byte *)(param_2 + 9),
               (uint)*(byte *)(param_2 + 10),(uint)*(byte *)(param_2 + 0xb),
               (uint)*(byte *)(param_2 + 0xc),(uint)*(byte *)(param_2 + 0xd),(uint)*pbVar3,
               (uint)pbVar3[1],(uint)pbVar3[2],(uint)pbVar3[3],(uint)pbVar3[4],(uint)pbVar3[5]);
      goto LAB_0008bb06;
    }
  }
  else {
    pbVar3 = (byte *)FUN_0006175a(*(int *)(param_1 + 0x66c),param_2 + 8);
    if (pbVar3 != (byte *)0x0) goto LAB_0008bace;
  }
  pbVar3 = (byte *)0x0;
  snprintf(acStack_144,100,"%02x:%02x:%02x:%02x:%02x:%02x",(uint)*(byte *)(param_2 + 8),
           (uint)*(byte *)(param_2 + 9),(uint)*(byte *)(param_2 + 10),(uint)*(byte *)(param_2 + 0xb)
           ,(uint)*(byte *)(param_2 + 0xc),(uint)*(byte *)(param_2 + 0xd));
LAB_0008bb06:
  if (*(code **)(param_1 + 0x604) != (code *)0x0) {
    (**(code **)(param_1 + 0x604))(*(undefined4 *)(param_1 + 0x608),param_2 + 8,param_3,pbVar3);
  }
  if (param_3 == 0) {
    FUN_00020a34(*(undefined4 *)(param_1 + 0x528),3,"AP-STA-DISCONNECTED %s",acStack_144);
    iVar1 = *(int *)(param_1 + 0x52c);
    if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x528))) {
      FUN_00020c50(iVar1,3,"AP-STA-DISCONNECTED %s",acStack_144);
    }
  }
  else {
    local_e0[0] = '\0';
    local_7c[0] = '\0';
    iVar1 = FUN_000a9f88(*(undefined4 *)(param_2 + 0x9c),&local_150);
    if (iVar1 == 0) {
      snprintf(local_7c,100," ip_addr=%u.%u.%u.%u",(uint)local_150,(uint)local_14f,(uint)local_14e,
               (uint)local_14d);
    }
    param3 = (char *)FUN_0008ba34(param_1,param_2);
    if (param3 != (char *)0x0) {
      snprintf(local_e0,100," keyid=%s",param3);
    }
    FUN_00020a34(*(undefined4 *)(param_1 + 0x528),3,"AP-STA-CONNECTED %s%s%s",acStack_144,local_7c,
                 local_e0);
    iVar1 = *(int *)(param_1 + 0x52c);
    if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x528))) {
      FUN_00020c50(iVar1,3,"AP-STA-CONNECTED %s%s%s",acStack_144,local_7c,local_e0);
    }
  }
  return;
}
