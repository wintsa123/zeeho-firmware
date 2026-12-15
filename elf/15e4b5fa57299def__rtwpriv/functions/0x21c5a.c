// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011004、FUN_00010f70，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021c5a
// 地址：0x21c5a
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00021c5a(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = (int)(param_2 + 0x1f) >> 5;
  if (*(int *)(param_1 + 4) < iVar2) {
    FUN_00011004();
    param_1 = FUN_00010f70(iVar2);
    if (param_1 == 0) {
      return 0;
    }
  }
  iVar2 = (int)param_2 >> 5;
  param_2 = param_2 & 0x1f;
  if (param_2 != 0) {
    iVar2 = iVar2 + 1;
  }
  puVar1 = (undefined4 *)(param_1 + 0x14);
  *(int *)(param_1 + 0x10) = iVar2;
  puVar3 = puVar1 + iVar2;
  for (; puVar1 < puVar3; puVar1 = puVar1 + 1) {
    *puVar1 = 0xffffffff;
  }
  if (param_2 != 0) {
    puVar1[-1] = (uint)puVar1[-1] >> (0x20 - param_2 & 0xff);
  }
  return param_1;
}
