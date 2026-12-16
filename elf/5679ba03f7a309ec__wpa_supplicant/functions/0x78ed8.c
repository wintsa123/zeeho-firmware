// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020888、FUN_00077a84、selected、FUN_00078542，使用字符串 "WPS: Selected registrar information changed"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00078ed8
// 地址：0x78ed8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00078ed8(int *param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar6;
  int *piVar5;
  undefined4 uStack_14;

  uStack_14 = param_4;
  FUN_000204c8(2,"WPS: Selected registrar information changed",param_3,param_4,param_1,param_2,
               param_3);
  param_1[0x13] = param_1[2];
  param_1[0x14] = -1;
  param_1[0x15] = -1;
  piVar2 = (int *)((int)param_1 + 0x86);
  piVar5 = param_1 + 0x1a;
  do {
    piVar6 = piVar5 + 1;
    piVar3 = piVar2 + 1;
    *piVar2 = *piVar5;
    piVar2 = piVar3;
    piVar5 = piVar6;
  } while (piVar6 != param_1 + 0x21);
  *(short *)piVar3 = (short)*piVar6;
  FUN_00020888(2,"WPS: Authorized MACs union (start with own)",(int *)((int)param_1 + 0x86),0x1e);
  if (param_1[2] == 0) {
    FUN_000204c8(2,"WPS: Internal Registrar not selected");
  }
  else {
    uStack_14 = CONCAT22(*(undefined2 *)(*param_1 + 0xe0),(undefined2)uStack_14) & 0xf97fffff;
    if (param_1[1] == 0) {
      if (param_2 != 0) {
        param_1[0x14] = param_2;
      }
    }
    else {
      param_1[0x14] = 4;
      FUN_00077a84((int)&uStack_14 + 2);
    }
    FUN_000204c8(2,"WPS: Internal Registrar selected (pbc=%d)",param_1[1]);
    param_1[0x15] = uStack_14 >> 0x10;
  }
  FUN_00078542(param_1);
  uVar1 = uStack_14;
  uStack_14 = uStack_14 & 0xffff;
  if (param_1[7] != 0) {
    if (param_1[2] != 0) {
      uStack_14._0_2_ = (undefined2)uVar1;
      uStack_14 = CONCAT22(*(undefined2 *)(*param_1 + 0xe0),(undefined2)uStack_14) & 0xf97fffff;
      if (param_1[1] != 0) {
        FUN_00077a84((int)&uStack_14 + 2);
      }
    }
    FUN_000204c8(2,"WPS: wps_cb_set_sel_reg: sel_reg=%d config_methods=0x%x pbc=%d methods=0x%x",
                 param_1[2],*(undefined2 *)(*param_1 + 0xe0),param_1[1],uStack_14 >> 0x10);
    if (param_1[1] == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 4;
    }
    (*(code *)param_1[7])(param_1[10],param_1[2],uVar4,uStack_14._2_2_);
  }
  return;
}
