// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapNodeBase::previousNode、FUN_00028a50、QMapNodeBase::nextNode、FUN_00028734、QMapDataBase::freeNodeAndRebalance，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00028a6c
// 地址：0x28a6c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_00028a6c(undefined4 *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  QMapNodeBase *pQVar5;
  int iVar6;

  puVar3 = (uint *)*param_1;
  puVar4 = puVar3 + 2;
  if (puVar4 != param_2) {
    if (1 < *puVar3) {
      uVar2 = puVar3[3];
      if (uVar2 != 0) {
        puVar4 = (uint *)puVar3[5];
      }
      iVar6 = 0;
      puVar1 = param_2;
      while (puVar4 != puVar1) {
        puVar1 = (uint *)QMapNodeBase::previousNode();
        puVar3 = (uint *)param_2[3];
        uVar2 = puVar1[3];
        if ((int)uVar2 < (int)puVar3) break;
        iVar6 = iVar6 + 1;
      }
      param_2 = (uint *)FUN_00028a50(param_1,puVar1 + 3,uVar2,puVar3,param_4);
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        param_2 = (uint *)QMapNodeBase::nextNode();
      }
    }
    puVar4 = (uint *)QMapNodeBase::nextNode();
    pQVar5 = (QMapNodeBase *)*param_1;
    FUN_00028734(param_2 + 4);
    QMapDataBase::freeNodeAndRebalance(pQVar5);
  }
  return puVar4;
}
