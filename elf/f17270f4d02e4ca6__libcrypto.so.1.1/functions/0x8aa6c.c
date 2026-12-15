// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffc。
// 名称：FUN_0008aa6c
// 地址：0x8aa6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_0008aa6c(int *param_1,uint *param_2,uint *param_3,uint param_4)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  if ((int)param_4 < 1) {
    return 0;
  }
  uVar4 = 0;
  if ((param_4 & 0xfffffffc) != 0) {
    uVar4 = 0;
    puVar1 = param_2;
    piVar2 = param_1;
    puVar3 = param_3;
    do {
      param_3 = puVar3 + 4;
      param_1 = piVar2 + 4;
      param_2 = puVar1 + 4;
      uVar6 = *puVar1;
      param_4 = param_4 - 4;
      uVar5 = *puVar3;
      *piVar2 = (uVar6 - uVar4) - uVar5;
      if (uVar6 != uVar5) {
        uVar4 = (uint)(uVar6 < uVar5);
      }
      uVar6 = puVar1[1];
      uVar5 = puVar3[1];
      piVar2[1] = (uVar6 - uVar5) - uVar4;
      if (uVar6 != uVar5) {
        uVar4 = (uint)(uVar6 < uVar5);
      }
      uVar6 = puVar1[2];
      uVar5 = puVar3[2];
      piVar2[2] = (uVar6 - uVar5) - uVar4;
      if (uVar6 != uVar5) {
        uVar4 = (uint)(uVar6 < uVar5);
      }
      uVar6 = puVar1[3];
      uVar5 = puVar3[3];
      piVar2[3] = (uVar6 - uVar5) - uVar4;
      if (uVar6 != uVar5) {
        uVar4 = (uint)(uVar6 < uVar5);
      }
      puVar1 = param_2;
      piVar2 = param_1;
      puVar3 = param_3;
    } while ((param_4 & 0xfffffffc) != 0);
    if (param_4 == 0) {
      return uVar4;
    }
  }
  uVar5 = *param_3;
  uVar6 = *param_2;
  *param_1 = uVar6 - (uVar5 + uVar4);
  if (uVar6 != uVar5) {
    uVar4 = (uint)(uVar6 < uVar5);
  }
  if (param_4 != 1) {
    uVar5 = param_3[1];
    uVar6 = param_2[1];
    param_1[1] = uVar6 - (uVar5 + uVar4);
    if (uVar6 != uVar5) {
      uVar4 = (uint)(uVar6 < uVar5);
    }
    if (param_4 != 2) {
      uVar6 = param_3[2];
      uVar5 = param_2[2];
      param_1[2] = uVar5 - (uVar4 + uVar6);
      if (uVar6 != uVar5) {
        if (uVar5 < uVar6) {
          uVar4 = 1;
        }
        if (uVar6 < uVar5) {
          uVar4 = 0;
        }
      }
    }
  }
  return uVar4;
}
