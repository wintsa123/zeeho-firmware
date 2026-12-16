// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4194f888、FUN_4194c4bc、FUN_4194c1d0，操作全局量 LAB_4194cff2，根据条件分支处理，包含循环遍历。
// 名称：FUN_4194cf50
// 地址：0x4194cf50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4194cf50(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  local_28 = 0;
  uStack_24 = 0;
  *param_1 = (int)&QArrayData::shared_null;
  local_30 = 0xffffffff;
  uStack_2c = 0xffffffff;
  iVar1 = (**(code **)(*param_2 + 0x3c))(param_2,&local_30);
  if ((int)(*(uint *)(*param_1 + 8) & 0x7fffffff) < iVar1) {
    FUN_4194f888(param_1,*(undefined4 *)(*param_1 + 4),iVar1,0);
  }
  puVar5 = (uint *)*param_1;
  iVar9 = 0;
  if (*puVar5 < 2) {
    *(byte *)((int)puVar5 + 0xb) = *(byte *)((int)puVar5 + 0xb) | 0x80;
  }
  do {
    if ((iVar1 <= iVar9) || (iVar2 = FUN_4194c4bc(param_2,iVar9,param_3), iVar2 == 0)) {
      return param_1;
    }
    puVar5 = (uint *)*param_1;
    uVar4 = puVar5[1] + 1;
    uVar8 = puVar5[2] & 0x7fffffff;
    if (*puVar5 < 2) {
      if (uVar8 < uVar4) {
        uVar7 = 8;
        goto LAB_4194cff2;
      }
    }
    else {
      if (uVar8 < uVar4) {
        uVar7 = 8;
      }
      else {
        uVar7 = 0;
      }
LAB_4194cff2:
      if (uVar4 < uVar8) {
        uVar4 = uVar8;
      }
      FUN_4194f888(param_1,puVar5[1],uVar4,uVar7);
    }
    iVar9 = iVar9 + 1;
    uVar10 = FUN_4194c1d0(*param_1);
    iVar3 = (int)((ulonglong)uVar10 >> 0x20);
    iVar6 = *(int *)(iVar3 + 4);
    *(int *)uVar10 = iVar2;
    *(int *)(iVar3 + 4) = iVar6 + 1;
  } while( true );
}
