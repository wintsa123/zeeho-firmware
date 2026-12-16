// 功能：内部函数：作为内部辅助例程执行数据处理；调用 blkid_probe_is_wholedisk、FUN_00019e60、__errno_location、FUN_0001a764、FUN_000260a4，使用字符串 "%u.%u"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000255cc
// 地址：0x255cc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

uint FUN_000255cc(int param_1)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  short sVar6;
  short *psVar8;
  short *psVar7;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;

  uVar9 = *(uint *)(param_1 + 0x10);
  uVar11 = *(uint *)(param_1 + 0x14);
  if (uVar11 != 0 || 0xffff < uVar9) {
    uVar5 = *(uint *)(param_1 + 0x2c) & 0xf000;
    if (uVar5 != 0x8000) {
      uVar12 = blkid_probe_is_wholedisk();
      uVar5 = (uint)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 == 0) {
        return 1;
      }
      uVar9 = *(uint *)(param_1 + 0x10);
      uVar11 = *(uint *)(param_1 + 0x14);
    }
    uVar9 = uVar9 >> 9 | uVar11 << 0x17;
    uVar10 = uVar9 - 1;
    uVar9 = (((uVar11 >> 9) - 1) + (uint)(uVar9 != 0)) * 0x200 | uVar10 >> 0x17;
    uVar10 = uVar10 * 0x200;
    psVar2 = (short *)FUN_00019e60(param_1,uVar5,uVar10,uVar9,0x200,0);
    if (psVar2 == (short *)0x0) {
      piVar4 = __errno_location();
      if (*piVar4 != 0) {
        return -*piVar4;
      }
    }
    else if ((*(int *)(psVar2 + 0x30) == 0x2f000000) && (*(byte *)(psVar2 + 0x8b) < 8)) {
      sVar6 = 0;
      psVar7 = psVar2;
      do {
        psVar8 = psVar7 + 1;
        sVar1 = *psVar7;
        sVar6 = sVar6 + sVar1;
        psVar7 = psVar8;
      } while (psVar8 != psVar2 + 0x9f);
      iVar3 = FUN_0001a764(param_1,sVar1,-sVar6,0,psVar2[0x9f],0);
      if ((iVar3 != 0) &&
         (iVar3 = FUN_000260a4(param_1,"%u.%u",psVar2[0x85],psVar2[0x84]), iVar3 == 0)) {
        iVar3 = FUN_0001a6ac(param_1,4,uVar10 + 0x60,uVar9 + (0xffffff9f < uVar10),4,psVar2 + 0x30);
        return (uint)(iVar3 != 0);
      }
    }
  }
  return 1;
}
