// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029818，操作全局量 DAT_00055550、LAB_0002f4bc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002f488
// 地址：0x2f488
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0002f488(int param_1,int param_2,int param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;

  DAT_00055550 = DAT_00055550 + 1;
  uVar2 = *param_5;
  iVar1 = 0;
  if (*(int *)(param_1 + 0x270) != 0) {
    if (*(int *)(param_2 + 0x160) == 8) {
      if (param_4 == 0) {
        if (*(int *)(param_2 + 0x164) == 0xd4) {
          uVar2 = uVar2 & 0xffffbfff | 0xa000;
        }
        else {
          uVar2 = uVar2 & 0xffff3fff | 0x2000;
        }
        iVar1 = FUN_00029818(param_1,0x12ee0,*(undefined4 *)(param_2 + 0x16c));
      }
      else {
        if (*(int *)(param_2 + 0x164) == 0xd4) {
          uVar2 = uVar2 & 0xffffbfff | 0xa000;
        }
        else {
          uVar2 = uVar2 & 0xffff3fff | 0x2000;
        }
        iVar1 = FUN_00029818(param_1,param_3 * 4 + 0x12ee0,*(undefined4 *)(param_2 + 0x16c));
      }
      if (iVar1 < 0) goto LAB_0002f4bc;
      uVar2 = uVar2 & 0xfffeffff;
    }
    else {
      uVar2 = uVar2 & 0xfffe1fff;
      iVar1 = 0;
    }
  }
  *param_5 = uVar2;
LAB_0002f4bc:
  DAT_00055550 = DAT_00055550 + 1;
  return iVar1;
}
