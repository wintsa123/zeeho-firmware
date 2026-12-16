// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00052344、FUN_0004efb0、FUN_00056ae0、FUN_00096e28、FUN_000986b4，操作全局量 DAT_000d9b70、DAT_000d9b20，根据条件分支处理，包含循环遍历。
// 名称：FUN_000523d8
// 地址：0x523d8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000523d8(void)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  piVar2 = DAT_000d9b70;
  if (*DAT_000d9b70 == 0x18) {
    DAT_000d9b20 = 8;
  }
  iVar4 = FUN_00052344();
  if (iVar4 != 3) {
    FUN_0004efb0(0xffffffff);
  }
  puVar1 = DAT_000d9b40;
  if (*piVar2 == 0x18) {
    if (DAT_000d9b6c == 0) {
      *piVar2 = 0x19;
    }
    FUN_00056ae0(DAT_000d9b7c,0);
    puVar1[2] = DAT_000d9b7c;
    *puVar1 = 0;
    puVar6 = &DAT_000d9b44;
    for (puVar7 = DAT_000d9b44; puVar7 != (undefined4 *)0x0; puVar7 = (undefined4 *)*puVar7) {
      puVar6 = puVar7;
    }
    *puVar6 = puVar1;
    return;
  }
  if (*piVar2 - 0x16U < 2) {
    piVar2[4] = 0;
    pcVar3 = DAT_000d9b7c;
    iVar4 = FUN_00096e28(DAT_000d9b7c,0,10);
    piVar5 = (int *)FUN_000986b4();
    if ((*piVar5 == 0) && (-1 < iVar4)) {
      piVar2[3] = iVar4;
      return;
    }
    if ((*pcVar3 == '-') && (pcVar3[1] == '\0')) {
      piVar2[3] = -1;
      return;
    }
  }
  iVar4 = FUN_0004ef70();
  piVar2[4] = iVar4;
  return;
}
