// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0001998c、FUN_000986b4、FUN_0009ce5c、FUN_00097564，操作全局量 DAT_000a750b、DAT_000d91f4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002f0d4
// 地址：0x2f0d4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f0d4(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 *local_2c [2];

  local_2c[0] = (undefined4 *)0x0;
  FUN_000911d4(param_2,&DAT_000a750b);
  piVar11 = (int *)(param_2 + DAT_000d91f4 * 4);
  if (*(int *)(param_2 + DAT_000d91f4 * 4) == 0) {
    piVar11 = piVar11 + -1;
    *piVar11 = (int)&LAB_000a7d80_1;
  }
  piVar1 = piVar11;
  do {
    piVar10 = piVar1;
    piVar1 = piVar10 + 1;
  } while (*piVar10 != 0);
  iVar5 = 0;
  uVar12 = 0;
LAB_0002f10a:
  piVar10 = piVar10 + -1;
  iVar2 = FUN_0001998c(*piVar10);
  if (iVar2 != 0) {
    puVar3 = (uint *)FUN_000986b4();
    *puVar3 = 0;
    uVar8 = 0;
    do {
      iVar4 = FUN_0009ce5c(iVar2);
      if (iVar4 == -1) {
        if (uVar8 == 0) goto LAB_0002f178;
LAB_0002f156:
        iVar9 = 0;
        puVar6 = (uint *)FUN_00097564(iVar5,uVar8 + 4);
        *puVar6 = uVar8;
        FUN_00097892(local_2c,puVar6);
        iVar5 = iVar9;
        if (iVar4 == -1) goto LAB_0002f178;
        uVar7 = 0;
      }
      else {
        if ((uVar8 & 0x7f) == 0) {
          iVar5 = FUN_00097564(iVar5,uVar8 + 0x84);
        }
        uVar7 = uVar8 + 1;
        *(char *)(uVar8 + iVar5 + 4) = (char)iVar4;
        uVar8 = uVar7;
        iVar9 = iVar5;
        if (iVar4 == 10) goto LAB_0002f156;
      }
      iVar5 = iVar9;
      uVar8 = uVar7;
    } while( true );
  }
  goto LAB_0002f188;
LAB_0002f178:
  if ((*puVar3 & 0xfffffffd) != 0) {
    FUN_00081074(*piVar10);
LAB_0002f188:
    uVar12 = 1;
  }
  if (piVar11 == piVar10) {
    for (; local_2c[0] != (undefined4 *)0x0; local_2c[0] = (undefined4 *)*local_2c[0]) {
      FUN_00080e00(1,(undefined4 *)local_2c[0][1] + 1,*(undefined4 *)local_2c[0][1]);
    }
    return uVar12;
  }
  goto LAB_0002f10a;
}
