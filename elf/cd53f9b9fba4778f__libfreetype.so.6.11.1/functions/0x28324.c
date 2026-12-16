// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Get_Module，使用字符串 "pshinter"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00028324
// 地址：0x28324
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00028324(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x224);
  if ((iVar3 != 0) &&
     (iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x60),
     iVar2 = FT_Get_Module(*(undefined4 *)(iVar2 + 4),"pshinter",param_3,iVar2,param_4), iVar2 != 0)
     ) {
    uVar1 = (**(code **)(iVar3 + 4))();
    *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x24) = uVar1;
  }
  return 0;
}
