// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41900078、FUN_418ffdd4、FUN_419000c8，读写参数对象字段，返回处理结果。
// 名称：FUN_419000f8
// 地址：0x419000f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_419000f8(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  FUN_41900078(param_2);
  iVar1 = *param_2;
  iVar2 = *(int *)(iVar1 + 0xc) + -0x18;
  iVar3 = *(int *)(iVar1 + 4) * 0x18 + iVar2;
  FUN_418ffdd4(param_1,iVar1 + iVar3,iVar2,iVar3,param_4);
  FUN_419000c8(param_2,*(int *)(*param_2 + 4) + -1);
  return param_1;
}
