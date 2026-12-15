// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019d5c4、FUN_001af540、FUN_00195738、strlen、FUN_001af724，使用字符串 "%ld%s"，并访问全局量 DAT_003624dc，根据条件分支处理。
// 名称：FUN_0019d644
// 地址：0x19d644
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019d644(int param_1,int *param_2)

{
  undefined4 *puVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  char acStack_a0 [132];

  iVar6 = *param_2;
  puVar1 = (undefined4 *)FUN_0019d5c4(param_2,*(undefined4 *)(iVar6 + 3000),0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)(*DAT_003624dc)(0x18);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = 0;
      puVar7 = puVar1 + 2;
      *puVar1 = 0;
      FUN_001af540(puVar7,&LAB_0019d440_1);
      if ((*(ushort *)(param_2 + 0x95) & 0x8040) == 0x40) {
        iVar3 = param_2[0x39];
        iVar4 = param_2[0x3f];
      }
      else {
        iVar4 = param_2[0x40];
        if ((int)((uint)*(byte *)(param_2 + 0x95) << 0x1c) < 0) {
          iVar3 = param_2[0x2d];
        }
        else {
          iVar3 = param_2[0x27];
        }
      }
      FUN_00195738(acStack_a0,0x80,"%ld%s",iVar4,iVar3);
      sVar2 = strlen(acStack_a0);
      iVar3 = FUN_001af724(*(undefined4 *)(iVar6 + 3000),acStack_a0,sVar2,puVar1);
      if (iVar3 != 0) goto LAB_0019d66a;
      FUN_0019d4b0(puVar1);
    }
    uVar8 = 0x1b;
  }
  else {
    puVar7 = puVar1 + 2;
LAB_0019d66a:
    FUN_001af54c(puVar7,puVar1[3],param_2,param_2 + 1);
    iVar5 = *(int *)(param_1 + 0x18);
    iVar3 = *(int *)(param_1 + 0x1c);
    uVar8 = 0;
    iVar4 = puVar1[1];
    param_2[0xe8] = (int)puVar1;
    puVar1[1] = iVar4 + 1;
    *(int *)(param_1 + 0x1c) = iVar3 + 1;
    param_2[0x12] = iVar3;
    *(int *)(param_1 + 0x18) = iVar5 + 1;
  }
  if (*(int *)(iVar6 + 0x80) != 0) {
    FUN_001afe10(iVar6,5);
  }
  return uVar8;
}
