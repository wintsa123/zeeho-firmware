// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003eff4、FUN_0003fbbc、FUN_0003d334，根据条件分支处理。
// 名称：FUN_0003fd70
// 地址：0x3fd70
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4
FUN_0003fd70(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0 && param_2 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    iVar1 = FUN_0003eff4(param_1,param_2,0);
    if (iVar1 == 0) {
      uVar2 = 0xfffffff4;
    }
    else {
      uVar2 = FUN_0003fbbc(iVar1,param_3,param_4,param_5);
      FUN_0003d334(iVar1);
    }
  }
  return uVar2;
}
