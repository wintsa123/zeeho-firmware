// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41986962、FUN_41987d60、FUN_41986784、FUN_41986a0a、FUN_41987c54，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41983b08
// 地址：0x41983b08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41983b08(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *local_44;
  int local_40;
  undefined1 auStack_3c [4];
  int local_38;
  int local_34;
  int *local_30;
  int *local_2c;

  iVar3 = 0;
  local_44 = &QHashData::shared_null;
  do {
    iVar1 = FUN_41986962(param_2);
    if (iVar1 <= iVar3) {
      FUN_41987d60(param_1,&local_44);
      FUN_41986784(&local_44);
      return param_1;
    }
    puVar2 = (undefined4 *)FUN_41986a0a(param_2,iVar3);
    FUN_41987c54(auStack_3c,*puVar2);
    FUN_41987cdc(&local_38,auStack_3c);
    local_34 = 0;
    local_30 = (int *)(local_38 + 0x10 + *(int *)(local_38 + 8) * 4);
    local_2c = (int *)(local_38 + 0x10 + *(int *)(local_38 + 0xc) * 4);
    FUN_41981f92(auStack_3c);
    while( true ) {
      if (local_34 != 0) break;
      if (local_30 == local_2c) break;
      iVar1 = *local_30 + -4;
      local_34 = 1;
      if (*local_30 == 0) {
        iVar1 = 0;
      }
      do {
        local_40 = iVar1;
        FUN_41987e00(auStack_3c,&local_44,&local_40);
        local_34 = local_34 + -1;
      } while (local_34 != 0);
      local_30 = local_30 + 1;
      local_34 = 0;
    }
    iVar3 = iVar3 + 1;
    local_34 = local_34 + 1;
    FUN_41981f92(&local_38);
  } while( true );
}
