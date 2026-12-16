// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41980cc8、VectorSignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41980d48
// 地址：0x41980d48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41980d48(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint in_fpscr;

  piVar1 = (int *)FUN_41980cc8();
  if (param_2 == 2) {
    uVar2 = 0x51;
  }
  else {
    uVar2 = 0x50;
  }
  uVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,uVar2,param_1 + 0x10,*(undefined4 *)(param_1 + 0x40))
  ;
  uVar2 = VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  return uVar2;
}
