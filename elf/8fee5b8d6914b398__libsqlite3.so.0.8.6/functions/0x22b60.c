// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001cd8c、FUN_000185f4、CARRY4、FUN_00022a44、FUN_0001c430，操作全局量 LAB_00022c54，根据条件分支处理，包含循环遍历。
// 名称：FUN_00022b60
// 地址：0x22b60
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00022b60(int param_1,undefined4 *param_2)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint extraout_r2;
  int iVar1;
  uint uVar2;
  int extraout_r3;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 local_48;
  int iStack_44;
  int local_40;
  uint local_3c;
  uint local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  undefined4 local_28;
  int iStack_24;

  iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar1 = *(int *)(param_1 + 0x28);
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x18);
  local_48 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  iStack_34 = iStack_44;
  iStack_2c = iStack_44;
  iStack_24 = iStack_44;
  if (iVar1 == 0) {
    iVar1 = FUN_0001cd8c(uVar3,param_2,0,0,param_1 + 0x28);
    if (iVar1 != 0) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x28);
  }
  uVar2 = param_2[2];
  uVar6 = *(uint *)(param_1 + 0x30) + uVar2;
  FUN_000185f4(uVar3,iVar1,uVar6 + 9,
               *(int *)(param_1 + 0x34) +
               ((int)uVar2 >> 0x1f) + (uint)CARRY4(*(uint *)(param_1 + 0x30),uVar2) +
               (uint)(0xfffffff6 < uVar6));
  iVar1 = FUN_00022a44(param_1,param_2,param_2 + 1);
  if (iVar1 == 0) {
    iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_3c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar3 = *(undefined4 *)(param_1 + 0x28);
    uVar2 = *(uint *)(param_1 + 0x30);
    iVar7 = *(int *)(param_1 + 0x34);
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xc);
    local_48 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    iStack_34 = iStack_44;
    iStack_2c = iStack_44;
    iStack_24 = iStack_44;
    uVar8 = FUN_0001c430(iVar1,iVar1 >> 0x1f);
    iStack_44 = (int)uVar8;
    if (iStack_44 == 0) {
      local_48 = 7;
    }
    else {
      FUN_0007dbd8(uVar2,iVar7,iVar1,iVar1 >> 0x1f);
      uVar8 = CONCAT44(extraout_r3,iStack_44);
      local_30 = uVar2 - extraout_r2;
      iStack_2c = (iVar7 - extraout_r3) - (uint)(uVar2 < extraout_r2);
      local_40 = iVar1;
      local_3c = extraout_r2;
      local_38 = extraout_r2;
      local_28 = uVar3;
    }
    iStack_44 = (int)uVar8;
    iVar1 = param_2[2];
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    FUN_0001e2e0(&local_48,(int)((ulonglong)uVar8 >> 0x20),iVar1,iVar1 >> 0x1f);
    piVar4 = (int *)*param_2;
    uVar3 = extraout_r1;
    while (piVar5 = piVar4, piVar4 != (int *)0x0) {
      while( true ) {
        piVar4 = (int *)piVar5[1];
        FUN_0001e2e0(&local_48,uVar3,*piVar5,*piVar5 >> 0x1f);
        FUN_0001b390(&local_48,piVar5 + 2,*piVar5);
        uVar3 = extraout_r1_00;
        if (param_2[1] != 0) break;
        sqlite3_free(piVar5);
        uVar3 = extraout_r1_01;
        piVar5 = piVar4;
        if (piVar4 == (int *)0x0) goto LAB_00022c54;
      }
    }
LAB_00022c54:
    *param_2 = 0;
    FUN_0001cdfc(&local_48,param_1 + 0x30);
  }
  return;
}
