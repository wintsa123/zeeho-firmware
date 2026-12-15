// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d234、FUN_000350f0、FUN_0001d158、strlen、FUN_0002b3f8，操作全局量 DAT_00075870、LAB_0001d290，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001d26c
// 地址：0x1d26c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d26c(int param_1)

{
  undefined4 *puVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  char acStack_a0 [128];

  iVar6 = *(int *)(param_1 + 0xc);
  iVar7 = *(int *)(param_1 + 0x7b8);
  puVar1 = (undefined4 *)FUN_0001d234(param_1,iVar6,iVar7);
  puVar8 = puVar1 + 2;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)(*DAT_00075870)(0x18);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = 0;
      puVar8 = puVar1 + 2;
      *puVar1 = 0;
      FUN_000350f0(puVar8);
      FUN_0001d158(iVar6,acStack_a0);
      sVar2 = strlen(acStack_a0);
      iVar3 = FUN_0002b3f8(*(undefined4 *)(param_1 + 0x7b8),acStack_a0,sVar2,puVar1);
      if (iVar3 != 0) goto LAB_0001d290;
      (*DAT_00075874)(puVar1);
    }
    uVar9 = 0x1b;
  }
  else {
LAB_0001d290:
    FUN_000350fc(puVar8,puVar1[3],iVar6,iVar6);
    iVar3 = *(int *)(iVar7 + 0x1c);
    iVar4 = puVar1[1];
    uVar9 = 0;
    iVar5 = *(int *)(iVar7 + 0x18);
    *(undefined4 **)(iVar6 + 0x2e8) = puVar1;
    puVar1[1] = iVar4 + 1;
    *(int *)(iVar7 + 0x1c) = iVar3 + 1;
    *(int *)(iVar6 + 0x38) = iVar3;
    *(int *)(iVar7 + 0x18) = iVar5 + 1;
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_00042e2c(param_1,5);
  }
  return uVar9;
}
