// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4156bc2a、FUN_414dc9cc、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4156c17c
// 地址：0x4156c17c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4156c17c(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piStack_1c;
  undefined4 uStack_18;

  *param_1 = QListData::shared_null;
  puVar4 = (undefined4 *)(*param_2 + 0x10 + *(int *)(*param_2 + 8) * 4);
  puVar5 = param_1;
  piStack_1c = param_2;
  uStack_18 = param_3;
  while( true ) {
    iVar2 = *(int *)(*param_2 + 0xc);
    puVar3 = (undefined4 *)(*param_2 + 0x10 + iVar2 * 4);
    if (puVar4 == puVar3) break;
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    FUN_4156bc2a(&piStack_1c,uVar1,iVar2,puVar3,puVar5);
    FUN_414dc9cc(param_1,&piStack_1c);
    FUN_414d7bdc(&piStack_1c);
  }
  return param_1;
}
