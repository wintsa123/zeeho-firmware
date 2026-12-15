// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN_000338a0、FUN_00033abc、FUN_000283f0，使用字符串 "%02x:%02x:%02x:%02x:%02x:%02x"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00028508
// 地址：0x28508
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00028508(int param_1,int param_2,int param_3)

{
  char *param3;
  int iVar1;
  uint uVar2;
  char acStack_144 [100];
  char local_e0 [100];
  undefined1 local_7c [112];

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
  snprintf(acStack_144,100,"%02x:%02x:%02x:%02x:%02x:%02x",(uint)*(byte *)(param_2 + 8),
           (uint)*(byte *)(param_2 + 9),(uint)*(byte *)(param_2 + 10),(uint)*(byte *)(param_2 + 0xb)
           ,(uint)*(byte *)(param_2 + 0xc),(uint)*(byte *)(param_2 + 0xd));
  if (*(code **)(param_1 + 0x5dc) != (code *)0x0) {
    (**(code **)(param_1 + 0x5dc))(*(undefined4 *)(param_1 + 0x5e0),param_2 + 8,param_3,0);
  }
  if (param_3 == 0) {
    FUN_000338a0(*(undefined4 *)(param_1 + 0x528),3,"AP-STA-DISCONNECTED %s",acStack_144);
    iVar1 = *(int *)(param_1 + 0x52c);
    if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x528))) {
      FUN_00033abc(iVar1,3,"AP-STA-DISCONNECTED %s",acStack_144);
    }
  }
  else {
    local_e0[0] = '\0';
    local_7c[0] = 0;
    param3 = (char *)FUN_000283f0(param_1,param_2);
    if (param3 != (char *)0x0) {
      snprintf(local_e0,100," keyid=%s",param3);
    }
    FUN_000338a0(*(undefined4 *)(param_1 + 0x528),3,"AP-STA-CONNECTED %s%s%s",acStack_144,local_7c,
                 local_e0);
    iVar1 = *(int *)(param_1 + 0x52c);
    if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x528))) {
      FUN_00033abc(iVar1,3,"AP-STA-CONNECTED %s%s%s",acStack_144,local_7c,local_e0);
    }
  }
  return;
}
