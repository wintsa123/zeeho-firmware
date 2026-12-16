// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41943144、FUN_41943250，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_419432be
// 地址：0x419432be
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_419432be(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_r3;
  int iVar2;
  undefined4 uStack_14;
  undefined4 uStack_10;

  iVar2 = param_1 + 0x308;
  uStack_14 = param_2;
  uStack_10 = param_3;
  iVar1 = FUN_41943144(iVar2);
  if (iVar1 == 0) {
    FUN_41943250(iVar2,param_2,&uStack_14,extraout_r3,param_1);
  }
  return iVar1 == 0;
}
