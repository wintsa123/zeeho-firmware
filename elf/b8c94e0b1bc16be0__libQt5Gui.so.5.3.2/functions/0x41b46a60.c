// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ae827e、QString::compare，操作全局量 LAB_41b46abe，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b46a60
// 地址：0x41b46a60
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_41b46a60(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  puVar6 = param_2 + (param_3 + 0xfffffff) * 4;
  iVar3 = (param_3 + 0xfffffff) * 0x10 >> 4;
  while( true ) {
    iVar5 = iVar3 >> 1;
    FUN_41ae827e(&local_38,param_2[iVar5 * 4]);
    local_30 = local_38;
    uStack_2c = uStack_34;
    iVar1 = QString::compare(param_1,local_38,uStack_34,0);
    if (0 < iVar1) {
      param_2 = param_2 + iVar5 * 4 + 4;
      iVar5 = (iVar3 - iVar5) + -1;
    }
    if (iVar5 < 1) break;
    iVar3 = iVar5;
  }
  if (puVar6 != param_2) {
    FUN_41ae827e(&local_30,*param_2);
    local_38 = local_30;
    uStack_34 = uStack_2c;
    iVar3 = QString::compare(param_1,local_30,uStack_2c,0);
    if (-1 < iVar3) {
      uVar2 = param_2[2];
      uVar4 = param_2[3];
      goto LAB_41b46abe;
    }
  }
  uVar2 = 0;
  uVar4 = 0;
LAB_41b46abe:
  return CONCAT44(uVar4,uVar2);
}
