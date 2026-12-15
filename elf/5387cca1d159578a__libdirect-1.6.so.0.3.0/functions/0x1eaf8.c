// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK_0002397c、LAB_0001ebb8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001eaf8
// 地址：0x1eaf8
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0001eaf8(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  uVar2 = 0;
  uVar9 = 7;
  piVar7 = (int *)&UNK_0002397c;
  iVar1 = -0x28955b88;
  iVar4 = 0;
  uVar3 = param_1[3];
  uVar5 = *param_1;
  uVar10 = param_1[2];
  uVar8 = param_1[1];
  do {
    uVar6 = uVar10;
    iVar1 = iVar1 + uVar3;
    if (iVar4 == 2) {
      uVar3 = iVar1 + (uVar6 ^ uVar8 ^ uVar5) + *(int *)(param_2 + (uVar2 * 3 + 5 & 0xf) * 4);
LAB_0001ebb8:
      uVar10 = 0x20 - uVar9 & 0x1f;
      uVar10 = (uVar3 >> uVar10 | uVar3 << 0x20 - uVar10) + uVar6;
    }
    else {
      if (iVar4 == 3) {
        uVar3 = ((uVar6 | ~uVar5) ^ uVar8) + iVar1 + *(int *)(param_2 + (uVar2 * 7 & 0xf) * 4);
      }
      else {
        if (iVar4 == 1) {
          uVar3 = iVar1 + ((uVar6 ^ uVar8) & uVar5 ^ uVar8) +
                  *(int *)(param_2 + (uVar2 * 5 + 1 & 0xf) * 4);
          goto LAB_0001ebb8;
        }
        uVar3 = ((uVar8 ^ uVar5) & uVar6 ^ uVar5) + iVar1 + *(int *)(param_2 + (uVar2 & 0xf) * 4);
      }
      uVar10 = 0x20 - uVar9 & 0x1f;
      uVar10 = (uVar3 >> uVar10 | uVar3 << 0x20 - uVar10) + uVar6;
      if (uVar2 == 0x3f) {
        *param_1 = *param_1 + uVar8;
        param_1[1] = param_1[1] + uVar6;
        param_1[3] = param_1[3] + uVar5;
        param_1[2] = param_1[2] + uVar10;
        return;
      }
    }
    uVar2 = uVar2 + 1;
    iVar4 = (int)uVar2 >> 4;
    piVar7 = piVar7 + 1;
    iVar1 = *piVar7;
    uVar9 = (uint)(byte)(&UNK_00023a7c)[(uVar2 & 3) + iVar4 * 4];
    uVar3 = uVar5;
    uVar5 = uVar8;
    uVar8 = uVar6;
  } while( true );
}
