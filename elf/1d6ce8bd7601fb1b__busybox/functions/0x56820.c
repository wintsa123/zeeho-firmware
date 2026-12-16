// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055e24、FUN_00097564、FUN_0005551c、FUN_00055970、FUN_0009d99a，使用字符串 "out of memory"，并访问全局量 DAT_000d9ac4，根据条件分支处理。
// 名称：FUN_00056820
// 地址：0x56820
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00056820(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;

  piVar1 = DAT_000d9ac4;
  uVar5 = DAT_000d9ac4[3];
  uVar4 = uVar5 * 2;
  if (uVar5 * 2 < uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_00055e24("out of memory");
  }
  piVar7 = (int *)DAT_000d9ac4[1];
  if (uVar4 < 0x80) {
    uVar4 = uVar4 + 0x80;
  }
  if ((piVar7 == (int *)*DAT_000d9ac4 + 1) && ((int *)*DAT_000d9ac4 != DAT_000d9ac4 + 4)) {
    *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
    piVar1 = DAT_000d9ac4;
    uVar6 = *(undefined4 *)*DAT_000d9ac4;
    puVar2 = (undefined4 *)FUN_00097564((undefined4 *)*DAT_000d9ac4,uVar4 + 4);
    *puVar2 = uVar6;
    *piVar1 = (int)puVar2;
    piVar1[1] = (int)(puVar2 + 1);
    piVar1[3] = uVar4;
    piVar1[2] = (int)(puVar2 + 1) + uVar4;
    FUN_0005551c();
    return;
  }
  uVar6 = FUN_00055970(uVar4);
  iVar3 = FUN_0009d99a(uVar6,piVar7,uVar5);
  piVar1[1] = iVar3;
  piVar1[3] = piVar1[3] + uVar4;
  return;
}
