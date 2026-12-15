// 功能：实现 toNormalizedFillRect：处理相关业务逻辑；调用 QRasterPaintEngine::toNormalizedFillRect、FUN_41b7defe、FUN_41ad8038，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：toNormalizedFillRect
// 地址：0x41b7ee8e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::toNormalizedFillRect(QRectF const&) */

QRectF * QRasterPaintEngine::toNormalizedFillRect(QRectF *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *in_r2;
  int extraout_r2;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;

  iVar1 = FUN_41b7defe();
  fVar10 = *in_r2;
  fVar8 = 0.484375;
  if ((*(byte *)(iVar1 + 0x22c) & 0x20) == 0) {
    fVar8 = 0.0;
  }
  iVar2 = FUN_41ad8038(fVar8 + fVar10);
  fVar9 = in_r2[1];
  iVar3 = FUN_41ad8038(fVar8 + fVar9);
  iVar4 = FUN_41ad8038(fVar10 + in_r2[2] + fVar8);
  iVar5 = FUN_41ad8038(fVar9 + in_r2[3] + fVar8);
  iVar7 = iVar4;
  iVar1 = iVar2;
  iVar6 = extraout_r2;
  if (iVar4 < iVar2) {
    iVar7 = iVar2;
    iVar1 = iVar4;
    iVar6 = iVar2;
  }
  if (iVar5 < iVar3) {
    iVar6 = iVar3;
  }
  *(int *)(param_1 + 8) = iVar7 + -1;
  iVar7 = iVar5;
  if (iVar5 < iVar3) {
    iVar7 = iVar6;
    iVar3 = iVar5;
  }
  *(int *)param_1 = iVar1;
  *(int *)(param_1 + 4) = iVar3;
  *(int *)(param_1 + 0xc) = iVar7 + -1;
  return param_1;
}
