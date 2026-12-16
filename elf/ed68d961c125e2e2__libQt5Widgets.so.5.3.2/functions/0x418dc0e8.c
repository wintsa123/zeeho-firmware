// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418dc902、FUN_418dc074、FUN_418dc972、FUN_41873d10，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_418dc0e8
// 地址：0x418dc0e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418dc0e8(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iStack_1c;
  undefined4 uStack_18;

  *param_1 = &QHashData::shared_null;
  puVar4 = param_1;
  iStack_1c = param_2;
  uStack_18 = param_3;
  for (iVar3 = 0; iVar1 = *(int *)(param_2 + 0x110), iVar3 < *(int *)(iVar1 + 4); iVar3 = iVar3 + 1)
  {
    iVar2 = *(int *)(iVar1 + 0xc) + iVar3 * 4;
    FUN_418dc902(&iStack_1c,param_1,iVar1 + iVar2,iVar2,puVar4);
  }
  iVar3 = param_2 + 0x38;
  do {
    FUN_418dc074(&iStack_1c,iVar3);
    iVar3 = iVar3 + 0x34;
    FUN_418dc972(param_1,&iStack_1c);
    FUN_41873d10(&iStack_1c);
  } while (iVar3 != param_2 + 0x108);
  return param_1;
}
