// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b58dfe、VectorSignedToFloat、FUN_41b9c666、FUN_41b9c622，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b9a990
// 地址：0x41b9a990
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9a990(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  longlong lVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int iStack_38;
  int local_34;
  int local_30;
  int iStack_2c;

  iVar6 = param_4;
  iVar9 = param_3;
  iVar3 = param_3;
  iVar10 = param_5;
  if (param_3 <= param_5) {
    iVar6 = param_2;
    iVar9 = param_4;
    iVar3 = param_5;
    iVar10 = param_3;
  }
  if (param_5 < param_3) {
    uVar8 = 0xffffffff;
  }
  else {
    uVar8 = 1;
    param_2 = iVar9;
  }
  bVar1 = *(char *)(param_1 + 0x28) != '\0';
  if (bVar1) {
    iVar10 = iVar10 + 0x20;
    iVar6 = iVar6 + 0x20;
    param_2 = param_2 + 0x20;
    iVar3 = iVar3 + 0x20;
  }
  uVar5 = (uint)bVar1;
  iVar7 = (int)((iVar10 + 0x20) - uVar5) >> 6;
  iVar9 = (int)((iVar3 + -0x20) - uVar5) >> 6;
  if (iVar7 < *(int *)(param_1 + 0x14)) {
    iVar7 = *(int *)(param_1 + 0x14);
  }
  if (*(int *)(param_1 + 0x18) <= iVar9) {
    iVar9 = *(int *)(param_1 + 0x18);
  }
  if (iVar7 <= iVar9) {
    local_44 = (iVar6 * 0x400 - uVar5) + 0x8000;
    local_4c = iVar7;
    local_48 = iVar9;
    if (iVar6 == param_2) {
      iStack_38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_34 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_3c = 0;
      local_30 = 0;
      iStack_2c = iStack_38;
      piVar4 = (int *)FUN_41b58dfe(param_1 + 0x1c,&local_44,param_1 + 0x20);
      local_3c = *piVar4;
      local_34 = iVar7;
      local_30 = iVar9;
    }
    else {
      fVar11 = (float)VectorSignedToFloat(param_2 - iVar6,(byte)(in_fpscr >> 0x16) & 3);
      fVar12 = (float)VectorSignedToFloat(iVar3 - iVar10,(byte)(in_fpscr >> 0x16) & 3);
      iVar9 = (int)(longlong)((fVar11 / fVar12) * 65536.0);
      lVar2 = (longlong)(iVar7 * 0x10000 + 0x8000 + iVar10 * -0x400) * (longlong)iVar9;
      local_40 = ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) << 0x10) + local_44;
      iVar3 = FUN_41b9c666(param_1,&local_40,&local_4c,&local_48,iVar9,
                           *(undefined4 *)(param_1 + 0x1c),uVar8);
      if (iVar3 != 0) {
        return;
      }
      iVar3 = FUN_41b9c666(param_1,&local_40,&local_4c,&local_48,iVar9,
                           *(undefined4 *)(param_1 + 0x20),uVar8);
      if (iVar3 != 0) {
        return;
      }
      local_3c = local_40;
      local_34 = local_4c;
      local_30 = local_48;
      iStack_38 = iVar9;
    }
    iStack_2c = uVar8;
    FUN_41b9c622(param_1,&local_3c);
  }
  return;
}
