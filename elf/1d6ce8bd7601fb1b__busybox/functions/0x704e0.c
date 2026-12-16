// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007046c、FUN_000974ac，使用字符串 "using %s detection mode"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_000704e0
// 地址：0x704e0
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000704e0(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;

  piVar2 = DAT_000d9a80;
  if (DAT_000d9a80[2] == 0) {
    return (int)((DAT_000d9a98 ^ 0x10000) << 0xf) >> 0x1f;
  }
  if (-1 < (int)(DAT_000d9a98 << 0x1f)) {
    FUN_0007046c();
  }
  uVar1 = DAT_000d91b0;
  iVar4 = piVar2[3];
  if (iVar4 == 5) {
    iVar5 = 0;
    do {
      DAT_000d91b0 = 0;
      iVar4 = (*(code *)(&PTR_FUN_00070a2c_1_000a4664)[iVar5 * 2])();
      DAT_000d91b0 = uVar1;
      if (iVar4 != -1) {
        puVar3 = (&PTR_s_SIOCETHTOOL_000a4660)[iVar5 * 2];
        piVar2[3] = iVar5;
        FUN_000974ac("using %s detection mode",puVar3);
        goto LAB_00070548;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 5);
  }
  else {
    iVar4 = (*(code *)(&PTR_FUN_00070a2c_1_000a4664)[iVar4 * 2])();
    if (iVar4 != -1) goto LAB_00070548;
  }
  if ((int)(DAT_000d9a98 << 0x1c) < 0) {
    iVar4 = 0;
  }
  else if ((int)(DAT_000d9a98 << 0x1b) < 0) {
    iVar4 = 1;
  }
  else {
    if (*(char *)DAT_000d9a80[8] == 'a') {
      FUN_000974ac("can\'t detect link status");
    }
    iVar4 = -1;
  }
LAB_00070548:
  piVar2 = DAT_000d9a80;
  iVar5 = *DAT_000d9a80;
  if (iVar5 != iVar4) {
    *DAT_000d9a80 = iVar4;
    piVar2[1] = iVar5;
  }
  return iVar4;
}
