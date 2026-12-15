// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41011190，操作全局量 DAT_41029954，根据条件分支处理，返回处理结果。
// 名称：FUN_41011e40
// 地址：0x41011e40
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41011e40(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;

  if (((param_3 & 0x40) != 0) || (uVar2 = 0, (~param_3 & 0x404000) == 0)) {
    uVar2 = param_4;
  }
  uVar1 = FUN_41011190(param_1,param_2,param_3 | 0x20000,uVar2);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  DAT_41029954 = -uVar1;
  return 0xffffffff;
}
