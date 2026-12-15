// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c61e、FUN_0009182a、FUN_00091998、FUN_000299c4、FUN_00091542，操作全局量 DAT_000d9a80、DAT_000d9090，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a84c
// 地址：0x2a84c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002a84c(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;

  iVar1 = DAT_000d9a80;
  if (*(int *)(DAT_000d9a80 + 0x74) != 0) {
    FUN_0009c61e();
  }
  *(undefined4 *)(iVar1 + 0x74) = 0;
  *(undefined4 *)(iVar1 + 0x7c) = 0;
  *(undefined4 *)(iVar1 + 0x84) = 0;
  do {
    uVar5 = FUN_0009182a(*(undefined4 *)(iVar1 + 0x38));
    uVar6 = FUN_0009182a(*(undefined4 *)(iVar1 + 0x3c));
    if ((double)CONCAT44(extraout_s1_00,uVar6) <= (double)CONCAT44(extraout_s1,uVar5) + 1.0) {
      if (*(int *)(iVar1 + 0x70) != 0) {
        return (undefined4 *)0x0;
      }
      pcVar3 = "-";
      puVar4 = &DAT_000d9090;
      goto LAB_0002a894;
    }
    FUN_00091998(*(undefined4 *)(iVar1 + 0x38));
    uVar5 = FUN_000299c4();
    uVar6 = FUN_00091542(*(undefined4 *)(iVar1 + 0x40));
    FUN_00026208(uVar6,uVar5);
    pcVar3 = (char *)FUN_000299c4();
  } while (((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) || (iVar2 = FUN_0002a7e4(), iVar2 != 0));
  puVar4 = (undefined *)FUN_0008fcc0(pcVar3);
LAB_0002a894:
  *(undefined4 *)(iVar1 + 0x70) = 1;
  FUN_00091932(*(undefined4 *)(iVar1 + 0x2c),pcVar3);
  *(undefined4 *)(iVar1 + 0x74) = puVar4;
  return (undefined4 *)(iVar1 + 0x74);
}
