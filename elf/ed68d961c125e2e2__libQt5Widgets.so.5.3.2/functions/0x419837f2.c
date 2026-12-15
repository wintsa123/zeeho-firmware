// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419865c8、FUN_41986b20、FUN_41986a30、operator_new、FUN_41986dac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419837f2
// 地址：0x419837f2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_419837f2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  uint local_68;
  uint uStack_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  void *local_58;
  int local_54;
  uint local_50;
  uint uStack_4c;
  undefined1 auStack_48 [28];

  local_60 = &QListData::shared_null;
  local_5c = &QListData::shared_null;
  FUN_419865c8(auStack_48);
  for (iVar10 = 0; iVar1 = FUN_41986b20(param_3), iVar10 < iVar1; iVar10 = iVar10 + 1) {
    piVar2 = (int *)FUN_41986a30(param_3,iVar10);
    iVar1 = *piVar2;
    uVar9 = *(byte *)(iVar1 + 0x3c) & 4;
    if ((*(byte *)(iVar1 + 0x3c) & 4) == 0) {
      pvVar3 = operator_new(0x18);
      FUN_419865c8();
      local_58 = pvVar3;
      FUN_41986dac(&local_60,&local_58);
      local_54 = iVar1 + 4;
      local_50 = 0x3f800000;
      FUN_41986c48(local_58,&local_54,&local_50);
      fVar11 = *(float *)(iVar1 + 0x18);
      *(float *)((int)local_58 + 4) = fVar11 + 524287.0;
      in_fpscr = in_fpscr & 0xfffffff;
      local_50 = uVar9;
      uStack_4c = uVar9;
      if (fVar11 - *(float *)(iVar1 + 0x20) != 0.0) {
        FUN_4198320c(&local_68,local_58,1);
        local_50 = local_68;
        uStack_4c = uStack_64;
        FUN_41982204(&local_5c,&local_50);
        FUN_41986dac(&local_60,&uStack_4c);
        local_54 = 0x3f800000;
        FUN_41986c48(auStack_48,&local_50,&local_54);
      }
      in_fpscr = in_fpscr & 0xfffffff;
      if (*(float *)(iVar1 + 0x24) - *(float *)(iVar1 + 0x18) != 0.0) {
        FUN_4198320c(&local_68,local_58,0xffffffff);
        local_50 = local_68;
        uStack_4c = uStack_64;
        FUN_41982204(&local_5c,&local_50);
        FUN_41986dac(&local_60,&uStack_4c);
        local_54 = 0x3f800000;
        FUN_41986c48(auStack_48,&local_50,&local_54);
      }
      in_fpscr = in_fpscr & 0xfffffff;
      if (*(float *)(iVar1 + 0x20) - *(float *)(iVar1 + 0x14) != 0.0) {
        FUN_4198320c(&local_68,local_58,1);
        local_50 = local_68;
        uStack_4c = uStack_64;
        FUN_41982204(&local_5c,&local_50);
        FUN_41986dac(&local_60,&uStack_4c);
        uVar4 = FUN_41986b20(param_3);
        local_54 = VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
        FUN_41986c48(auStack_48,&local_50,&local_54);
      }
      in_fpscr = in_fpscr & 0xfffffff;
      if (*(float *)(iVar1 + 0x1c) - *(float *)(iVar1 + 0x24) != 0.0) {
        FUN_4198320c(&local_68,local_58,0xffffffff);
        local_50 = local_68;
        uStack_4c = uStack_64;
        FUN_41982204(&local_5c,&local_50);
        FUN_41986dac(&local_60,&uStack_4c);
        uVar4 = FUN_41986b20(param_3);
        local_54 = VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
        FUN_41986c48(auStack_48,&local_50,&local_54);
      }
    }
  }
  pvVar3 = operator_new(0x1c);
  FUN_41980f3c();
  FUN_41986a98(&local_50,param_2);
  FUN_4198738e(&local_50,&local_60);
  iVar10 = FUN_4198196e(pvVar3,&local_50);
  FUN_41981f7c(&local_50);
  if (iVar10 != 0) {
    FUN_41980f60(pvVar3,auStack_48);
    FUN_41981964(pvVar3);
    for (iVar1 = 0; iVar5 = FUN_41986b20(param_3), iVar1 < iVar5; iVar1 = iVar1 + 1) {
      piVar2 = (int *)FUN_41986a30(param_3,iVar1);
      *(float *)(*piVar2 + 0x2c) = *(float *)(*piVar2 + 4) - 524287.0;
    }
  }
  FUN_41981484(pvVar3);
  operator_delete(pvVar3);
  FUN_41986ad8(&local_60);
  puVar8 = local_5c + local_5c[3] + 4;
  puVar6 = local_5c + local_5c[2] + 4;
  while (puVar8 != puVar6) {
    puVar7 = puVar6 + 1;
    pvVar3 = (void *)*puVar6;
    puVar6 = puVar7;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
  }
  FUN_41981f3c(auStack_48);
  FUN_41981f92(&local_5c);
  FUN_41981f7c(&local_60);
  return iVar10;
}
