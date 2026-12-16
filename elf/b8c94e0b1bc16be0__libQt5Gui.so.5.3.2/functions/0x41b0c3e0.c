// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapNodeBase::previousNode、FUN_41b0bb80、FUN_41b0c380、FUN_41b0c1fa、FUN_41b0bda2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b0c3e0
// 地址：0x41b0c3e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_41b0c3e0(int *param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  QMapNodeBase *pQVar4;
  int iVar5;
  uint *local_1c;
  undefined4 uStack_18;

  puVar2 = (uint *)*param_1;
  local_1c = puVar2 + 2;
  if (local_1c != param_2) {
    puVar3 = param_2;
    uStack_18 = param_3;
    if (1 < *puVar2) {
      puVar3 = local_1c;
      if (puVar2[3] != 0) {
        puVar3 = (uint *)puVar2[5];
      }
      iVar5 = 0;
      local_1c = param_2;
      while (param_2 != puVar3) {
        param_2 = (uint *)QMapNodeBase::previousNode();
        iVar1 = FUN_41b0bb80(param_2 + 3,local_1c + 3);
        if (iVar1 != 0) break;
        iVar5 = iVar5 + 1;
      }
      FUN_41b0c380(param_1);
      local_1c = (uint *)FUN_41b0c1fa(*param_1,param_2 + 3);
      if (local_1c == (uint *)0x0) {
        local_1c = (uint *)(*param_1 + 8);
      }
      for (; puVar3 = local_1c, iVar5 != 0; iVar5 = iVar5 + -1) {
        FUN_41b0bda2(&local_1c);
      }
    }
    local_1c = puVar3;
    puVar2 = local_1c;
    FUN_41b0bda2(&local_1c);
    pQVar4 = (QMapNodeBase *)*param_1;
    FUN_41b0bdf4(puVar2 + 3);
    QMapDataBase::freeNodeAndRebalance(pQVar4);
  }
  return local_1c;
}
