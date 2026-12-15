// 功能：执行单声道 SBC 子带位分配：先按 bitpool 调整位需求，再逐子带调用 allocAdjustedBits，最后把剩余位用 allocExcessBits 分配。
// 名称：oneChannelBitAllocation
// 地址：0x7d11c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void oneChannelBitAllocation(int param_1,byte *param_2,int param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_24 [2];

  uVar5 = (uint)*(byte *)(param_1 + 9);
  iVar2 = adjustToFitBitpool(*(undefined1 *)(param_1 + 0xe),param_2,uVar5,param_4,local_24);
  if (param_3 == 0) {
    iVar4 = 0x40;
  }
  else {
    iVar4 = uVar5 + 0x40;
  }
  iVar4 = iVar4 + param_1;
  if ((((((uVar5 != 0) &&
         (local_24[0] = allocAdjustedBits(iVar4,(uint)*param_2 + iVar2,local_24[0]), uVar5 != 1)) &&
        (local_24[0] = allocAdjustedBits(iVar4 + 1,(uint)param_2[1] + iVar2,local_24[0]), uVar5 != 2
        )) && ((local_24[0] = allocAdjustedBits(iVar4 + 2,(uint)param_2[2] + iVar2,local_24[0]),
               uVar5 != 3 &&
               (local_24[0] = allocAdjustedBits(iVar4 + 3,(uint)param_2[3] + iVar2,local_24[0]),
               uVar5 != 4)))) &&
      ((local_24[0] = allocAdjustedBits(iVar4 + 4,(uint)param_2[4] + iVar2,local_24[0]), uVar5 != 5
       && ((local_24[0] = allocAdjustedBits(iVar4 + 5,(uint)param_2[5] + iVar2,local_24[0]),
           uVar5 != 6 &&
           (local_24[0] = allocAdjustedBits(iVar4 + 6,(uint)param_2[6] + iVar2,local_24[0]),
           uVar5 != 7)))))) &&
     ((local_24[0] = allocAdjustedBits(iVar4 + 7,(uint)param_2[7] + iVar2,local_24[0]), uVar5 != 8
      && (local_24[0] = allocAdjustedBits(iVar4 + 8,(uint)param_2[8] + iVar2,local_24[0]),
         uVar5 != 9)))) {
    uVar6 = 9;
    do {
      pbVar1 = param_2 + uVar6;
      iVar3 = iVar4 + uVar6;
      uVar6 = uVar6 + 1;
      local_24[0] = allocAdjustedBits(iVar3,(uint)*pbVar1 + iVar2,local_24[0]);
    } while (uVar6 < uVar5);
  }
  while (local_24[0] != 0) {
    local_24[0] = allocExcessBits(iVar4);
    iVar4 = iVar4 + 1;
  }
  return;
}
