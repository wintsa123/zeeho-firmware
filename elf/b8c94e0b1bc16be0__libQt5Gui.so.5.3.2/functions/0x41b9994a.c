// 功能：实现 boundingRect：处理相关业务逻辑；调用 QPolygonF::boundingRect，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：boundingRect
// 地址：0x41b9994a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPolygonF::boundingRect() const */

float __thiscall QPolygonF::boundingRect(QPolygonF *this)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_10;

  iVar2 = *(int *)this;
  if (*(int *)(iVar2 + 4) == 0) {
    local_10 = 0.0;
  }
  else {
    pfVar3 = (float *)(iVar2 + *(int *)(iVar2 + 0xc));
    pfVar4 = pfVar3 + 4;
    local_10 = *pfVar3;
    fVar6 = pfVar3[1];
    fVar7 = local_10;
    fVar8 = fVar6;
    for (iVar1 = 1; iVar1 < *(int *)(iVar2 + 4); iVar1 = iVar1 + 1) {
      fVar5 = pfVar4[-2];
      if (fVar5 < local_10) {
        local_10 = fVar5;
      }
      else if (fVar7 < fVar5) {
        fVar7 = fVar5;
      }
      fVar5 = pfVar4[-1];
      if (fVar5 < fVar6) {
        fVar6 = fVar5;
      }
      else if (fVar8 < fVar5) {
        fVar8 = fVar5;
      }
      pfVar4 = pfVar4 + 2;
    }
  }
  return local_10;
}
