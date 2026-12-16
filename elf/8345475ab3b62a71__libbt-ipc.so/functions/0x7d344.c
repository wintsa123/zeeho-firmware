// 功能：SBC 位分配总入口：按声道模式（单声道/双声道/联合立体声）计算 bitneed 并进行逐声道分配与剩位分配。
// 名称：OI_SBC_ComputeBitAllocation
// 地址：0x7d344
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void OI_SBC_ComputeBitAllocation(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 local_40;
  undefined4 local_3c;
  byte local_38 [8];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];

                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(undefined1 *)(param_1 + 0xb)) {
  case 0:
    uVar3 = computeBitneed(param_1,auStack_28 + 0x10,0,auStack_28 + 0xc);
    oneChannelBitAllocation(param_1,auStack_28 + 0x10,0,uVar3);
    return;
  case 1:
    local_30 = 0;
    uStack_2c = 0;
    uVar3 = computeBitneed(param_1,auStack_28,0,&local_30);
    uVar4 = computeBitneed(param_1,auStack_28 + 8,1,&uStack_2c);
    oneChannelBitAllocation(param_1,auStack_28,0,uVar3);
    oneChannelBitAllocation(param_1,auStack_28 + 8,1,uVar4);
    return;
  }
  uVar6 = (uint)*(byte *)(param_1 + 9);
  local_40 = 0;
  iVar1 = computeBitneed(param_1,local_38,0,&local_40);
  iVar2 = computeBitneed(param_1,local_38 + uVar6,1,&local_40);
  iVar1 = adjustToFitBitpool(*(undefined1 *)(param_1 + 0xe),local_38,uVar6 << 1,iVar1 + iVar2,
                             &local_3c);
  if (uVar6 != 0) {
    pbVar5 = local_38 + (uVar6 - 1);
    pbVar7 = (byte *)((int)&local_3c + 3);
    iVar2 = param_1;
    do {
      pbVar7 = pbVar7 + 1;
      uVar3 = allocAdjustedBits(iVar2 + 0x40,(uint)*pbVar7 + iVar1,local_3c);
      pbVar5 = pbVar5 + 1;
      local_3c = allocAdjustedBits(uVar6 + 0x40 + iVar2,(uint)*pbVar5 + iVar1,uVar3);
      iVar2 = iVar2 + 1;
    } while (iVar2 != uVar6 + param_1);
  }
  param_1 = param_1 + 0x40;
  while( true ) {
    if (local_3c == 0) {
      return;
    }
    iVar1 = allocExcessBits(param_1,local_3c);
    if (iVar1 == 0) break;
    local_3c = allocExcessBits(uVar6 + param_1);
    param_1 = param_1 + 1;
  }
  return;
}
