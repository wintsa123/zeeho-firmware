// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000e6ef0、zd、__aeabi_uidiv，使用字符串 "Stats: LargeMmapAllocator: allocated %zd time…"，并访问全局量 DAT_00153fdc，根据条件分支处理。
// 名称：FUN_0002fbd0
// 地址：0x2fbd0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0002fbd0(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int extraout_r1;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  piVar5 = (int *)&DAT_00153fdc;
  FUN_000e6ef0("Stats: LargeMmapAllocator: allocated %zd times, remains %zd (%zd K) max %zd M; by size logs: "
               ,DAT_00153fd0,DAT_00153fd0 - DAT_00153fd4,DAT_00153fd8 >> 10,DAT_00153fdc >> 0x14);
  iVar7 = 0;
  do {
    iVar6 = iVar7;
    piVar5 = piVar5 + 1;
    iVar7 = iVar6 + 1;
    if (*piVar5 != 0) {
      FUN_000e6ef0("%zd:%zd; ",iVar6);
      iVar6 = extraout_r1;
    }
  } while (piVar5 != (int *)0x1540dc);
  FUN_000e6ef0("\n",iVar6);
  FUN_000e6ef0("Quarantine limits: global: %zdMb; thread local: %zdKb\n",DAT_00154140 >> 0x14,
               DAT_00154148 >> 10);
  if (DAT_00154194 == (int *)0x0) {
    uVar4 = 0;
    uVar3 = 0;
    iVar7 = 0;
    iVar6 = 0;
    iVar8 = 0;
    iVar9 = 0;
    iVar10 = 0;
  }
  else {
    iVar8 = 0;
    iVar10 = 0;
    iVar6 = 0;
    piVar5 = DAT_00154194;
    do {
      piVar1 = piVar5 + 1;
      iVar6 = iVar6 + 1;
      piVar2 = piVar5 + 2;
      piVar5 = (int *)*piVar5;
      iVar10 = iVar10 + *piVar1;
      iVar8 = iVar8 + *piVar2;
    } while (piVar5 != (int *)0x0);
    iVar9 = iVar6 * 0x3fd;
    if (iVar9 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = __aeabi_uidiv(iVar8 * 100,iVar9);
    }
    iVar7 = iVar10 + iVar6 * -0x1000;
    uVar4 = 0;
    if (iVar7 != 0) {
      uVar4 = __aeabi_uidiv(iVar6 * 0x64000,iVar7);
    }
  }
  FUN_000e6ef0("Global quarantine stats: batches: %zd; bytes: %zd (user: %zd); chunks: %zd (capacity: %zd); %d%% chunks used; %d%% memory overhead\n"
               ,iVar6,iVar10,iVar7,iVar8,iVar9,uVar3,uVar4);
  return;
}
