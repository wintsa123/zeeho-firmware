// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMainWindow::dockOptions、FUN_418d73f4、QRect::contains、FUN_418dadf8、FUN_418dc2e8，操作全局量 LAB_418db10c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_418db06c
// 地址：0x418db06c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418db06c(undefined4 *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 **ppuVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  int local_3c;
  undefined4 *local_38;
  int local_34;
  int local_30;
  int local_2c;

  uVar1 = QMainWindow::dockOptions(*(QMainWindow **)(param_2 + 0x24));
  if ((uVar1 & 8) == 0) {
    uVar6 = (uVar1 & 3) >> 1;
    if ((uVar1 & 0x14) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 2;
    uVar6 = 0;
  }
  for (local_3c = 0; local_3c < 4; local_3c = local_3c + 1) {
    iVar4 = local_3c * 0x34;
    iVar2 = FUN_418d73f4(iVar4 + 0x38 + param_2);
    if ((iVar2 == 0) &&
       (iVar2 = QRect::contains((QPoint *)(param_2 + iVar4 + 0x48),SUB41(param_3,0)), iVar2 != 0)) {
      FUN_418dadf8(&local_38,local_3c * 0x34 + param_2 + 0x38,param_3,uVar6,uVar5);
      iVar2 = FUN_418dc2e8(&local_38);
      if (iVar2 == 0) {
        FUN_418dc4dc(&local_38,&local_3c);
      }
      *param_1 = local_38;
      local_38 = &QListData::shared_null;
      ppuVar3 = &local_38;
      goto LAB_418db10c;
    }
  }
  local_48 = 0;
  do {
    if (3 < local_48) {
      *param_1 = &QListData::shared_null;
      return param_1;
    }
    iVar4 = local_48 * 0x34;
    iVar2 = FUN_418d73f4(iVar4 + 0x38 + param_2);
    if (iVar2 != 0) {
      local_38 = (undefined4 *)0x0;
      local_34 = 0;
      local_30 = -1;
      local_2c = -1;
      switch(local_48) {
      case 0:
        local_38 = *(undefined4 **)(param_2 + 0x10);
        local_34 = *(int *)(param_2 + 0x14);
        local_2c = *(int *)(param_2 + 0x1c);
        local_30 = (int)local_38 + 0x4f;
        break;
      case 1:
        local_34 = *(int *)(param_2 + 0x14);
        local_2c = *(int *)(param_2 + 0x1c);
        local_38 = (undefined4 *)(*(int *)(param_2 + 0x18) + -0x50);
        local_30 = *(int *)(param_2 + 0x18) + -1;
        break;
      case 2:
        local_38 = *(undefined4 **)(param_2 + 0x10);
        local_34 = *(int *)(param_2 + 0x14);
        local_30 = *(int *)(param_2 + 0x18);
        local_2c = local_34 + 0x4f;
        break;
      case 3:
        local_30 = *(int *)(param_2 + 0x18);
        local_38 = *(undefined4 **)(param_2 + 0x10);
        local_34 = *(int *)(param_2 + 0x1c) + -0x50;
        local_2c = *(int *)(param_2 + 0x1c) + -1;
      }
      iVar2 = QRect::contains((QPoint *)&local_38,SUB41(param_3,0));
      if (iVar2 != 0) {
        if (((uVar1 & 8) == 0) ||
           (iVar2 = *(int *)(param_2 + iVar4 + 0x5c), *(int *)(iVar2 + 0xc) == *(int *)(iVar2 + 8)))
        {
          local_40 = &QListData::shared_null;
          FUN_418dc500(&local_40,&local_48);
          local_3c = 0;
          FUN_418dc500(&local_40,&local_3c);
          FUN_41892a76(param_1,&local_40);
          ppuVar3 = &local_40;
        }
        else {
          ppuVar3 = &local_44;
          local_44 = &QListData::shared_null;
          FUN_418dc500(ppuVar3,&local_48);
          local_40 = (undefined4 *)0xffffffff;
          FUN_418dc500(ppuVar3,&local_40);
          local_3c = 0;
          FUN_418dc500(ppuVar3,&local_3c);
          FUN_41892a76(param_1,ppuVar3);
        }
LAB_418db10c:
        FUN_4189290c(ppuVar3);
        return param_1;
      }
    }
    local_48 = local_48 + 1;
  } while( true );
}
