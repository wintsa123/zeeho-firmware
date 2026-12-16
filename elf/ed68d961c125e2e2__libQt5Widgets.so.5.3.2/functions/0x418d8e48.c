// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc2da、FUN_418dc6c0、FUN_418d8b62、FUN_4189290c，读写参数对象字段，返回处理结果。
// 名称：FUN_418d8e48
// 地址：0x418d8e48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418d8e48(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  iVar4 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  piVar1 = (int *)FUN_418dc2da(param_2);
  iVar3 = *piVar1;
  FUN_418dc6c0(&uStack_1c,param_2,1,0xffffffff,iVar4);
  uVar2 = FUN_418d8b62(iVar3 * 0x34 + param_1 + 0x38,&uStack_1c,param_3);
  FUN_4189290c(&uStack_1c);
  return uVar2;
}
