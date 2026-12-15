// 功能：实现 nl80211_post_doit：设置、写入或发送数据；调用 disableIRQinterrupts、rtnl_unlock、__memzero，根据条件分支处理，读写参数对象字段。
// 名称：nl80211_post_doit
// 地址：0x227d0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void nl80211_post_doit(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  char in_OV;
  bool bVar5;
  bool bVar6;
  byte in_Q;

  iVar2 = *(int *)(param_3 + 0x1c);
  uVar3 = (uint)*(byte *)(param_1 + 0x15);
  iVar1 = param_2;
  if (iVar2 != 0) {
    bVar4 = (*(byte *)(param_1 + 0x15) & 0x20) != 0;
    iVar1 = uVar3 << 0x1b;
    bVar6 = iVar1 == 0;
    bVar5 = false;
    if (iVar1 < 0) {
      iVar2 = *(int *)(iVar2 + 0x10);
      bVar5 = iVar2 < 0;
      bVar4 = true;
      in_OV = '\0';
      bVar6 = false;
      if (iVar2 == 0) goto joined_r0x00022812;
    }
    iVar1 = (uint)(byte)(bVar5 << 4 | bVar6 << 3 | bVar4 << 2 | in_OV << 1 | in_Q) << 0x1b;
    disableIRQinterrupts();
    **(int **)(iVar2 + 0x29c) = **(int **)(iVar2 + 0x29c) + -1;
    uVar3 = (uint)*(byte *)(param_1 + 0x15);
  }
joined_r0x00022812:
  if ((int)(uVar3 << 0x1d) < 0) {
    rtnl_unlock(param_1,iVar1,uVar3 << 0x1d,uVar3,param_4);
    uVar3 = (uint)*(byte *)(param_1 + 0x15);
  }
  if (((int)(uVar3 << 0x1a) < 0) && (**(int **)(param_2 + 0xa8) != 0x10)) {
    __memzero(*(int **)(param_2 + 0xa8) + 4);
    return;
  }
  return;
}
