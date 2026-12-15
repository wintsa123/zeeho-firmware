// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094568、FUN_0008b2c4、CARRY4、FUN_0003d810、FUN_00093fc0，使用字符串 "EXFAT"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003e25c
// 地址：0x3e25c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e25c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;

  iVar1 = FUN_00094568(param_1,param_2,0,0,0x6f);
  if ((iVar1 == 0) || (iVar2 = FUN_0008b2c4(iVar1 + 3,"EXFAT   ",8), iVar2 != 0)) {
    uVar9 = 0xffffffff;
  }
  else {
    uVar10 = 3;
    uVar7 = *(int *)(iVar1 + 0x58) << *(sbyte *)(iVar1 + 0x6c);
    uVar5 = ((1 << *(sbyte *)(iVar1 + 0x6c)) << *(sbyte *)(iVar1 + 0x6d)) *
            (*(int *)(iVar1 + 0x60) + -2);
    uVar8 = uVar7 + uVar5;
    uVar5 = (uint)CARRY4(uVar7,uVar5);
    FUN_0003d810(param_1,iVar1 + 100,0);
    uVar7 = uVar8 + 0xc80;
    uVar6 = uVar5 + (0xfffff37f < uVar8);
    uVar4 = extraout_r1;
    do {
      uVar12 = FUN_00094568(param_1,uVar4,uVar8,uVar5,0x20);
      uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
      pcVar3 = (char *)uVar12;
      uVar9 = 0;
      if (pcVar3 == (char *)0x0) {
        return 0;
      }
      if (*pcVar3 == '\0') {
        return 0;
      }
      if (*pcVar3 == -0x7d) {
        uVar10 = uVar10 & 0xfffffffe;
        FUN_00093fc0(param_1 + 0x20,0x41,pcVar3 + 2,0,(uint)(byte)pcVar3[1] << 1);
        uVar4 = extraout_r1_00;
      }
      if (*pcVar3 == -0x60) {
        uVar10 = uVar10 & 0xfffffffd;
        FUN_0003d810(param_1,pcVar3 + 6,2);
        uVar4 = extraout_r1_01;
      }
      if (uVar10 == 0) {
        return 0;
      }
      bVar11 = 0xffffffdf < uVar8;
      uVar8 = uVar8 + 0x20;
      uVar5 = uVar5 + bVar11;
    } while (uVar6 != uVar5 || uVar7 != uVar8);
  }
  return uVar9;
}
