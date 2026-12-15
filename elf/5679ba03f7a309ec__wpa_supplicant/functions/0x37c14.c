// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f40、FUN_00020e90、FUN_00037792、FUN_000379ac、FUN_00037a90，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00037c14
// 地址：0x37c14
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00037c14(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  FUN_00020f40(*(undefined4 *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x44) = 0;
  iVar1 = FUN_00020e90(*(int *)(param_2 + 4) + 3);
  *(int *)(param_1 + 0x40) = iVar1;
  if (iVar1 != 0) {
    FUN_00037792(iVar1,*(int *)(param_2 + 4) + -1);
    FUN_000379ac(*(undefined4 *)(param_1 + 0x40),*(int *)(param_2 + 8) + 1,
                 *(int *)(param_2 + 4) + -1);
    iVar1 = FUN_00037a90(param_1);
    if ((iVar1 != 1) ||
       (uVar2 = *(byte *)(param_1 + 0x48) & 2, (*(byte *)(param_1 + 0x48) & 2) != 0)) {
      return 0;
    }
    iVar1 = FUN_000255f8(*(undefined4 *)(param_1 + 0x24),1,0x37dbd,param_1,uVar2);
    if (-1 < iVar1) {
      *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 2;
      return uVar2;
    }
  }
  return 0xffffffff;
}
