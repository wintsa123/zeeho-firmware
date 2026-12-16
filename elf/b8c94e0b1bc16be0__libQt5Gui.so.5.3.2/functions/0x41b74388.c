// 功能：实现 map：处理相关业务逻辑；调用 QMatrix::map、QPainterPath::isEmpty、QPainterPath::QPainterPath、QPainterPath::detach、QPainterPath::elementCount，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：map
// 地址：0x41b74388
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix::map(QPainterPath const&) const */

QPainterPath * QMatrix::map(QPainterPath *param_1)

{
  int iVar1;
  int iVar2;
  float *in_r1;
  QPainterPath *in_r2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float *local_24;

  local_24 = in_r1;
  iVar1 = QPainterPath::isEmpty(in_r2);
  if (iVar1 == 0) {
    QPainterPath::QPainterPath((QPainterPath *)&local_24,in_r2);
    if ((((*in_r1 == 1.0) && (in_r1[3] == 1.0)) && (in_r1[1] == 0.0)) && (in_r1[2] == 0.0)) {
      if ((in_r1[4] != 0.0) || (in_r1[5] != 0.0)) {
        QPainterPath::detach((QPainterPath *)&local_24);
        for (iVar1 = 0; iVar2 = QPainterPath::elementCount(in_r2), pfVar3 = local_24, iVar1 < iVar2;
            iVar1 = iVar1 + 1) {
          FUN_41b748bc(local_24 + 1);
          pfVar3 = (float *)((int)pfVar3[1] + iVar1 * 0xc + *(int *)((int)pfVar3[1] + 0xc));
          fVar5 = in_r1[5];
          *pfVar3 = *pfVar3 + in_r1[4];
          pfVar3[1] = pfVar3[1] + fVar5;
        }
      }
    }
    else {
      QPainterPath::detach((QPainterPath *)&local_24);
      for (iVar1 = 0; iVar2 = QPainterPath::elementCount(in_r2), pfVar3 = local_24, iVar1 < iVar2;
          iVar1 = iVar1 + 1) {
        FUN_41b748bc(local_24 + 1);
        pfVar3 = (float *)((int)pfVar3[1] + iVar1 * 0xc + *(int *)((int)pfVar3[1] + 0xc));
        fVar4 = *pfVar3;
        fVar5 = in_r1[3];
        *pfVar3 = pfVar3[1] * in_r1[2] + fVar4 * *in_r1 + in_r1[4];
        pfVar3[1] = pfVar3[1] * fVar5 + fVar4 * in_r1[1] + in_r1[5];
      }
    }
    QPainterPath::QPainterPath(param_1,(QPainterPath *)&local_24);
    QPainterPath::~QPainterPath((QPainterPath *)&local_24);
  }
  else {
    QPainterPath::QPainterPath(param_1);
  }
  return param_1;
}
