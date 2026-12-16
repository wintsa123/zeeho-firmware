// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc2da、FUN_418dc6c0、FUN_41912e54、FUN_418d84a2、FUN_4189290c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418e5d34
// 地址：0x418e5d34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418e5d34(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_1c;
  int iStack_18;

  iVar3 = param_1;
  uStack_1c = param_2;
  iStack_18 = param_3;
  piVar1 = (int *)FUN_418dc2da(param_2);
  if (*piVar1 == 0) {
    FUN_418dc6c0(&uStack_1c,param_2,1,0xffffffff,iVar3);
    if (param_3 != 0) {
      param_3 = param_3 + 0x14;
    }
    uVar2 = FUN_41912e54(param_1 + 0x14,&uStack_1c,param_3);
  }
  else {
    if (*piVar1 != 1) {
      return 0;
    }
    FUN_418dc6c0(&uStack_1c,param_2,1,0xffffffff,iVar3);
    uVar2 = FUN_418d84a2(param_1 + 0xac,&uStack_1c);
  }
  FUN_4189290c(&uStack_1c);
  return uVar2;
}
