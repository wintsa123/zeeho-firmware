// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4193c4f2、FUN_4193be70、FUN_4193bf44、QMapDataBase::freeNodeAndRebalance、FUN_4193c55a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4193a50e
// 地址：0x4193a50e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4193a50e(int *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  QMapNodeBase *pQVar4;
  int *local_2c;
  int local_28;
  int local_24;

  iVar2 = *param_2;
  iVar1 = param_2[2];
  local_2c = param_2;
  local_28 = param_3;
  if (iVar1 - iVar2 < param_3) {
    local_24 = param_4;
    if ((iVar1 - iVar2) + 1 < param_3) {
      piVar3 = param_1 + 1;
      if (iVar2 < iVar1) {
        iVar2 = iVar1;
      }
      local_24 = -iVar2;
      local_28 = FUN_4193c4f2(piVar3,&local_24,iVar1,local_24,param_1);
      while( true ) {
        iVar1 = local_28;
        iVar2 = -*(int *)(local_28 + 0xc);
        if (*local_2c + param_3 <= iVar2) break;
        if (-local_2c[2] != *(int *)(local_28 + 0xc) && local_2c[2] <= iVar2) {
          local_24 = -local_2c[1];
          FUN_4193be70(local_28 + 0x10);
          while( true ) {
            pQVar4 = *(QMapNodeBase **)(iVar1 + 0x10);
            iVar2 = FUN_4193bf44(pQVar4,&local_24);
            if (iVar2 == 0) break;
            QMapDataBase::freeNodeAndRebalance(pQVar4);
          }
          if (*(int *)(*(int *)(local_28 + 0x10) + 4) == 0) {
            local_28 = FUN_4193c55a(piVar3);
          }
        }
        iVar2 = FUN_4193c51e(piVar3);
        if (local_28 == iVar2) break;
        FUN_4193bcd2(&local_28);
      }
    }
  }
  else {
    local_24 = 1 - (iVar2 + param_3);
    local_28 = FUN_4193c4f2(param_1 + 1,&local_24,iVar1,local_24,param_1);
    while( true ) {
      if (-local_2c[2] != *(int *)(local_28 + 0xc) && local_2c[2] <= -*(int *)(local_28 + 0xc))
      break;
      local_24 = -local_2c[1];
      FUN_4193beba(local_28 + 0x10,&local_24,&local_2c);
      iVar2 = FUN_4193c51e(param_1 + 1);
      if (local_28 == iVar2) break;
      FUN_4193bcd2(&local_28);
    }
  }
  if (local_2c[3] - local_2c[1] == -1) {
    if (local_2c[2] - *local_2c == -1) {
      FUN_4193c072(param_1);
      FUN_4193c072(param_1);
      piVar3 = *(int **)*param_1;
      FUN_4193c072(param_1);
      for (; (piVar3 != (int *)*param_1 && ((int *)piVar3[2] != local_2c)); piVar3 = (int *)*piVar3)
      {
      }
      FUN_4193c072(param_1);
      if ((int *)*param_1 != piVar3) {
        local_28 = (int)piVar3;
        FUN_4193c0b6(&local_24,param_1,&local_28);
      }
      if (local_2c != (int *)0x0) {
        operator_delete(local_2c);
      }
    }
  }
  return;
}
