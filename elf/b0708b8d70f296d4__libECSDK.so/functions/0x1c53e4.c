// 功能：实现 bn_add_words：设置、写入或发送数据；调用 CARRY4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：bn_add_words
// 地址：0x1c53e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong bn_add_words(ulong *rp,ulong *ap,ulong *bp,int num)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;

  if (num < 1) {
    return 0;
  }
  if ((num & 0xfffffffcU) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    puVar1 = bp;
    puVar2 = ap;
    puVar3 = rp;
    do {
      rp = puVar3 + 4;
      ap = puVar2 + 4;
      bp = puVar1 + 4;
      uVar8 = *puVar1;
      uVar5 = *puVar2;
      num = num - 4;
      uVar4 = uVar8 + uVar5;
      *puVar3 = uVar4 + uVar6;
      uVar5 = (uint)CARRY4(uVar8,uVar5) + (uint)CARRY4(uVar4,uVar6);
      uVar8 = puVar1[1];
      uVar4 = puVar2[1];
      uVar9 = uVar8 + uVar4;
      puVar3[1] = uVar9 + uVar5;
      uVar4 = (uint)CARRY4(uVar8,uVar4) + (uint)CARRY4(uVar9,uVar5);
      uVar8 = puVar1[2];
      uVar5 = puVar2[2];
      uVar9 = uVar8 + uVar5;
      puVar3[2] = uVar9 + uVar4;
      uVar4 = (uint)CARRY4(uVar8,uVar5) + (uint)CARRY4(uVar9,uVar4);
      uVar8 = puVar1[3];
      uVar5 = puVar2[3];
      uVar9 = uVar8 + uVar5;
      puVar3[3] = uVar9 + uVar4;
      uVar6 = (uint)CARRY4(uVar8,uVar5) + (uint)CARRY4(uVar9,uVar4);
      puVar1 = bp;
      puVar2 = ap;
      puVar3 = rp;
    } while ((num & 0xfffffffcU) != 0);
    if (num == 0) {
      return uVar6;
    }
  }
  uVar4 = *ap + *bp;
  uVar7 = (uint)CARRY4(*ap,*bp) + (uint)CARRY4(uVar4,uVar6);
  *rp = uVar4 + uVar6;
  if (num != 1) {
    uVar4 = ap[1] + bp[1];
    uVar6 = uVar4 + uVar7;
    uVar7 = (uint)CARRY4(ap[1],bp[1]) + (uint)CARRY4(uVar4,uVar7);
    rp[1] = uVar6;
    if (num != 2) {
      uVar4 = bp[2] + ap[2];
      uVar6 = uVar4 + uVar7;
      uVar7 = (uint)CARRY4(bp[2],ap[2]) + (uint)CARRY4(uVar4,uVar7);
      rp[2] = uVar6;
    }
  }
  return uVar7;
}
