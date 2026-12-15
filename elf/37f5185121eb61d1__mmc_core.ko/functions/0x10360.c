// 功能：实现 mmc_hw_reset：清理、释放相关资源或注销对象；调用 disableIRQinterrupts、FUN_00010348、printk，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mmc_hw_reset
// 地址：0x10360
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_hw_reset(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  byte in_Q;
  byte bVar8;
  uint in_cpsr;

  if (*(int *)(param_1 + 0x1dc) == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = (uint)(byte)((*(int *)(param_1 + 0x1dc) < 0) << 4 | 4U | in_Q) << 0x1b;
    disableIRQinterrupts();
    *(int *)(param_1 + 0x230) = *(int *)(param_1 + 0x230) + 1;
    bVar8 = (in_cpsr >> 0x1b & 1) != 0;
    cVar7 = (in_cpsr >> 0x1c & 1) != 0;
    cVar6 = (in_cpsr >> 0x1d & 1) != 0;
    cVar5 = (in_cpsr >> 0x1e & 1) != 0;
    cVar4 = (int)in_cpsr < 0;
    if (*(int *)(param_1 + 0x22c) != 0) {
      cVar6 = (*(byte *)(param_1 + 0x1a8) & 8) != 0;
      iVar1 = (uint)*(byte *)(param_1 + 0x1a8) << 0x1d;
      cVar4 = iVar1 < 0;
      cVar5 = iVar1 == 0;
      if ((!(bool)cVar4) &&
         (pcVar2 = *(code **)(*(int *)(param_1 + 0x22c) + 0x2c), pcVar2 != (code *)0x0)) {
        iVar1 = (*pcVar2)();
        disableIRQinterrupts();
        iVar3 = *(int *)(param_1 + 0x230) + -1;
        *(int *)(param_1 + 0x230) = iVar3;
        if ((iVar3 == 0) && (*(int *)(param_1 + 0x22c) != 0)) {
          FUN_00010348(param_1,(uint)(byte)(cVar4 << 4 | cVar5 << 3 | cVar6 << 2 | cVar7 << 1 |
                                           bVar8) << 0x1b);
        }
        if (iVar1 == 0) {
          return 0;
        }
        iVar3 = *(int *)(param_1 + 0x34);
        if (iVar3 == 0) {
          iVar3 = *(int *)(param_1 + 0x10);
        }
        printk(&_LC0,iVar3,iVar1);
        return iVar1;
      }
    }
    disableIRQinterrupts();
    iVar3 = *(int *)(param_1 + 0x230) + -1;
    *(int *)(param_1 + 0x230) = iVar3;
    if ((iVar3 == 0) && (*(int *)(param_1 + 0x22c) != 0)) {
      FUN_00010348(param_1,(uint)(byte)(cVar4 << 4 | cVar5 << 3 | cVar6 << 2 | cVar7 << 1 | bVar8)
                           << 0x1b,iVar1,*(int *)(param_1 + 0x22c),param_4);
    }
    iVar1 = -0x5f;
  }
  return iVar1;
}
