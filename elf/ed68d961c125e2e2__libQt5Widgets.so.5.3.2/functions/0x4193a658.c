// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4193c08e、FUN_4193c4f2、FUN_4193c510、FUN_4193be2a、FUN_4193beba，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4193a658
// 地址：0x4193a658
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4193a658(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *local_4c [2];
  int local_44;
  undefined4 *local_40;
  undefined1 auStack_3c [4];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int iStack_24;

  iVar2 = param_1 + 4;
  local_4c[0] = param_2;
  FUN_4193c08e(param_1,local_4c);
  local_30 = -*local_4c[0];
  local_44 = FUN_4193c4f2(iVar2,&local_30);
  iVar1 = FUN_4193c510(iVar2);
  if ((local_44 == iVar1) || (*(int *)(local_44 + 0xc) + *local_4c[0] != 0)) {
    local_40 = &QMapDataBase::shared_null;
    iVar1 = FUN_4193c510(iVar2);
    if (local_44 != iVar1) {
      FUN_4193be2a(auStack_3c,local_44 + 0x10);
      FUN_4193be2a(&local_30,auStack_3c);
      local_2c = 0;
      iStack_24 = local_30 + 8;
      if (*(int *)(local_30 + 0xc) == 0) {
        local_28 = iStack_24;
      }
      else {
        local_28 = *(int *)(local_30 + 0x14);
      }
      while ((local_2c == 0 && (local_28 != iStack_24))) {
        local_38 = *(int *)(local_28 + 0x10);
        local_2c = 1;
        do {
          if (*local_4c[0] <= *(int *)(local_38 + 8)) {
            local_34 = -*(int *)(local_38 + 4);
            FUN_4193beba(&local_40,&local_34,&local_38);
          }
          local_2c = local_2c + -1;
        } while (local_2c != 0);
        local_28 = QMapNodeBase::nextNode();
      }
      local_2c = local_2c + 1;
      FUN_4193bda8(&local_30);
      FUN_4193bda8(auStack_3c);
    }
    local_30 = -*local_4c[0];
    local_44 = FUN_4193c5ce(iVar2,&local_30,&local_40);
    FUN_4193bda8(&local_40);
  }
  while( true ) {
    if (-local_4c[0][2] != *(int *)(local_44 + 0xc) && local_4c[0][2] <= -*(int *)(local_44 + 0xc))
    {
      return;
    }
    local_30 = -local_4c[0][1];
    FUN_4193beba(local_44 + 0x10,&local_30,local_4c);
    iVar1 = FUN_4193c51e(iVar2);
    if (local_44 == iVar1) break;
    FUN_4193bcd2(&local_44);
  }
  return;
}
