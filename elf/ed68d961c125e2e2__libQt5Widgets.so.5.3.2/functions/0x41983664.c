// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41986c2e、FUN_41987930、FUN_41986a0a、FUN_41986cb0、FUN_41986d8a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41983664
// 地址：0x41983664
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41983664(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int local_1c;
  int iStack_18;

  if (param_3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 3;
  }
  local_1c = param_2;
  iStack_18 = param_3;
  uVar4 = FUN_41986c2e(param_1,param_2,uVar4,param_4,param_1);
  if (param_3 == 0) {
    uVar5 = 1;
  }
  else {
    uVar5 = 4;
  }
  iVar1 = FUN_41986c2e(param_1,param_2,uVar5);
  if (iVar1 != 0) {
    iVar1 = FUN_41987930(param_1 + (param_3 + 0x2c) * 4,uVar4,iVar1);
    piVar6 = (int *)((param_3 + 0x2c) * 4 + 0x40 + param_1);
    iVar7 = 0;
    iVar8 = iVar1 + 4;
    if (iVar1 == 0) {
      iVar8 = 0;
    }
    for (; iVar7 < *(int *)(*piVar6 + 0xc) - *(int *)(*piVar6 + 8); iVar7 = iVar7 + 1) {
      puVar2 = (undefined4 *)FUN_41986a0a(piVar6,iVar7);
      local_1c = iVar8;
      iVar1 = FUN_41986cb0(*puVar2,&local_1c);
      if (iVar1 != 0) {
        pvVar3 = (void *)FUN_41986d8a(piVar6,iVar7);
        if (pvVar3 == (void *)0x0) {
          return;
        }
        FUN_41981f3c();
        operator_delete(pvVar3);
        return;
      }
    }
  }
  return;
}
