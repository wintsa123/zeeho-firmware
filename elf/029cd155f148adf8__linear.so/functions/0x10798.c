// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010da8、FUN_00010b30，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00010798
// 地址：0x10798
// 组件：linear.so
// 反编译器：Ghidra 12.2

int FUN_00010798(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;

  iVar1 = (*(code *)**(undefined4 **)(param_1[1] + 0xc))();
  if (0 < iVar1) {
    iVar3 = param_1[10];
    iVar15 = 0;
    iVar18 = param_1[7];
    iVar4 = param_1[8];
    iVar5 = *(int *)(*param_1 + 0xc);
    iVar6 = *(int *)(*param_1 + 0x10);
    iVar7 = param_1[9];
    iVar8 = param_1[0xd];
    iVar16 = param_1[0xe];
    iVar9 = param_1[0xb];
    iVar10 = param_1[0xc];
    iVar11 = param_1[5];
    iVar12 = param_1[6];
    iVar13 = param_1[4];
    do {
      iVar14 = *param_2;
      iVar15 = iVar15 + 1;
      iVar17 = param_2[1];
      iVar2 = FUN_00010da8(iVar17 * iVar7 + iVar14 * iVar4 + iVar3,iVar16);
      *param_2 = iVar2;
      iVar14 = FUN_00010da8(iVar17 * iVar10 + iVar14 * iVar9 + iVar8,iVar16);
      param_2[1] = iVar14;
      if (iVar5 != 0) {
        if (param_1[0xf] != 0) {
          iVar2 = FUN_00010b30(iVar5 * iVar2);
          *param_2 = iVar2;
        }
      }
      if (iVar6 != 0) {
        if (param_1[0x10] != 0) {
          iVar2 = FUN_00010b30(iVar6 * iVar14);
          param_2[1] = iVar2;
        }
      }
      iVar2 = FUN_00010b30(iVar12 * (param_2[2] + iVar11),iVar18);
      param_2[2] = iVar2;
      if (iVar13 != 0) {
        iVar2 = *param_2;
        *param_2 = param_2[1];
        param_2[1] = iVar2;
      }
      param_2 = param_2 + 5;
    } while (iVar1 != iVar15);
  }
  return iVar1;
}
