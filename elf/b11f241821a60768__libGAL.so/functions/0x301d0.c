// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00055550、DAT_00039664，根据条件分支处理，读写参数对象字段，使用常量 0xfffffff3。
// 名称：FUN_000301d0
// 地址：0x301d0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000301d0(uint param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = DAT_00055550 + 1;
  if (param_1 < 4) {
    uVar2 = *(undefined4 *)(&DAT_00039664 + param_1 * 4);
    DAT_00055550 = iVar1;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(&DAT_00039674 + param_1 * 4);
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = uVar2;
    }
    uVar2 = 0;
    DAT_00055550 = DAT_00055550 + 1;
  }
  else {
    uVar2 = 0xfffffff3;
    DAT_00055550 = DAT_00055550 + 2;
  }
  return uVar2;
}
