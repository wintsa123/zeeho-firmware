// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020c88、FUN_000356fc、FUN_0002ce20、FUN_0002cfcc、FUN_00038a14，操作全局量 DAT_0009a10c、DAT_0009a104，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004e944
// 地址：0x4e944
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0004e944(int *param_1,undefined4 *param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 uVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  int local_40;
  int local_38;
  int local_2c [2];

  iVar5 = param_2[6];
  iVar11 = param_1[10];
  puVar13 = (undefined4 *)param_2[3];
  iVar9 = *param_1;
  param_1[10] = iVar11 + 2;
  if (iVar5 == 0) {
    iVar2 = -16000000;
    iVar5 = -1000000;
  }
  else {
    iVar5 = FUN_00020c88(iVar9);
    iVar2 = iVar5 << 4;
  }
  iVar9 = FUN_000356fc(param_1,0x1b,*param_2,0,*(undefined4 *)(*(int *)(iVar9 + 0x10) + iVar2));
  if (iVar9 == 0) {
    FUN_0002ce20(param_1,iVar5,puVar13[7],1,*puVar13);
    piVar10 = (int *)param_1[2];
    if ((piVar10 != (int *)0x0) || (piVar10 = (int *)FUN_0002cfcc(param_1), piVar10 != (int *)0x0))
    {
      if (param_3 < 0) {
        iVar9 = param_2[0xb];
      }
      else {
        iVar9 = param_3;
      }
      piVar3 = (int *)FUN_00038a14(param_1,param_2);
      iVar2 = param_1[10];
      uVar1 = *(undefined2 *)((int)param_2 + 0x32);
      param_1[10] = iVar2 + 1;
      if (piVar3 != (int *)0x0) {
        *piVar3 = *piVar3 + 1;
      }
      uVar4 = FUN_0002cf84(piVar10,0x6c,iVar2,0,uVar1);
      FUN_000274a4(piVar10,uVar4,piVar3,0xfffffffa);
      FUN_00038ac0(param_1,iVar11,iVar5,puVar13,0x68);
      local_38 = FUN_0002cf84(piVar10,0x39,iVar11,0,0);
      if (*(char *)((int)param_1 + 0x13) == '\0') {
        local_40 = param_1[0xb] + 1;
        param_1[0xb] = local_40;
      }
      else {
        bVar7 = *(char *)((int)param_1 + 0x13) - 1;
        *(byte *)((int)param_1 + 0x13) = bVar7;
        local_40 = param_1[bVar7 + 0x58];
      }
      FUN_0004e748(param_1,param_2,iVar11,local_40,0,local_2c,0,0);
      FUN_0002cf84(piVar10,0x7d,iVar2,local_40,0);
      if (local_2c[0] != 0) {
        FUN_00020950(param_1);
      }
      FUN_0002cf84(piVar10,7,iVar11,local_38 + 1,0);
      iVar8 = piVar10[0x22];
      if (local_38 < 0) {
        local_38 = iVar8 + -1;
      }
      if (*(char *)(*piVar10 + 0x45) == '\0') {
        *(int *)(local_38 * 0x14 + piVar10[0x16] + 8) = iVar8;
        iVar8 = DAT_0009a10c;
      }
      DAT_0009a10c = iVar8;
      if (param_3 < 0) {
        FUN_0002cf84(piVar10,0x83,iVar9,iVar5,0);
        uVar4 = FUN_0002cf84(piVar10,0x69,iVar11 + 1,iVar9,iVar5);
        FUN_000274a4(piVar10,uVar4,piVar3,0xfffffffa);
        uVar6 = 1;
      }
      else {
        uVar4 = FUN_0002cf84(piVar10,0x69,iVar11 + 1,iVar9,iVar5);
        FUN_000274a4(piVar10,uVar4,piVar3,0xfffffffa);
        uVar6 = 0x11;
      }
      iVar5 = iVar11 + 1;
      if (0 < piVar10[0x22]) {
        *(undefined1 *)(piVar10[0x22] * 0x14 + piVar10[0x16] + -0x11) = uVar6;
      }
      iVar9 = FUN_0002cf84(piVar10,0x37,iVar2,0,0);
      if (*(char *)((int)param_2 + 0x36) == '\0') {
        iVar14 = piVar10[0x22];
      }
      else {
        iVar8 = piVar10[0x22];
        FUN_0002cf84(piVar10,0xd,0,iVar8 + 3,0);
        iVar14 = piVar10[0x22];
        FUN_0002d008(piVar10,0x77,iVar2,iVar8 + 3,local_40,*(undefined2 *)((int)param_2 + 0x32));
        FUN_0003d6b8(param_1,2,param_2);
      }
      FUN_0002cf84(piVar10,0x78,iVar2,local_40,iVar5);
      FUN_0002cf84(piVar10,0x35,iVar5,0,0xffffffff);
      FUN_0002cf84(piVar10,0x7e,iVar5,local_40,0);
      if (0 < piVar10[0x22]) {
        *(undefined1 *)(piVar10[0x22] * 0x14 + piVar10[0x16] + -0x11) = 0x10;
      }
      if (local_40 != 0) {
        FUN_000207bc(param_1,local_40);
      }
      FUN_0002cf84(piVar10,3,iVar2,iVar14,0);
      if (iVar9 < 0) {
        iVar9 = piVar10[0x22] + -1;
      }
      if (*(char *)(*piVar10 + 0x45) == '\0') {
        puVar12 = (undefined1 *)(iVar9 * 0x14 + piVar10[0x16]);
      }
      else {
        puVar12 = &DAT_0009a104;
      }
      *(int *)(puVar12 + 8) = piVar10[0x22];
      FUN_0002cf84(piVar10,0x6f,iVar11,0,0);
      FUN_0002cf84(piVar10,0x6f,iVar5,0,0);
      FUN_0002cf84(piVar10,0x6f,iVar2,0,0);
      return;
    }
  }
  return;
}
