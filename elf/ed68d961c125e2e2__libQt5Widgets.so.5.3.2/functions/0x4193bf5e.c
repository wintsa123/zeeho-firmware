// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapNodeBase::previousNode、FUN_4193be70、FUN_4193bf44、FUN_4193bd3a、QMapDataBase::freeNodeAndRebalance，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4193bf5e
// 地址：0x4193bf5e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_4193bf5e(int *param_1,uint *param_2,undefined4 param_3)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint *local_1c;
  undefined4 uStack_18;

  puVar1 = (uint *)*param_1;
  local_1c = puVar1 + 2;
  if (local_1c != param_2) {
    puVar2 = param_2;
    uStack_18 = param_3;
    if (1 < *puVar1) {
      puVar2 = local_1c;
      if (puVar1[3] != 0) {
        puVar2 = (uint *)puVar1[5];
      }
      iVar4 = 0;
      local_1c = param_2;
      while ((param_2 != puVar2 &&
             (param_2 = (uint *)QMapNodeBase::previousNode(), (int)local_1c[3] <= (int)param_2[3])))
      {
        iVar4 = iVar4 + 1;
      }
      FUN_4193be70(param_1);
      iVar3 = *param_1;
      local_1c = (uint *)FUN_4193bf44(iVar3,param_2 + 3);
      if (local_1c == (uint *)0x0) {
        local_1c = (uint *)(iVar3 + 8);
      }
      for (; puVar2 = local_1c, iVar4 != 0; iVar4 = iVar4 + -1) {
        FUN_4193bd3a(&local_1c);
      }
    }
    local_1c = puVar2;
    FUN_4193bd3a(&local_1c);
    QMapDataBase::freeNodeAndRebalance((QMapNodeBase *)*param_1);
  }
  return local_1c;
}
