// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b31440、FUN_41b34426、FUN_41b31da4、QString::toLower、FUN_41ad6ade，操作全局量 DAT_41bc3cc5，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b31f7c
// 地址：0x41b31f7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b31f7c(undefined4 *param_1,int param_2)

{
  int iVar1;
  int local_38;
  int local_34;
  int local_30;
  char *pcStack_2c;

  *param_1 = &QListData::shared_null;
  while( true ) {
    if (*(int *)(param_2 + 0xc) <= *(int *)(param_2 + 8)) {
      return param_1;
    }
    FUN_41b31440(param_2);
    iVar1 = FUN_41b34426(param_2,0x3e,0);
    if (iVar1 != 0) {
      return param_1;
    }
    iVar1 = FUN_41b34426(param_2,0x2f,0);
    if (iVar1 != 0) {
      return param_1;
    }
    FUN_41b31da4(&local_30,param_2);
    QString::toLower();
    FUN_41ad6ade(&local_30);
    FUN_41ae827e(&local_30,&DAT_41bc3cc5);
    local_34 = QString::fromLatin1_helper(pcStack_2c,local_30);
    if (*(int *)(local_38 + 4) == 0) break;
    FUN_41b31440(param_2);
    iVar1 = FUN_41b34426(param_2,0x3d,0);
    if (iVar1 != 0) {
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      FUN_41b31440(param_2);
      FUN_41b31da4(&local_30,param_2);
      iVar1 = local_34;
      local_34 = local_30;
      local_30 = iVar1;
      FUN_41ad6ade(&local_30);
    }
    if (*(int *)(local_34 + 4) != 0) {
      FUN_41ad6cfe(param_1,&local_38);
      FUN_41ad6cfe(param_1,&local_34);
    }
    FUN_41ad6ade(&local_34);
    FUN_41ad6ade(&local_38);
  }
  FUN_41ad6ade(&local_34);
  FUN_41ad6ade(&local_38);
  return param_1;
}
