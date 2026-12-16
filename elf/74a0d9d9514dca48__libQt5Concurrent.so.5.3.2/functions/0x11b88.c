// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00011e0c、QSemaphore::release，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011b88
// 地址：0x11b88
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_00011b88(uint *param_1)

{
  int iVar1;
  uint uVar2;

  do {
    while (uVar2 = *param_1, uVar2 != 0xffffffff) {
      if ((int)uVar2 < 0) {
        iVar1 = FUN_00011e0c(param_1,uVar2,uVar2 + 1);
        if (iVar1 != 0) {
          return ~uVar2;
        }
      }
      else {
        iVar1 = FUN_00011e0c(param_1,uVar2,uVar2 - 1);
        if (iVar1 != 0) {
          return uVar2 - 1;
        }
      }
    }
    iVar1 = FUN_00011e0c(param_1,0xffffffff,0);
  } while (iVar1 == 0);
  QSemaphore::release((int)(param_1 + 1));
  return 0;
}
