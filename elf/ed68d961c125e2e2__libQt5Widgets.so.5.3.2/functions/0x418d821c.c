// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc2da、FUN_418dc2d0、FUN_418d742a、FUN_418dc6c0、FUN_418d81c4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d821c
// 地址：0x418d821c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418d821c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_1c;
  undefined4 uStack_18;

  uVar4 = param_1;
  iStack_1c = param_2;
  uStack_18 = param_3;
  piVar1 = (int *)FUN_418dc2da(param_3);
  iVar3 = *piVar1;
  iVar2 = FUN_418dc2d0(param_3);
  if (iVar2 == 1) {
    FUN_418d742a(param_1,param_2,iVar3);
  }
  else {
    FUN_418dc6c0(&iStack_1c,param_3,1,0xffffffff,uVar4);
    FUN_418d81c4(param_1,iVar3 * 0x34 + param_2 + 0x38,&iStack_1c);
    FUN_4189290c(&iStack_1c);
  }
  return param_1;
}
