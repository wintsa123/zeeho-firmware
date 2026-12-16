// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c、FUN_000976be、FUN_00097a02、FUN_000963c0，使用字符串 "IF_%s=%s"，并访问全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_0006e8bc
// 地址：0x6e8bc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006e8bc(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;

  puVar4 = param_1;
  iVar5 = param_2;
  uVar1 = param_3;
  if (DAT_000d9228 != (undefined4 *)0x0) {
    piVar6 = (int *)((int)DAT_000d9228 + -4);
    while( true ) {
      piVar6 = piVar6 + 1;
      if (*piVar6 == 0) break;
      FUN_0008603c();
    }
    FUN_0008603c(DAT_000d9228);
  }
  DAT_000d9228 = (undefined4 *)FUN_000976be((param_1[3] + 7) * 4);
  puVar7 = DAT_000d9228;
  for (iVar9 = 0; iVar9 < (int)param_1[3]; iVar9 = iVar9 + 1) {
    iVar5 = iVar9 << 3;
    iVar2 = FUN_00097a02(&DAT_000b7265,*(undefined4 *)(param_1[4] + iVar9 * 8),param_1[4],iVar5,
                         puVar4,iVar5,uVar1);
    puVar8 = puVar7;
    if (iVar2 < 0) {
      uVar3 = FUN_000963c0("IF_%s=%s",*(undefined4 *)(param_1[4] + iVar9 * 8),
                           *(undefined4 *)(iVar5 + param_1[4] + 4));
      puVar8 = puVar7 + 1;
      *puVar7 = uVar3;
    }
    puVar7 = puVar8;
  }
  uVar1 = FUN_000963c0("%s=%s","IFACE",param_1[2],param_1[3],puVar4,iVar5);
  puVar4 = (undefined4 *)*param_1;
  *puVar7 = uVar1;
  uVar1 = FUN_000963c0("%s=%s","ADDRFAM",*puVar4);
  puVar4 = (undefined4 *)param_1[1];
  puVar7[1] = uVar1;
  uVar1 = FUN_000963c0("%s=%s","METHOD",*puVar4);
  puVar7[2] = uVar1;
  uVar1 = FUN_000963c0("%s=%s","MODE",param_2);
  puVar7[3] = uVar1;
  uVar1 = FUN_000963c0("%s=%s","PHASE",param_3);
  iVar5 = DAT_000d922c;
  puVar7[4] = uVar1;
  if (iVar5 != 0) {
    uVar1 = FUN_000963c0("%s=%s","PATH");
    puVar7[5] = uVar1;
  }
  return;
}
