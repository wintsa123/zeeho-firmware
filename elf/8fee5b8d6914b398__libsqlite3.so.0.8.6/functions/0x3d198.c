// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cf84、software_udf、FUN_0003d130，操作全局量 LAB_0003d1ce，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003d198
// 地址：0x3d198
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003d198(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  code *pcVar1;
  undefined4 uVar2;
  short *psVar3;
  uint uVar4;
  int iVar5;

  if (param_4 < 0) {
    FUN_0002cf84(param_1,0x7b,param_3,param_5);
    return;
  }
  if (*(short *)(param_2 + 0x20) == param_4) {
    FUN_0002cf84(param_1,0x7b,param_3,param_5,0);
  }
  else {
    if ((*(byte *)(param_2 + 0x2a) & 0x10) == 0) {
      uVar2 = 0x60;
    }
    else {
      uVar2 = 0x9c;
    }
    iVar5 = param_4;
    if ((*(byte *)(param_2 + 0x2a) & 0x30) == 0x20) {
      iVar5 = *(int *)(param_2 + 8);
      while( true ) {
        if (iVar5 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x3d25a);
          (*pcVar1)();
        }
        if ((*(byte *)(iVar5 + 0x37) & 3) == 2) break;
        iVar5 = *(int *)(iVar5 + 0x14);
      }
      if (*(ushort *)(iVar5 + 0x34) != 0) {
        psVar3 = (short *)(*(int *)(iVar5 + 4) + -2);
        uVar4 = 0;
        do {
          psVar3 = psVar3 + 1;
          if (*psVar3 == (short)param_4) {
            iVar5 = (int)(short)uVar4;
            goto LAB_0003d1ce;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 != *(ushort *)(iVar5 + 0x34));
      }
      iVar5 = -1;
    }
LAB_0003d1ce:
    FUN_0002cf84(param_1,uVar2,param_3,iVar5,param_5);
  }
  if (*(int *)(param_2 + 0xc) == 0) {
    FUN_0003d130(param_1,param_2 + 4,param_4,param_5);
    return;
  }
  return;
}
