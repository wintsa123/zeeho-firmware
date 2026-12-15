// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000117a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011e40
// 地址：0x11e40
// 组件：pngfix
// 反编译器：Ghidra 12.2

int FUN_00011e40(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 *puVar2;

  if (0 < param_2) {
    iVar1 = FUN_000117a8(param_1,param_2,param_3 & 0xffff,param_4,param_4);
    iVar1 = FUN_000117a8(param_1 + 2,iVar1 + -1,param_3 >> 0x10);
    return iVar1 + 1;
  }
  iVar1 = 0;
  if (param_3 != 0) {
    puVar2 = (undefined2 *)(param_1 + -2);
    iVar1 = 0;
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = (short)param_3;
      param_3 = param_3 >> 0x10;
      iVar1 = iVar1 + 1;
    } while (param_3 != 0);
  }
  return iVar1;
}
