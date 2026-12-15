// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtw_is_list_empty、CARRY4、FUN_0004c438，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004c59a
// 地址：0x4c59a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0004c59a(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;

  piVar7 = *(int **)(param_2 + 0xc);
  if (param_3 == 1) {
    uVar5 = *(uint *)(param_1 + 0x1288);
    *(uint *)(param_1 + 0x1288) = uVar5 + 1;
    *(uint *)(param_1 + 0x128c) = *(int *)(param_1 + 0x128c) + (uint)(0xfffffffe < uVar5);
    iVar2 = rtw_is_list_empty(param_2 + 0xc);
    if (iVar2 != 0) {
      return 1;
    }
    uVar5 = (uint)*(ushort *)(param_2 + 6);
    uVar9 = (uint)*(ushort *)(piVar7 + 10);
    if (uVar9 < uVar5) {
      uVar1 = uVar9 - uVar5;
      uVar3 = *(uint *)(param_1 + 0x1290);
      uVar4 = uVar3 + 0x1000;
      *(uint *)(param_1 + 0x1290) = uVar4 + uVar1;
      *(uint *)(param_1 + 0x1294) =
           -(uint)(uVar9 < uVar5) +
           *(int *)(param_1 + 0x1294) + (uint)(0xffffefff < uVar3) + (uint)CARRY4(uVar4,uVar1);
      uVar3 = *(uint *)(param_1 + 0x1270);
      uVar4 = uVar3 + 0x1000;
      *(uint *)(param_1 + 0x1270) = uVar4 + uVar1;
      *(uint *)(param_1 + 0x1274) =
           *(int *)(param_1 + 0x1274) + (uint)(0xffffefff < uVar3) +
           -(uint)(uVar9 < uVar5) + (uint)CARRY4(uVar4,uVar1);
    }
    else {
      uVar1 = uVar9 - uVar5;
      uVar3 = *(uint *)(param_1 + 0x1290);
      *(uint *)(param_1 + 0x1290) = uVar3 + uVar1;
      *(uint *)(param_1 + 0x1294) =
           -(uint)(uVar9 < uVar5) + *(int *)(param_1 + 0x1294) + (uint)CARRY4(uVar3,uVar1);
      uVar3 = *(uint *)(param_1 + 0x1270);
      *(uint *)(param_1 + 0x1270) = uVar3 + uVar1;
      *(uint *)(param_1 + 0x1274) =
           -(uint)(uVar9 < uVar5) + *(int *)(param_1 + 0x1274) + (uint)CARRY4(uVar3,uVar1);
    }
    *(short *)(param_2 + 6) = (short)piVar7[10];
  }
  while( true ) {
    iVar2 = rtw_is_list_empty(param_2 + 0xc);
    if (iVar2 != 0) {
      return 0;
    }
    if ((*(short *)(param_2 + 6) - (short)piVar7[10] & 0x800U) != 0) break;
    piVar8 = (int *)*piVar7;
    piVar6 = (int *)piVar7[1];
    piVar8[1] = (int)piVar6;
    *piVar6 = (int)piVar8;
    *piVar7 = (int)piVar7;
    piVar7[1] = (int)piVar7;
    if ((short)piVar7[10] == *(short *)(param_2 + 6)) {
      *(ushort *)(param_2 + 6) = *(short *)(param_2 + 6) + 1U & 0xfff;
    }
    iVar2 = FUN_0004c438(param_1,piVar7);
    if (iVar2 != 1) {
      uVar5 = *(uint *)(param_1 + 0x1278);
      *(uint *)(param_1 + 0x1278) = uVar5 + 1;
      *(uint *)(param_1 + 0x127c) = *(int *)(param_1 + 0x127c) + (uint)(0xfffffffe < uVar5);
    }
    piVar7 = piVar8;
  }
  return 1;
}
