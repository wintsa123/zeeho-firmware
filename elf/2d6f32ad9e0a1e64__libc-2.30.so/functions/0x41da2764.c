// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41da2738、FUN_41da1580、FUN_41da1510，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41da2764
// 地址：0x41da2764
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41da2764(undefined4 *param_1,undefined4 *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  int iVar6;

  uVar2 = *param_3;
  if (uVar2 < 2) {
    iVar6 = param_4 * 4;
    if (uVar2 == 1) {
      if (0 < param_4) {
        puVar3 = param_1 + -1;
        puVar4 = param_2;
        do {
          puVar5 = puVar4 + 1;
          puVar3 = puVar3 + 1;
          *puVar3 = *puVar4;
          puVar4 = puVar5;
        } while (puVar5 != param_2 + param_4);
      }
    }
    else if (0 < param_4) {
      puVar3 = param_1;
      do {
        puVar4 = puVar3 + 1;
        *puVar3 = 0;
        puVar3 = puVar4;
      } while (puVar4 != param_1 + param_4);
    }
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_41da2738(param_1,param_2,param_4,uVar2);
    iVar6 = param_4 << 2;
  }
  param_1[param_4] = uVar1;
  puVar3 = param_1 + 1;
  if (1 < param_4) {
    puVar4 = (undefined4 *)(iVar6 + (int)puVar3);
    do {
      while( true ) {
        param_3 = param_3 + 1;
        uVar1 = 0;
        if (*param_3 < 2) break;
        uVar1 = FUN_41da1580(puVar3,param_2,param_4);
        puVar3 = puVar3 + 1;
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
        if ((undefined4 *)((int)param_1 + iVar6) == puVar3) {
          return;
        }
      }
      if (*param_3 == 1) {
        uVar1 = FUN_41da1510(puVar3,puVar3,param_2,param_4);
      }
      puVar3 = puVar3 + 1;
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
    } while ((undefined4 *)((int)param_1 + iVar6) != puVar3);
  }
  return;
}
