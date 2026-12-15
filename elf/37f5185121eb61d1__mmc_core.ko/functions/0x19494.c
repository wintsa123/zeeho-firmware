// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mmc_io_rw_direct、printk，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00019494
// 地址：0x19494
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int FUN_00019494(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte local_22;
  undefined1 uStack_21;

  iVar6 = *(int *)(param_1 + 0x1dc);
  if ((*(int *)(iVar6 + 0x314) != 0) && (*(char *)(param_1 + 0x23c) != '\0')) {
    (**(code **)(*(int *)(iVar6 + 0x314) + 0x140))();
    return 1;
  }
  iVar1 = mmc_io_rw_direct(iVar6,0,0,5,0,&local_22);
  if (iVar1 == 0) {
    uVar4 = (uint)local_22;
    if (((uVar4 != 0) && (*(int *)(iVar6 + 0x150) << 0x14 < 0)) &&
       (-1 < *(int *)(param_1 + 0x174) << 0x1c)) {
      mmc_io_rw_direct(iVar6,0,0,0xff,0,&uStack_21);
      uVar4 = (uint)local_22;
    }
    iVar7 = 0;
    uVar5 = 1;
    while( true ) {
      if (((int)uVar4 >> (uVar5 & 0xff)) << 0x1f < 0) {
        iVar2 = *(int *)(iVar6 + 0x2f4 + uVar5 * 4);
        if (iVar2 == 0) {
          iVar2 = *(int *)(iVar6 + 0x34);
          if (iVar2 == 0) {
            iVar2 = *(int *)(iVar6 + 0x10);
          }
          iVar1 = -0x16;
          printk(&_LC0,iVar2);
        }
        else if (*(code **)(iVar2 + 0x140) == (code *)0x0) {
          iVar3 = *(int *)(iVar2 + 0x34);
          if (iVar3 == 0) {
            iVar3 = *(int *)(iVar2 + 0x10);
          }
          iVar1 = -0x16;
          printk(&_LC1,iVar3);
        }
        else {
          iVar7 = iVar7 + 1;
          (**(code **)(iVar2 + 0x140))();
        }
      }
      uVar5 = uVar5 + 1;
      if (uVar5 == 8) break;
      uVar4 = (uint)local_22;
    }
    if (iVar7 != 0) {
      iVar1 = iVar7;
    }
  }
  return iVar1;
}
