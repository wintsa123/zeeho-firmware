// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bbf090、FUN_41bba66a、FUN_41bba72c、FUN_41bba7b6、FUN_41bba7f6，操作全局量 LAB_41bbf3d2，根据条件分支处理，包含循环遍历。
// 名称：FUN_41bbf35a
// 地址：0x41bbf35a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbf35a(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 int param_5,undefined4 *param_6,int param_7,undefined1 param_8)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *local_30;
  undefined4 *local_2c [2];

  if ((param_4 <= param_5) && (param_4 <= param_7)) {
    puVar1 = (undefined4 *)FUN_41bbf090(param_1,param_2,param_6);
    while( true ) {
      if (puVar1 == param_6) {
        return;
      }
      if (param_3 == param_2) break;
      iVar2 = FUN_41bba66a(*param_2,*param_6);
      if (iVar2 == 0) {
        uVar3 = *param_6;
        uVar4 = param_6[1];
        param_6 = param_6 + 2;
        *param_1 = uVar3;
        param_1[1] = uVar4;
        param_1 = param_1 + 2;
      }
      else {
        uVar3 = *param_2;
        uVar4 = param_2[1];
        param_2 = param_2 + 2;
        *param_1 = uVar3;
        param_1[1] = uVar4;
        param_1 = param_1 + 2;
      }
    }
    FUN_41bbf090(param_6,puVar1,param_1);
    return;
  }
  if (param_7 < param_5) {
    local_30 = param_1;
    local_2c[0] = param_2;
    if (param_5 < param_4) {
      iVar2 = param_4 / 2;
      FUN_41bba72c(&local_30,iVar2);
      local_2c[0] = (undefined4 *)FUN_41bba7b6(param_2,param_3,local_30);
      iVar6 = (int)local_2c[0] - (int)param_2 >> 3;
    }
    else {
      iVar6 = param_5 / 2;
      FUN_41bba72c(local_2c,iVar6);
      local_30 = (undefined4 *)FUN_41bba7f6(param_1,param_2,local_2c[0]);
      iVar2 = (int)local_30 - (int)param_1 >> 3;
    }
    uVar3 = FUN_41bbf1c2(local_30,param_2,local_2c[0],param_4 - iVar2,iVar6,param_6,param_7);
    FUN_41bbf35a(param_1,local_30,uVar3,iVar2,iVar6,param_6,param_7,param_8);
    FUN_41bbf35a(uVar3,local_2c[0],param_3,param_4 - iVar2,param_5 - iVar6,param_6,param_7,param_8);
    return;
  }
  puVar1 = (undefined4 *)FUN_41bbf090(param_2,param_3,param_6);
  if (param_1 != param_2) {
    if (param_6 == puVar1) {
      return;
    }
    param_2 = param_2 + -2;
    puVar1 = puVar1 + -2;
    puVar5 = param_3;
    do {
      iVar2 = FUN_41bba66a(*puVar1,*param_2);
      param_3 = puVar5 + -2;
      if (iVar2 == 0) {
        uVar3 = puVar1[1];
        *param_3 = *puVar1;
        puVar5[-1] = uVar3;
        if (param_6 == puVar1) {
          return;
        }
        puVar1 = puVar1 + -2;
      }
      else {
        uVar3 = param_2[1];
        *param_3 = *param_2;
        puVar5[-1] = uVar3;
        if (param_1 == param_2) goto code_r0x41bbf402;
        param_2 = param_2 + -2;
      }
      puVar5 = param_3;
    } while( true );
  }
LAB_41bbf3d2:
  thunk_FUN_41bbef0a(param_6,puVar1,param_3);
  return;
code_r0x41bbf402:
  puVar1 = puVar1 + 2;
  goto LAB_41bbf3d2;
}
