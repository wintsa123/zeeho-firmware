// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b11e98、FUN_41b1000e、FUN_41b11e5c、FUN_41b1232c、FUN_41b122c4，操作全局量 LAB_41b12416，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b12400
// 地址：0x41b12400
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b12400(uint *param_1,uint *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c [2];

LAB_41b12416:
  uVar2 = *param_2;
  uVar4 = *param_1;
  if (0x40 < (int)(uVar2 - uVar4)) {
    if (param_3 != 0) {
      local_34 = uVar4 + ((int)(uVar2 - uVar4) >> 3) * 4;
      local_38 = uVar2 - 4;
      uVar3 = uVar4 + 4;
      param_3 = param_3 + -1;
      local_30 = uVar3;
      local_2c[0] = uVar4;
      FUN_41b11e98(local_2c,&local_30,&local_34,&local_38,0);
      do {
        local_30 = uVar4;
        local_2c[0] = uVar3;
        iVar1 = FUN_41b1000e(local_2c,&local_30);
        if (iVar1 == 0) {
          do {
            uVar2 = uVar2 - 4;
            local_30 = uVar2;
            local_2c[0] = uVar4;
            iVar1 = FUN_41b1000e(local_2c,&local_30);
          } while (iVar1 != 0);
          if (uVar2 <= uVar3) goto code_r0x41b124b6;
          local_2c[0] = uVar3;
          FUN_41b11e5c(local_2c);
        }
        uVar3 = uVar3 + 4;
      } while( true );
    }
    local_38 = local_38 & 0xffffff00;
    local_34 = uVar4;
    local_30 = uVar2;
    local_2c[0] = uVar2;
    FUN_41b1232c(&local_34,&local_30,local_2c);
    while (iVar1 = uVar2 - uVar4, uVar2 = uVar2 - 4, 4 < iVar1) {
      local_34 = uVar4;
      local_30 = uVar2;
      local_2c[0] = uVar2;
      FUN_41b122c4(&local_34,&local_30,local_2c,&local_38);
    }
  }
  return;
code_r0x41b124b6:
  local_2c[0] = *param_2;
  local_30 = uVar3;
  FUN_41b12400(&local_30,local_2c,param_3,0);
  *param_2 = uVar3;
  goto LAB_41b12416;
}
