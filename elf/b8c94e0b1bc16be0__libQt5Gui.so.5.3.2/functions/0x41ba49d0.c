// 功能：实现 map：处理相关业务逻辑；调用 QTransform::map、VectorSignedToFloat、FUN_41b8ed76、FUN_41ad8038，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：map
// 地址：0x41ba49d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::map(QLine const&) const */

QLine * QTransform::map(QLine *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float *in_r1;
  undefined4 *in_r2;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;

  fVar12 = (float)VectorSignedToFloat(*in_r2,(byte)(in_fpscr >> 0x16) & 3);
  fVar9 = (float)VectorSignedToFloat(in_r2[1],(byte)(in_fpscr >> 0x16) & 3);
  fVar11 = (float)VectorSignedToFloat(in_r2[3],(byte)(in_fpscr >> 0x16) & 3);
  fVar13 = (float)VectorSignedToFloat(in_r2[2],(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = FUN_41b8ed76();
  switch(iVar1) {
  case 0:
    fVar7 = fVar12;
    fVar10 = fVar9;
    fVar6 = fVar11;
    fVar8 = fVar13;
    break;
  case 1:
    fVar7 = in_r1[4] + fVar12;
    fVar10 = in_r1[5] + fVar9;
    fVar6 = in_r1[5] + fVar11;
    fVar8 = in_r1[4] + fVar13;
    break;
  case 2:
    fVar7 = in_r1[4] + *in_r1 * fVar12;
    fVar10 = in_r1[5] + in_r1[3] * fVar9;
    fVar6 = in_r1[5] + in_r1[3] * fVar11;
    fVar8 = in_r1[4] + *in_r1 * fVar13;
    break;
  default:
    fVar7 = 0.0;
    fVar10 = fVar7;
    fVar6 = fVar7;
    fVar8 = fVar7;
    break;
  case 4:
  case 8:
  case 0x10:
    fVar7 = in_r1[2] * fVar9 + *in_r1 * fVar12 + in_r1[4];
    fVar10 = in_r1[3] * fVar9 + in_r1[1] * fVar12 + in_r1[5];
    fVar8 = in_r1[2] * fVar11 + *in_r1 * fVar13 + in_r1[4];
    fVar6 = in_r1[3] * fVar11 + in_r1[1] * fVar13 + in_r1[5];
    if (iVar1 == 0x10) {
      fVar9 = 1.0 / (in_r1[7] * fVar9 + in_r1[6] * fVar12 + in_r1[8]);
      fVar11 = 1.0 / (in_r1[7] * fVar11 + in_r1[6] * fVar13 + in_r1[8]);
      fVar7 = fVar7 * fVar9;
      fVar10 = fVar10 * fVar9;
      fVar6 = fVar6 * fVar11;
      fVar8 = fVar8 * fVar11;
    }
  }
  uVar2 = FUN_41ad8038(fVar7);
  uVar3 = FUN_41ad8038(fVar10);
  uVar4 = FUN_41ad8038(fVar8);
  uVar5 = FUN_41ad8038(fVar6);
  *(undefined4 *)param_1 = uVar2;
  *(undefined4 *)(param_1 + 4) = uVar3;
  *(undefined4 *)(param_1 + 8) = uVar4;
  *(undefined4 *)(param_1 + 0xc) = uVar5;
  return param_1;
}
