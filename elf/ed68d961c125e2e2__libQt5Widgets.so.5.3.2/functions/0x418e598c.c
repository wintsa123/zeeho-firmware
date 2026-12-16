// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc2e8、FUN_418dc2da、FUN_418dc6c0、FUN_41912d48、FUN_418d8e48，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418e598c
// 地址：0x418e598c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418e598c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  iVar4 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  iVar1 = FUN_418dc2e8(param_2);
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_418dc2da(param_2);
    if (*piVar2 == 0) {
      FUN_418dc6c0(&uStack_1c,param_2,1,0xffffffff,iVar4);
      uVar3 = FUN_41912d48(param_1 + 0x14,&uStack_1c,param_3);
    }
    else {
      if (*piVar2 != 1) {
        return 0;
      }
      FUN_418dc6c0(&uStack_1c,param_2,1,0xffffffff,iVar4);
      uVar3 = FUN_418d8e48(param_1 + 0xac,&uStack_1c,param_3);
    }
    FUN_4189290c(&uStack_1c);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
