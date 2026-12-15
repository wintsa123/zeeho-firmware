// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b3e0、FUN_00097164、CARRY4、FUN_0009ea74、FUN_00081074，使用字符串 "%u %llu %s "，并访问全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_0002ea68
// 地址：0x2ea68
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ea68(undefined1 *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  undefined1 *puVar13;

  puVar13 = param_1;
  uVar8 = param_2;
  iVar1 = FUN_0001b3e0();
  iVar6 = iVar1 + 1;
  if (iVar6 == 0) {
    return 0;
  }
  uVar9 = 0;
  uVar10 = 0;
  iVar11 = 0;
  while (uVar2 = FUN_00097164(iVar1,&DAT_000d9228,0x400,iVar6,puVar13,uVar8,param_3), 0 < (int)uVar2
        ) {
    if (param_2 < 2) {
      pbVar3 = (byte *)&DAT_000d9228;
      uVar5 = uVar2;
      do {
        uVar5 = uVar5 - 1;
        iVar6 = (uVar9 & 1) * 0x8000;
        uVar9 = iVar6 + (uVar9 >> 1) + (uint)*pbVar3 & 0xffff;
        pbVar3 = pbVar3 + 1;
      } while (uVar5 != 0);
    }
    else {
      uVar5 = uVar2;
      do {
        uVar7 = uVar5 - 1;
        uVar9 = uVar9 + *(byte *)(uVar5 + 0xd9227);
        iVar6 = 0;
        uVar5 = uVar7;
      } while (uVar7 != 0);
    }
    bVar12 = CARRY4(uVar10,uVar2);
    uVar10 = uVar10 + uVar2;
    iVar11 = iVar11 + (uint)bVar12;
  }
  if (((iVar1 != 0) && (iVar6 = FUN_0009ea74(iVar1), iVar6 != 0)) || (uVar2 != 0)) {
    FUN_00081074(param_1);
    return 0;
  }
  if (param_2 == 0) {
    param_1 = &DAT_000a750b;
  }
  else if (param_2 != 1) {
    uVar9 = (uVar9 >> 0x10) + (uVar9 & 0xffff);
    uVar8 = iVar11 + (uint)(0xfffffe00 < uVar10);
    uVar10 = uVar10 + 0x1ff >> 9 | uVar8 * 0x800000;
    uVar9 = ((int)uVar9 >> 0x10) + (uVar9 & 0xffff);
    uVar8 = uVar8 >> 9;
    pcVar4 = "%u %llu %s\n";
    goto LAB_0002eb3c;
  }
  pcVar4 = "%05u %5llu %s\n";
  uVar8 = iVar11 + (uint)(0xfffffc00 < uVar10);
  uVar10 = uVar10 + 0x3ff >> 10 | uVar8 * 0x400000;
  uVar8 = uVar8 >> 10;
LAB_0002eb3c:
  FUN_0008a950(pcVar4,uVar9,uVar10,uVar8,param_1);
  return 1;
}
