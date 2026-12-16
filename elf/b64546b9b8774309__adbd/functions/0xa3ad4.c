// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f194、FUN_0002e2f2、FUN_0005f732、FUN_0005f7c8、FUN_0005f884，操作全局量 LAB_000a3ea8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a3ad4
// 地址：0xa3ad4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a3ad4(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  code *pcVar7;
  int *piVar8;
  int local_48;
  undefined4 local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  iVar1 = FUN_0008f194(param_1,param_3);
  if (iVar1 != 0) {
    FUN_0002e2f2(param_2 + 0x2c,0);
    *(undefined4 *)(param_2 + 0x40) = 0;
    return 1;
  }
  pcVar6 = *(code **)(*param_1 + 0x80);
  pcVar7 = *(code **)(*param_1 + 0x84);
  piVar8 = param_1 + 0x12;
  local_48 = param_4;
  if ((param_4 == 0) && (local_48 = FUN_0005f732(), local_14 = local_48, local_48 == 0)) {
    return 0;
  }
  FUN_0005f7c8(local_48);
  uVar2 = FUN_0005f884(local_48);
  uVar3 = FUN_0005f884(local_48);
  uVar4 = FUN_0005f884(local_48);
  iVar1 = FUN_0005f884(local_48);
  if (iVar1 != 0) {
    if (*(int *)(param_3 + 0x40) == 0) {
      if (param_1[0x27] == 0) {
        iVar5 = (*pcVar7)(param_1,uVar2,param_3 + 4,local_48);
        if ((((iVar5 == 0) || (iVar5 = FUN_0008a5ba(uVar3,uVar2,piVar8), iVar5 == 0)) ||
            (iVar5 = FUN_0008a402(uVar2,uVar2,uVar3,piVar8), iVar5 == 0)) ||
           (((iVar5 = (*pcVar7)(param_1,uVar3,param_3 + 0x2c,local_48), iVar5 == 0 ||
             (iVar5 = (*pcVar7)(param_1,uVar3,uVar3,local_48), iVar5 == 0)) ||
            (iVar5 = (*pcVar6)(param_1,uVar3,uVar3,param_1 + 0x1d,local_48), iVar5 == 0))))
        goto LAB_000a3ea8;
        iVar5 = FUN_0008a402(uVar3,uVar3,uVar2,piVar8);
      }
      else {
        iVar5 = (*pcVar7)(param_1,uVar3,param_3 + 0x2c,local_48);
        if (((iVar5 == 0) || (iVar5 = FUN_0008a402(uVar2,param_3 + 4,uVar3,piVar8), iVar5 == 0)) ||
           ((iVar5 = FUN_0008a482(uVar4,param_3 + 4,uVar3,piVar8), iVar5 == 0 ||
            ((iVar5 = (*pcVar6)(param_1,uVar3,uVar2,uVar4,local_48), iVar5 == 0 ||
             (iVar5 = FUN_0008a5ba(uVar2,uVar3,piVar8), iVar5 == 0)))))) goto LAB_000a3ea8;
        iVar5 = FUN_0008a402(uVar3,uVar2,uVar3,piVar8);
      }
    }
    else {
      iVar5 = (*pcVar7)(param_1,uVar2,param_3 + 4,local_48);
      if (((iVar5 == 0) || (iVar5 = FUN_0008a5ba(uVar3,uVar2,piVar8), iVar5 == 0)) ||
         (iVar5 = FUN_0008a402(uVar2,uVar2,uVar3,piVar8), iVar5 == 0)) goto LAB_000a3ea8;
      iVar5 = FUN_0008a402(uVar3,uVar2,param_1 + 0x1d,piVar8);
    }
    if (iVar5 != 0) {
      if (*(int *)(param_3 + 0x40) == 0) {
        iVar5 = (*pcVar6)(param_1,uVar2,param_3 + 0x18,param_3 + 0x2c,local_48);
      }
      else {
        iVar5 = FUN_0002e0ee(uVar2,param_3 + 0x18);
      }
      if ((iVar5 != 0) && (iVar5 = FUN_0008a5ba(param_2 + 0x2c,uVar2,piVar8), iVar5 != 0)) {
        *(undefined4 *)(param_2 + 0x40) = 0;
        iVar5 = (*pcVar7)(param_1,iVar1,param_3 + 0x18,local_48);
        if ((((iVar5 != 0) &&
             ((iVar5 = (*pcVar6)(param_1,uVar4,param_3 + 4,iVar1,local_48), iVar5 != 0 &&
              (iVar5 = FUN_0008a674(uVar4,uVar4,2,piVar8), iVar5 != 0)))) &&
            (iVar5 = FUN_0008a5ba(uVar2,uVar4,piVar8), iVar5 != 0)) &&
           (((((iVar5 = (*pcVar7)(param_1,param_2 + 4,uVar3,local_48), iVar5 != 0 &&
               (iVar5 = FUN_0008a482(param_2 + 4,param_2 + 4,uVar2,piVar8), iVar5 != 0)) &&
              (iVar5 = (*pcVar7)(param_1,uVar2,iVar1,local_48), iVar5 != 0)) &&
             ((iVar5 = FUN_0008a674(iVar1,uVar2,3,piVar8), iVar5 != 0 &&
              (iVar5 = FUN_0008a482(uVar2,uVar4,param_2 + 4,piVar8), iVar5 != 0)))) &&
            ((iVar5 = (*pcVar6)(param_1,uVar2,uVar3,uVar2,local_48), iVar5 != 0 &&
             (iVar1 = FUN_0008a482(param_2 + 0x18,uVar2,iVar1,piVar8), iVar1 != 0)))))) {
          local_18 = 1;
        }
      }
    }
  }
LAB_000a3ea8:
  FUN_0005f82e(local_48);
  if (local_14 != 0) {
    FUN_0005f798(local_14);
  }
  return local_18;
}
