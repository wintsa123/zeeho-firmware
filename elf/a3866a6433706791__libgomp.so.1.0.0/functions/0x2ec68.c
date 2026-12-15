// 功能：实现 GOMP_teams_reg：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_00025344，操作全局量 DAT_00042410、DAT_000423a8，根据条件分支处理，包含循环遍历。
// 名称：GOMP_teams_reg
// 地址：0x2ec68
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_teams_reg(code *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar2 = 0;
  if (param_4 != 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)(iVar1 + 0x30) == 0) {
      iVar1 = FUN_00025344();
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x30) + 0x48;
    }
    uVar2 = *(undefined4 *)(iVar1 + 0x10);
    *(uint *)(iVar1 + 0x10) = param_4 | (int)param_4 >> 0x1f;
  }
  if (param_3 == 0) {
    param_3 = 3;
  }
  DAT_00042410 = 0;
  DAT_000423a8 = param_3;
  do {
    (*param_1)(param_2);
    DAT_00042410 = DAT_00042410 + 1;
  } while (DAT_00042410 < param_3);
  DAT_00042410 = 0;
  DAT_000423a8 = 1;
  if (param_4 != 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)(iVar1 + 0x30) == 0) {
      iVar1 = FUN_00025344();
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x30) + 0x48;
    }
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
  }
  return;
}
