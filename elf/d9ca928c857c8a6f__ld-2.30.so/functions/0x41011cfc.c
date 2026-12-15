// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41011190，操作全局量 DAT_41029954，根据条件分支处理，返回处理结果。
// 名称：FUN_41011cfc
// 地址：0x41011cfc
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41011cfc(undefined4 param_1,int param_2)

{
  uint uVar1;
  int local_10;
  uint uStack_c;

  if (param_2 != 9) {
    uVar1 = FUN_41011190();
    if (0xfffff000 < uVar1) {
      DAT_41029954 = -uVar1;
      uVar1 = 0xffffffff;
    }
    return uVar1;
  }
  uVar1 = FUN_41011190(param_1,0x10,&local_10);
  if (0xfffff000 < uVar1) {
    DAT_41029954 = -uVar1;
    return 0xffffffff;
  }
  if (local_10 == 2) {
    uStack_c = -uStack_c;
  }
  return uStack_c;
}
