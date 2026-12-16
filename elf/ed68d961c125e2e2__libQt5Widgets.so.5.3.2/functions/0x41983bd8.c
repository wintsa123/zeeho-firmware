// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41980f3c、FUN_41986a98、FUN_4198196e、FUN_41981f7c、FUN_419865c8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41983bd8
// 地址：0x41983bd8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41983bd8(undefined4 param_1,undefined4 param_2,int *param_3,float *param_4,float *param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  int local_70;
  int local_6c;
  int local_68;
  undefined1 auStack_64 [24];
  undefined1 auStack_4c [32];

  FUN_41980f3c(auStack_4c);
  FUN_41986a98(auStack_64,param_2);
  iVar1 = FUN_4198196e(auStack_4c,auStack_64);
  FUN_41981f7c(auStack_64);
  if (iVar1 != 0) {
    FUN_419865c8(auStack_64);
    local_70 = 0;
    FUN_41986b2a(&local_68,param_3);
    local_70 = local_68;
    iVar3 = 0x3f800000;
    while (*param_3 != local_70) {
      local_6c = *(int *)(local_70 + 8);
      if (local_6c != 0) {
        local_6c = local_6c + 4;
      }
      local_68 = iVar3;
      FUN_41986c48(auStack_64,&local_6c,&local_68);
      FUN_41987400(&local_70);
    }
    FUN_41986b2a(&local_68,param_3 + 1);
    local_70 = local_68;
    iVar3 = -0x40800000;
    while (local_70 != param_3[1]) {
      local_6c = *(int *)(local_70 + 8);
      if (local_6c != 0) {
        local_6c = local_6c + 4;
      }
      local_68 = iVar3;
      FUN_41986c48(auStack_64,&local_6c,&local_68,iVar3,param_4,iVar3);
      FUN_41987400(&local_70);
    }
    iVar3 = *(int *)(local_70 + 0xc);
    iVar5 = 0;
    iVar4 = *(int *)(*param_3 + 0xc);
    FUN_41980f60(auStack_4c,auStack_64);
    fVar6 = (float)FUN_41981964(auStack_4c);
    fVar7 = (float)VectorSignedToFloat(iVar4 - iVar3,(byte)(in_fpscr >> 0x16) & 3);
    *param_4 = fVar6 - fVar7 * 524287.0;
    FUN_41986a98(&local_68,param_2);
    FUN_41983b08(&local_6c,&local_68);
    FUN_41981f7c(&local_68);
    for (; iVar3 = FUN_41986b20(&local_6c), iVar5 < iVar3; iVar5 = iVar5 + 1) {
      piVar2 = (int *)FUN_41986a30(&local_6c,iVar5);
      *(float *)(*piVar2 + 0x28) = *(float *)(*piVar2 + 4) - 524287.0;
    }
    fVar6 = (float)FUN_4198196a(auStack_4c);
    *param_5 = fVar6 - fVar7 * 524287.0;
    for (iVar3 = 0; iVar4 = FUN_41986b20(&local_6c), iVar3 < iVar4; iVar3 = iVar3 + 1) {
      piVar2 = (int *)FUN_41986a30(&local_6c,iVar3);
      *(float *)(*piVar2 + 0x30) = *(float *)(*piVar2 + 4) - 524287.0;
    }
    FUN_4198676e(&local_6c);
    FUN_41981f3c(auStack_64);
  }
  FUN_41981484(auStack_4c);
  return iVar1;
}
