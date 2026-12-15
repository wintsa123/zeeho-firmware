// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41966744、FUN_4197282c、FUN_419729fa、FUN_41972930，操作全局量 LAB_41972a9e、LAB_41972b5c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41972a8c
// 地址：0x41972a8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41972a8c(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_44;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c [2];

  local_44 = param_3;
LAB_41972a9e:
  puVar3 = (undefined4 *)*param_1;
  puVar5 = (undefined4 *)*param_2;
  if (0x40 < (int)puVar5 - (int)puVar3) {
    if (local_44 != 0) {
      local_44 = local_44 + -1;
      puVar6 = puVar3 + ((int)puVar5 - (int)puVar3 >> 3);
      puVar4 = puVar3 + 1;
      puVar7 = puVar5 + -1;
      local_30 = puVar6;
      local_2c[0] = puVar4;
      iVar1 = FUN_41966744(param_4,local_2c,&local_30);
      local_30 = puVar7;
      if (iVar1 == 0) {
        local_2c[0] = puVar4;
        iVar1 = FUN_41966744(param_4,local_2c,&local_30);
        if (iVar1 != 0) goto LAB_41972b5c;
        local_30 = puVar7;
        local_2c[0] = puVar6;
        iVar1 = FUN_41966744(param_4,local_2c,&local_30);
        if (iVar1 != 0) goto LAB_41972b44;
      }
      else {
        local_2c[0] = puVar6;
        iVar1 = FUN_41966744(param_4,local_2c,&local_30);
        if (iVar1 == 0) {
          local_30 = puVar7;
          local_2c[0] = puVar4;
          iVar1 = FUN_41966744(param_4,local_2c,&local_30);
          if (iVar1 != 0) {
LAB_41972b44:
            local_30 = puVar7;
            goto LAB_41972b5e;
          }
LAB_41972b5c:
          local_30 = puVar4;
          goto LAB_41972b5e;
        }
      }
      local_30 = puVar6;
LAB_41972b5e:
      local_2c[0] = puVar3;
      FUN_4197282c(local_2c,&local_30);
      do {
        local_30 = puVar3;
        local_2c[0] = puVar4;
        iVar1 = FUN_41966744(param_4,local_2c,&local_30);
        if (iVar1 == 0) {
          do {
            puVar5 = puVar5 + -1;
            local_30 = puVar5;
            local_2c[0] = puVar3;
            iVar1 = FUN_41966744(param_4,local_2c,&local_30);
          } while (iVar1 != 0);
          if (puVar5 <= puVar4) goto code_r0x41972b96;
          local_30 = puVar5;
          local_2c[0] = puVar4;
          FUN_4197282c(local_2c,&local_30);
        }
        puVar4 = puVar4 + 1;
      } while( true );
    }
    local_34 = puVar3;
    local_30 = puVar5;
    local_2c[0] = puVar5;
    FUN_419729fa(&local_34,&local_30,local_2c,param_4);
    while (4 < (int)puVar5 - (int)puVar3) {
      puVar5 = puVar5 + -1;
      uVar2 = *puVar5;
      *puVar5 = *puVar3;
      local_2c[0] = puVar3;
      FUN_41972930(local_2c,0,(int)puVar5 - (int)puVar3 >> 2,uVar2,param_4);
    }
  }
  return;
code_r0x41972b96:
  local_2c[0] = (undefined4 *)*param_2;
  local_30 = puVar4;
  FUN_41972a8c(&local_30,local_2c,local_44,param_4);
  *param_2 = puVar4;
  goto LAB_41972a9e;
}
