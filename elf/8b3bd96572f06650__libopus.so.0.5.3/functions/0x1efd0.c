// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019d1c，操作全局量 DAT_0003b638，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001efd0
// 地址：0x1efd0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001efd0(undefined4 param_1,int param_2,int param_3,short param_4,short param_5,
                 uint *param_6)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  short *psVar5;
  uint *puVar7;
  uint *puVar6;
  undefined1 local_2c;
  undefined1 local_2b;

  iVar1 = param_3 + 8 >> 4;
  local_2b = 0;
  if (0 < iVar1) {
    psVar5 = (short *)(param_2 + 0x1e);
    puVar6 = param_6;
    do {
      while( true ) {
        puVar7 = puVar6 + 1;
        if ((int)*puVar6 < 1) break;
        uVar3 = *puVar6 & 0x1f;
        psVar4 = psVar5 + -0x10;
        if (5 < uVar3) {
          uVar3 = 6;
        }
        local_2c = (&DAT_0003b638)[uVar3 + (short)(param_5 + param_4 * 2) * 7];
        do {
          psVar4 = psVar4 + 1;
          if (0 < *psVar4) {
            sVar2 = FUN_00019d1c(param_1,&local_2c,8);
            *psVar4 = *psVar4 * (sVar2 * 2 + -1);
          }
        } while (psVar4 != psVar5);
        psVar5 = psVar5 + 0x10;
        puVar6 = puVar7;
        if (puVar7 == param_6 + iVar1) {
          return;
        }
      }
      psVar5 = psVar5 + 0x10;
      puVar6 = puVar7;
    } while (puVar7 != param_6 + iVar1);
  }
  return;
}
