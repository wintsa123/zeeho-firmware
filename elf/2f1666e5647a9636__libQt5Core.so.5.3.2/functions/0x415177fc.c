// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41515a28、QHashData::rehash、FUN_41517780，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415177fc
// 地址：0x415177fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415177fc(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piStack_1c;
  undefined4 uStack_18;

  *param_1 = QHashData::shared_null;
  iVar3 = *(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8);
  puVar4 = param_1;
  piStack_1c = param_2;
  uStack_18 = param_3;
  FUN_41515a28();
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  QHashData::rehash((QHashData *)*param_1,-iVar3);
  iVar3 = 0;
  while( true ) {
    iVar1 = *param_2;
    if (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) <= iVar3) break;
    iVar2 = *(int *)(iVar1 + 8) + iVar3;
    FUN_41517780(&piStack_1c,param_1,iVar1 + 0x10 + iVar2 * 4,iVar2,puVar4);
    iVar3 = iVar3 + 1;
  }
  return param_1;
}
