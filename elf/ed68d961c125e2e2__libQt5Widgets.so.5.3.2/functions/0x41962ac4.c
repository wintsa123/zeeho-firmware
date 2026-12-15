// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4196293e、FUN_41961a34、FUN_41962922、FUN_419629aa、FUN_41962a82，操作全局量 LAB_41962ada，根据条件分支处理，包含循环遍历。
// 名称：FUN_41962ac4
// 地址：0x41962ac4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41962ac4(uint *param_1,uint *param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

LAB_41962ada:
  uVar3 = *param_2;
  uVar5 = *param_1;
  iVar1 = uVar3 - uVar5;
  if (0x40 < iVar1) {
    if (param_3 != 0) {
      local_38 = uVar5 + (iVar1 >> 3) * 4;
      local_3c = uVar3 - 4;
      uVar4 = uVar5 + 4;
      param_3 = param_3 + -1;
      local_34 = uVar4;
      local_30 = uVar5;
      FUN_4196293e(&local_30,&local_34,&local_38,&local_3c,0);
      do {
        local_34 = uVar5;
        local_30 = uVar4;
        iVar1 = FUN_41961a34(&local_30,&local_34);
        if (iVar1 == 0) {
          do {
            uVar3 = uVar3 - 4;
            local_34 = uVar3;
            local_30 = uVar5;
            iVar1 = FUN_41961a34(&local_30,&local_34);
          } while (iVar1 != 0);
          if (uVar3 <= uVar4) goto code_r0x41962b9a;
          local_30 = uVar4;
          FUN_41962922(&local_30);
        }
        uVar4 = uVar4 + 4;
      } while( true );
    }
    iVar6 = (iVar1 >> 2) + -2 >> 1;
    while( true ) {
      puVar2 = *(uint **)(uVar5 + iVar6 * 4);
      local_30 = *puVar2;
      local_2c = puVar2[1];
      local_34 = uVar5;
      FUN_419629aa(local_30,local_2c,&local_34,iVar6,iVar1 >> 2,0);
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
    }
    while (iVar1 = uVar3 - uVar5, uVar3 = uVar3 - 4, 4 < iVar1) {
      local_38 = uVar5;
      local_34 = uVar3;
      local_30 = uVar3;
      FUN_41962a82(&local_38,&local_34,&local_30);
    }
  }
  return;
code_r0x41962b9a:
  local_30 = *param_2;
  local_34 = uVar4;
  FUN_41962ac4(&local_34,&local_30,param_3,0);
  *param_2 = uVar4;
  goto LAB_41962ada;
}
