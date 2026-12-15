// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000118b0、DataSynchronizationBarrier，操作全局量 LAB_000129d6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012988
// 地址：0x12988
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00012988(int *param_1)

{
  uint uVar1;
  int iVar2;

  FUN_000118b0(param_1,0);
  uVar1 = *(uint *)(*param_1 + 0x48);
  DataSynchronizationBarrier(0xf);
  if (uVar1 == 0xffffffff) {
    param_1[0x6f] = 0;
  }
  else {
    if (param_1[0x95] << 0x1f < 0) {
      while ((uVar1 & 0xfc0fe000) != 0) {
        uVar1 = *(uint *)(*param_1 + 0x48);
        DataSynchronizationBarrier(0xf);
      }
    }
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    if (param_1[0x70] != 0) {
      uVar1 = 0;
      iVar2 = 0x54;
      do {
        while( true ) {
          DataSynchronizationBarrier(0xf);
          if (*(uint *)(*param_1 + iVar2) != 0xffffffff) break;
          param_1[0x6f] = 0;
LAB_000129d6:
          uVar1 = uVar1 + 1;
          iVar2 = iVar2 + 4;
          if ((uint)param_1[0x70] <= uVar1) {
            return;
          }
        }
        if ((-1 < param_1[0x95] << 0x1f) || ((*(uint *)(*param_1 + iVar2) & 0xffe0fce0) == 0))
        goto LAB_000129d6;
        do {
          DataSynchronizationBarrier(0xf);
        } while ((*(uint *)(*param_1 + iVar2) & 0xffe0fce0) != 0);
        uVar1 = uVar1 + 1;
        iVar2 = iVar2 + 4;
      } while (uVar1 < (uint)param_1[0x70]);
    }
  }
  return;
}
