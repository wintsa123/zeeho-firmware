// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41980cc8、VectorSignedToFloat，根据条件分支处理，返回处理结果。
// 名称：FUN_41980d24
// 地址：0x41980d24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41980d24(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint in_fpscr;

  piVar1 = (int *)FUN_41980cc8();
  if (param_2 == 1) {
    uVar2 = 0x52;
  }
  else {
    uVar2 = 0x53;
  }
  uVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,uVar2,0,0,param_4);
  uVar2 = VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  return uVar2;
}
