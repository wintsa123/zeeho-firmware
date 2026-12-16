// 功能：实现 map：处理相关业务逻辑；调用 QMatrix::map、QArrayData::allocate、FUN_41b22b20，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：map
// 地址：0x41b746c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix::map(QPolygonF const&) const */

QPolygonF * QMatrix::map(QPolygonF *param_1)

{
  int iVar1;
  undefined4 uVar2;
  float *in_r1;
  uint *puVar3;
  int iVar4;
  int *in_r2;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int iVar9;
  float fVar10;
  float fVar11;

  iVar9 = *(int *)(*in_r2 + 4);
  if (iVar9 < 1) {
    *(undefined4 **)param_1 = &QArrayData::shared_null;
  }
  else {
    iVar1 = QArrayData::allocate(8,4,iVar9,0);
    iVar5 = *(int *)(iVar1 + 0xc);
    *(int *)param_1 = iVar1;
    *(int *)(iVar1 + 4) = iVar9;
    for (puVar7 = (undefined4 *)(iVar1 + iVar5); puVar7 != (undefined4 *)(iVar1 + iVar5 + iVar9 * 8)
        ; puVar7 = puVar7 + 2) {
      *puVar7 = 0;
      puVar7[1] = 0;
    }
  }
  puVar3 = *(uint **)param_1;
  iVar1 = *in_r2;
  iVar5 = *(int *)(iVar1 + 0xc);
  if (1 < *puVar3) {
    if ((puVar3[2] & 0x7fffffff) == 0) {
      uVar2 = QArrayData::allocate(8,4,0,2);
      *(undefined4 *)param_1 = uVar2;
    }
    else {
      FUN_41b22b20(param_1,puVar3[1],puVar3[2] & 0x7fffffff,0);
    }
  }
  iVar4 = 0;
  pfVar6 = (float *)(iVar1 + iVar5);
  pfVar8 = (float *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  while( true ) {
    if (iVar9 <= iVar4) break;
    fVar11 = pfVar6[1];
    iVar4 = iVar4 + 1;
    fVar10 = *pfVar6;
    *pfVar8 = fVar11 * in_r1[2] + fVar10 * *in_r1 + in_r1[4];
    pfVar8[1] = fVar11 * in_r1[3] + fVar10 * in_r1[1] + in_r1[5];
    pfVar6 = pfVar6 + 2;
    pfVar8 = pfVar8 + 2;
  }
  return param_1;
}
