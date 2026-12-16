// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4156a4e0、FUN_4156a4fa，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4156a50e
// 地址：0x4156a50e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4156a50e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r3;
  undefined8 uVar3;

  iVar1 = FUN_4156a4e0(*(undefined2 *)(param_1 + 2),*(undefined2 *)(param_1 + 2),
                       *(undefined2 *)(param_1 + 4),param_4,param_4);
  if ((iVar1 == 0) || (uVar3 = FUN_4156a4e0(extraout_r2), (int)uVar3 == 0)) {
    uVar2 = 0xffff;
  }
  else {
    FUN_4156a4fa((int)((ulonglong)uVar3 >> 0x20));
    uVar2 = FUN_4156a4fa(extraout_r2_00);
    uVar2 = (uVar2 | extraout_r3 << 4) & 0xffff;
  }
  return uVar2;
}
