// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099f5c，操作全局量 LAB_0008e810、DAT_000c5e24，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008e7a8
// 地址：0x8e7a8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0008e7a8(uint *param_1,int *param_2,int param_3,uint *param_4,uint *param_5,int param_6,
                uint *param_7,undefined4 *param_8)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;

  if (param_3 < 1) {
    return 0;
  }
  iVar12 = 0;
  piVar7 = param_2;
  iVar10 = 0;
  do {
    while( true ) {
      piVar8 = piVar7 + 1;
      iVar11 = *piVar7;
      puVar6 = (uint *)((iVar11 - iVar10) + param_6);
      if (param_7 < puVar6) {
        puVar4 = puVar6;
        if ((int)puVar6 < 1) {
          puVar4 = param_5;
        }
        *param_8 = 1;
        puVar2 = param_4;
        if (0 < (int)puVar6) {
          puVar2 = param_4 + (int)param_7;
          puVar4 = param_5 + (int)param_7;
        }
      }
      else {
        puVar2 = param_4 + (int)puVar6;
        puVar4 = param_5 + (int)puVar6;
      }
      uVar9 = *puVar4;
      piVar7 = piVar8;
      iVar10 = iVar11;
      if (param_1 != (uint *)0x0) break;
LAB_0008e810:
      iVar12 = iVar12 + (uVar9 & 0xff);
      if (param_2 + param_3 == piVar8) {
        return iVar12;
      }
    }
    uVar1 = param_1[1];
    uVar3 = *puVar2;
    uVar5 = (&DAT_000c5e24)[uVar9];
    if (uVar9 + uVar1 < 0x20) {
      param_1[1] = uVar9 + uVar1;
      *param_1 = *param_1 << (uVar9 & 0xff) | uVar3 & uVar5;
      goto LAB_0008e810;
    }
    uVar3 = uVar3 & uVar5;
    uVar13 = (uVar1 - 0x20) + uVar9;
    uVar5 = 0;
    if (uVar1 != 0) {
      uVar5 = *param_1 << (0x20 - uVar1 & 0xff);
    }
    FUN_00099f5c(param_1 + 2,uVar5 | uVar3 >> (uVar13 & 0xff),0x20);
    iVar12 = iVar12 + (uVar9 & 0xff);
    *param_1 = uVar3;
    param_1[1] = uVar13;
    if (param_2 + param_3 == piVar8) {
      return iVar12;
    }
  } while( true );
}
