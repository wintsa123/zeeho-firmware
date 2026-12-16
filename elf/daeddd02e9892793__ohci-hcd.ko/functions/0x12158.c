// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataSynchronizationBarrier、dev_err、FUN_00010e28，使用字符串 "bad entry %8x "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012158
// 地址：0x12158
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00012158(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;

  uVar6 = *(uint *)(*(int *)(param_1 + 4) + 0x84);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x84) = 0;
  DataSynchronizationBarrier(0xe);
  do {
    if (uVar6 == 0) {
      return;
    }
    while( true ) {
      uVar2 = param_1 + ((uVar6 & 0xffffffe0 ^ uVar6 >> 6) & 0x3f) * 4;
      puVar1 = *(uint **)(uVar2 + 0xa4);
      while( true ) {
        if (puVar1 == (uint *)0x0) {
          dev_err(*(undefined4 *)(param_1 + -0x188),"bad entry %8x\n",uVar6,uVar2,param_4);
          return;
        }
        uVar2 = puVar1[10];
        if ((uVar6 & 0xffffffe0) == uVar2) break;
        puVar1 = (uint *)puVar1[7];
      }
      uVar6 = *puVar1;
      *puVar1 = uVar6 | 0x20000;
      if (uVar6 >> 0x1c != 0) {
        puVar5 = (uint *)puVar1[6];
        uVar6 = puVar5[2];
        if ((int)(uVar6 << 0x1f) < 0) {
          uVar2 = puVar1[9];
          puVar3 = (uint *)puVar1[0xc];
          iVar8 = *(int *)(uVar2 + 4);
          *puVar5 = *puVar5 | 0x4000;
          DataSynchronizationBarrier(0xe);
          puVar5[2] = puVar5[2] & 0xfffffffe;
          while ((puVar3 != puVar5 + 8 && (puVar4 = (uint *)*puVar3, uVar2 == puVar3[-3]))) {
            puVar7 = (undefined4 *)puVar3[1];
            puVar4[1] = (uint)puVar7;
            *puVar7 = puVar4;
            *puVar3 = 0x100;
            puVar3[1] = 0x200;
            *(short *)(iVar8 + 6) = *(short *)(iVar8 + 6) + 1;
            puVar5[2] = puVar3[-10] | uVar6 & 2;
            puVar3 = puVar4;
          }
        }
      }
      uVar6 = puVar1[2];
      if (puVar1[8] == 0) break;
      if (uVar6 == 0) {
        return;
      }
    }
    param_1 = FUN_00010e28();
  } while( true );
}
