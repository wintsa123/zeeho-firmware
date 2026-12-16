// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026a10，操作全局量 DAT_00055534，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020728
// 地址：0x20728
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00020728(int param_1)

{
  int iVar1;

  iVar1 = FUN_00026a10(param_1 + 0x6c,0);
  if (-1 < iVar1) {
    if (*(int *)(param_1 + 0xb4) == 0) {
      iVar1 = *(int *)(param_1 + 0xfc);
    }
    else {
      iVar1 = FUN_00026a10(param_1 + 0xb4,0);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = *(int *)(param_1 + 0xfc);
    }
    if ((iVar1 == 0) || (iVar1 = FUN_00026a10(param_1 + 0xfc,0), -1 < iVar1)) {
      iVar1 = 0;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x84) + *(int *)(param_1 + 0x38);
      DAT_00055534 = DAT_00055534 + 1;
      *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x90) + *(int *)(param_1 + 0x38);
    }
  }
  return iVar1;
}
