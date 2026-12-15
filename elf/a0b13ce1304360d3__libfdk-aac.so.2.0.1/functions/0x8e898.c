// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099f5c，操作全局量 LAB_0008e904、DAT_000c5e24，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008e898
// 地址：0x8e898
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0008e898(uint *param_1,int *param_2,int param_3,int param_4,uint *param_5,uint *param_6,
                int param_7,uint param_8,undefined4 *param_9)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;

  if (param_4 < 1) {
    return 0;
  }
  piVar9 = (int *)(param_3 + -4);
  iVar10 = 0;
  piVar7 = param_2;
  do {
    while( true ) {
      piVar9 = piVar9 + 1;
      piVar8 = piVar7 + 1;
      uVar6 = (*piVar7 - *piVar9) + param_7;
      if (param_8 < uVar6) {
        *param_9 = 1;
        puVar2 = param_5;
        puVar4 = param_6;
        if (0 < (int)uVar6) {
          puVar2 = param_5 + param_8;
          puVar4 = param_6 + param_8;
        }
      }
      else {
        puVar2 = param_5 + uVar6;
        puVar4 = param_6 + uVar6;
      }
      uVar6 = *puVar4;
      piVar7 = piVar8;
      if (param_1 != (uint *)0x0) break;
LAB_0008e904:
      iVar10 = iVar10 + (uVar6 & 0xff);
      if (param_2 + param_4 == piVar8) {
        return iVar10;
      }
    }
    uVar1 = param_1[1];
    uVar3 = *puVar2;
    uVar5 = (&DAT_000c5e24)[uVar6];
    if (uVar6 + uVar1 < 0x20) {
      param_1[1] = uVar6 + uVar1;
      *param_1 = *param_1 << (uVar6 & 0xff) | uVar3 & uVar5;
      goto LAB_0008e904;
    }
    uVar3 = uVar3 & uVar5;
    uVar11 = (uVar1 - 0x20) + uVar6;
    uVar5 = 0;
    if (uVar1 != 0) {
      uVar5 = *param_1 << (0x20 - uVar1 & 0xff);
    }
    FUN_00099f5c(param_1 + 2,uVar5 | uVar3 >> (uVar11 & 0xff),0x20);
    iVar10 = iVar10 + (uVar6 & 0xff);
    *param_1 = uVar3;
    param_1[1] = uVar11;
    if (param_2 + param_4 == piVar8) {
      return iVar10;
    }
  } while( true );
}
