// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idiv，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00048588
// 地址：0x48588
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00048588(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;

  if (param_3 == 0) {
    piVar7 = param_1 + 0x10;
    do {
      iVar4 = param_1[1];
      iVar5 = *param_1;
      iVar1 = *param_2 * iVar5 + param_2[1] * iVar4 + param_2[2];
      iVar9 = param_2[3] * iVar5 + param_2[4] * iVar4 + param_2[5];
      iVar4 = param_2[6] * iVar5 + param_2[7] * iVar4 + param_2[8];
      if (iVar4 == 0) {
        if (iVar1 < 0) {
          iVar1 = -0x7fffffff;
        }
        else {
          iVar1 = 0x7fffffff;
        }
        if (iVar9 < 0) {
          iVar4 = -0x7fffffff;
        }
        else {
          iVar4 = 0x7fffffff;
        }
      }
      else {
        iVar1 = __aeabi_idiv(iVar1,iVar4);
        iVar4 = __aeabi_idiv(iVar9,iVar4);
      }
      *param_1 = iVar1;
      param_1[1] = iVar4;
      param_1 = param_1 + 4;
    } while (piVar7 != param_1);
  }
  else {
    piVar7 = param_1;
    do {
      piVar8 = piVar7 + 4;
      uVar2 = param_2[3] * *piVar7 + param_2[4] * piVar7[1] + param_2[5];
      uVar6 = *param_2 * *piVar7 + param_2[1] * piVar7[1] + param_2[2];
      uVar3 = uVar2 & ~((int)uVar2 >> 0x20);
      if ((int)uVar2 < 0) {
        uVar3 = uVar2 + 0xffff;
      }
      uVar2 = uVar6 & ~((int)uVar6 >> 0x20);
      if ((int)uVar6 < 0) {
        uVar2 = uVar6 + 0xffff;
      }
      piVar7[1] = (int)uVar3 >> 0x10;
      *piVar7 = (int)uVar2 >> 0x10;
      piVar7 = piVar8;
    } while (param_1 + 0x10 != piVar8);
  }
  return;
}
