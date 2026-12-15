// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005bfbc、FUN_00097610、FUN_0008603c，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005c248
// 地址：0x5c248
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005c248(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;

  FUN_0005bfbc();
  piVar1 = DAT_000d9a80;
  piVar11 = DAT_000d9a80 + 1;
  DAT_000d9a80[0x44] = 0;
  iVar2 = FUN_00097610(*piVar11 << 3);
  iVar5 = piVar1[1];
  iVar3 = 0;
  iVar6 = piVar1[0x19];
  iVar7 = 0;
  do {
    if (iVar5 <= iVar3) {
      FUN_0008603c(iVar6);
      piVar1[0x19] = iVar2;
      piVar1[0x1a] = piVar1[1];
      return;
    }
    iVar8 = iVar3 * 0x30 + *piVar1;
    iVar10 = *(int *)(iVar8 + 0xc);
    iVar12 = *(int *)(iVar8 + 4);
    *(int *)(iVar2 + iVar3 * 8) = iVar12;
    *(int *)(iVar2 + 4 + iVar3 * 8) = iVar10;
    uVar9 = piVar1[0x1a];
    *(undefined4 *)(iVar8 + 8) = 0;
    iVar4 = iVar7;
    if (uVar9 != 0) {
      do {
        piVar11 = (int *)(iVar6 + iVar4 * 8);
        if (piVar11[1] == iVar10) {
          iVar7 = piVar1[0x44];
          iVar12 = iVar12 - *piVar11;
          *(int *)(iVar8 + 8) = iVar12;
          piVar1[0x44] = iVar7 + iVar12;
          break;
        }
        iVar4 = (iVar4 + 1U) - uVar9 * ((iVar4 + 1U) / uVar9);
      } while (iVar7 != iVar4);
    }
    iVar3 = iVar3 + 1;
    iVar7 = iVar4;
  } while( true );
}
