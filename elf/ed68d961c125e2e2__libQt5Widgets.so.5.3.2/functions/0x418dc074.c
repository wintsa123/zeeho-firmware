// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418dc902、FUN_418dc26c、FUN_418dc276、FUN_418dc972、FUN_41873d10，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418dc074
// 地址：0x418dc074
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418dc074(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iStack_1c;
  undefined4 uStack_18;

  iVar3 = 0;
  *param_1 = &QHashData::shared_null;
  puVar4 = param_1;
  iStack_1c = param_2;
  uStack_18 = param_3;
  while( true ) {
    iVar1 = *(int *)(param_2 + 4);
    if (*(int *)(iVar1 + 4) <= iVar3) break;
    iVar2 = *(int *)(iVar1 + 0xc) + iVar3 * 4;
    iVar3 = iVar3 + 1;
    FUN_418dc902(&iStack_1c,param_1,iVar1 + iVar2,iVar2,puVar4);
  }
  for (iVar3 = 0; iVar1 = FUN_418dc26c(param_2 + 0x24), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    iVar1 = FUN_418dc276(param_2 + 0x24,iVar3);
    if (*(int *)(iVar1 + 4) != 0) {
      FUN_418dc074(&iStack_1c);
      FUN_418dc972(param_1,&iStack_1c);
      FUN_41873d10(&iStack_1c);
    }
  }
  return param_1;
}
