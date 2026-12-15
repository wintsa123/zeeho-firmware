// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41512ad8、FUN_415133e8、FUN_415138dc、FUN_4151387c，操作全局量 LAB_415139c2、LAB_41513a88，根据条件分支处理，包含循环遍历。
// 名称：FUN_415139b0
// 地址：0x415139b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415139b0(uint *param_1,uint *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int local_44;
  undefined4 local_38;
  uint local_34;
  uint local_30;
  uint local_2c [2];

  local_44 = param_3;
LAB_415139c2:
  uVar4 = *param_1;
  uVar2 = *param_2;
  if (0x40 < (int)(uVar2 - uVar4)) {
    if (local_44 != 0) {
      local_44 = local_44 + -1;
      uVar5 = uVar4 + ((int)(uVar2 - uVar4) >> 3) * 4;
      uVar3 = uVar4 + 4;
      uVar6 = uVar2 - 4;
      local_30 = uVar5;
      local_2c[0] = uVar3;
      iVar1 = FUN_41512ad8(param_4,local_2c,&local_30);
      local_30 = uVar6;
      if (iVar1 == 0) {
        local_2c[0] = uVar3;
        iVar1 = FUN_41512ad8(param_4,local_2c,&local_30);
        if (iVar1 != 0) goto LAB_41513a88;
        local_30 = uVar6;
        local_2c[0] = uVar5;
        iVar1 = FUN_41512ad8(param_4,local_2c,&local_30);
        if (iVar1 != 0) goto LAB_41513a6e;
      }
      else {
        local_2c[0] = uVar5;
        iVar1 = FUN_41512ad8(param_4,local_2c,&local_30);
        if (iVar1 == 0) {
          local_30 = uVar6;
          local_2c[0] = uVar3;
          iVar1 = FUN_41512ad8(param_4,local_2c,&local_30);
          if (iVar1 != 0) {
LAB_41513a6e:
            local_30 = uVar6;
            goto LAB_41513a8a;
          }
LAB_41513a88:
          local_30 = uVar3;
          goto LAB_41513a8a;
        }
      }
      local_30 = uVar5;
LAB_41513a8a:
      local_2c[0] = uVar4;
      FUN_415133e8(local_2c,&local_30);
      do {
        local_30 = uVar4;
        local_2c[0] = uVar3;
        iVar1 = FUN_41512ad8(param_4,local_2c,&local_30);
        if (iVar1 == 0) {
          do {
            uVar2 = uVar2 - 4;
            local_30 = uVar2;
            local_2c[0] = uVar4;
            iVar1 = FUN_41512ad8(param_4,local_2c,&local_30);
          } while (iVar1 != 0);
          if (uVar2 <= uVar3) goto code_r0x41513ac2;
          local_30 = uVar2;
          local_2c[0] = uVar3;
          FUN_415133e8(local_2c,&local_30);
        }
        uVar3 = uVar3 + 4;
      } while( true );
    }
    local_38 = param_4;
    local_34 = uVar4;
    local_30 = uVar2;
    local_2c[0] = uVar2;
    FUN_415138dc(&local_34,&local_30,local_2c,param_4);
    while (iVar1 = uVar2 - uVar4, uVar2 = uVar2 - 4, 4 < iVar1) {
      local_34 = uVar4;
      local_30 = uVar2;
      local_2c[0] = uVar2;
      FUN_4151387c(&local_34,&local_30,local_2c,&local_38);
    }
  }
  return;
code_r0x41513ac2:
  local_2c[0] = *param_2;
  local_30 = uVar3;
  FUN_415139b0(&local_30,local_2c,local_44,param_4);
  *param_2 = uVar3;
  goto LAB_415139c2;
}
