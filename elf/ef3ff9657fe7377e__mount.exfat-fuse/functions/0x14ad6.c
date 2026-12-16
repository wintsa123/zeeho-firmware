// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014a98、FUN_00014ab8，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014ad6
// 地址：0x14ad6
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void FUN_00014ad6(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_00014a98();
  for (iVar2 = 1; iVar2 < param_2; iVar2 = iVar2 + 1) {
    uVar1 = FUN_00014ab8(param_1 + iVar2 * 0x20,uVar1);
  }
  return;
}
