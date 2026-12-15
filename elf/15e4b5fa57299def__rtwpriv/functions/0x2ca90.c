// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027560，操作全局量 DAT_0003ef10、DAT_0003ef2c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002ca90
// 地址：0x2ca90
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0002ca90(uint *param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = FUN_00027560((DAT_0003ef10 - DAT_0003ef2c) * 0x20);
  *param_1 = uVar1;
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  return iVar2;
}
