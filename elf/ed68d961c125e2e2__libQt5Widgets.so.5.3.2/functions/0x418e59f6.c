// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc2da、FUN_418dc6c0、FUN_41912fa4、FUN_418d86b6、FUN_4189290c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e59f6
// 地址：0x418e59f6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e59f6(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_14;
  undefined4 uStack_10;

  iVar2 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  piVar1 = (int *)FUN_418dc2da(param_2);
  if (*piVar1 == 0) {
    FUN_418dc6c0(&uStack_14,param_2,1,0xffffffff,iVar2);
    FUN_41912fa4(param_1 + 0x14,&uStack_14);
  }
  else {
    if (*piVar1 != 1) {
      return;
    }
    FUN_418dc6c0(&uStack_14,param_2,1,0xffffffff,iVar2);
    FUN_418d86b6(param_1 + 0xac,&uStack_14);
  }
  FUN_4189290c(&uStack_14);
  return;
}
