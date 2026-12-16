// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc2da、FUN_418dc2d0、FUN_418dc668、FUN_418d72b4、FUN_418d73c8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d8270
// 地址：0x418d8270
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418d8270(undefined4 *param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;

  puVar6 = &local_40;
  puVar7 = &local_40;
  puVar1 = (uint *)FUN_418dc2da(param_2);
  puVar10 = param_1 + 9;
  uVar9 = *puVar1;
  if ((int)uVar9 < (int)~uVar9) {
    uVar9 = ~uVar9;
  }
  iVar2 = FUN_418dc2d0(param_2);
  if (iVar2 < 2) {
    puVar3 = (undefined4 *)FUN_418dc668(puVar10,uVar9);
    puVar3[5] = puVar3[5] & 0xfffffffe;
    if (*(char *)(param_1 + 10) == '\0') {
      iVar2 = FUN_418d72b4(param_1,uVar9);
      iVar4 = FUN_418d73c8(param_1,uVar9);
      if ((iVar2 != -1) &&
         (iVar2 = FUN_418dc276(puVar10,iVar2), -1 < *(int *)(iVar2 + 0x14) << 0x1f)) {
        piVar5 = (int *)*param_1;
        puVar3[3] = puVar3[3] + *piVar5;
        puVar3[4] = puVar3[4] - *piVar5;
      }
      if ((iVar4 != -1) &&
         (iVar2 = FUN_418dc276(puVar10,iVar4), -1 < *(int *)(iVar2 + 0x14) << 0x1f)) {
        puVar3[4] = puVar3[4] - *(int *)*param_1;
      }
      iVar2 = param_1[3];
      local_40 = 0;
      local_3c = 0;
      if (iVar2 != 1) {
        puVar6 = &local_3c;
      }
      *puVar6 = puVar3[3];
      puVar6 = param_1 + 4;
      if (iVar2 != 2) {
        puVar7 = &local_3c;
        puVar6 = param_1 + 5;
      }
      *puVar7 = *puVar6;
      local_38 = 0xffffffff;
      uStack_34 = 0xffffffff;
      if (iVar2 == 1) {
        puVar7 = &local_38;
      }
      else {
        puVar7 = &uStack_34;
      }
      *puVar7 = puVar3[4];
      FUN_41876a52(&local_30,param_1 + 4);
      if (param_1[3] == 2) {
        puVar7 = &local_38;
      }
      else {
        puVar7 = &uStack_34;
      }
      if (iVar2 != 2) {
        local_30 = local_2c;
      }
      *puVar7 = local_30;
      FUN_41876a1c(&local_30,&local_40,&local_38);
    }
    uVar8 = *puVar3;
  }
  else {
    iVar2 = FUN_418dc276();
    uVar8 = *(undefined4 *)(iVar2 + 4);
    FUN_418dc6c0(&local_30,param_2,1,0xffffffff);
    uVar8 = FUN_418d8270(uVar8,&local_30);
    FUN_4189290c(&local_30);
  }
  return uVar8;
}
