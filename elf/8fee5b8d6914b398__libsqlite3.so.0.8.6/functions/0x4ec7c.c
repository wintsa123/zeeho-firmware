// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020c88、FUN_00049f24、FUN_0004e944，操作全局量 LAB_0004ed04、DAT_000842d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004ec7c
// 地址：0x4ec7c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0004ec7c(undefined4 *param_1,int param_2,int *param_3,byte *param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte *pbVar3;
  short *psVar4;
  uint uVar5;
  undefined4 *puVar6;
  short *psVar7;
  undefined4 local_2c;

  if (param_2 == 0) {
    return;
  }
  local_2c = 0xfff0bdc0;
  do {
    if (param_4 == (byte *)0x0) {
LAB_0004ed04:
      if (*param_3 == 0) {
        uVar2 = local_2c;
      }
      else {
        uVar2 = FUN_00020c88(*param_1);
      }
      FUN_00049f24(param_1,0,uVar2);
      FUN_0004e944(param_1,param_2,0xffffffff);
    }
    else if (*(ushort *)(param_2 + 0x34) != 0) {
      puVar6 = *(undefined4 **)(param_2 + 0x20);
      psVar4 = (short *)(*(int *)(param_2 + 4) + -2);
      psVar7 = psVar4 + *(ushort *)(param_2 + 0x34);
      do {
        psVar4 = psVar4 + 1;
        if (-1 < *psVar4) {
          pbVar3 = (byte *)*puVar6;
          uVar5 = (uint)*pbVar3;
          pbVar1 = param_4;
          if ((&DAT_000842d0)[*param_4] == (&DAT_000842d0)[uVar5]) {
            do {
              if (uVar5 == 0) goto LAB_0004ed04;
              pbVar3 = pbVar3 + 1;
              uVar5 = (uint)*pbVar3;
              pbVar1 = pbVar1 + 1;
            } while ((&DAT_000842d0)[uVar5] == (&DAT_000842d0)[*pbVar1]);
          }
        }
        puVar6 = puVar6 + 1;
      } while (psVar4 != psVar7);
    }
    param_2 = *(int *)(param_2 + 0x14);
    if (param_2 == 0) {
      return;
    }
  } while( true );
}
