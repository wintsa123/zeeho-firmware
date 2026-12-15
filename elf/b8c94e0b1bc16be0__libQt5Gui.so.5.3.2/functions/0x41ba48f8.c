// 功能：实现 map：处理相关业务逻辑；调用 QTransform::map、FUN_41b8ed76，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：map
// 地址：0x41ba48f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::map(QPointF const&) const */

undefined8 __thiscall QTransform::map(QTransform *this,QPointF *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;

  fVar5 = *(float *)param_1;
  fVar4 = *(float *)(param_1 + 4);
  iVar1 = FUN_41b8ed76();
  switch(iVar1) {
  case 0:
    fVar2 = fVar5;
    fVar3 = fVar4;
    break;
  case 1:
    fVar2 = fVar5 + *(float *)(this + 0x10);
    fVar3 = fVar4 + *(float *)(this + 0x14);
    break;
  case 2:
    fVar2 = *(float *)(this + 0x10) + fVar5 * *(float *)this;
    fVar3 = *(float *)(this + 0x14) + fVar4 * *(float *)(this + 0xc);
    break;
  default:
    fVar2 = 0.0;
    fVar3 = 0.0;
    break;
  case 4:
  case 8:
  case 0x10:
    fVar2 = fVar4 * *(float *)(this + 8) + fVar5 * *(float *)this + *(float *)(this + 0x10);
    fVar3 = fVar4 * *(float *)(this + 0xc) + fVar5 * *(float *)(this + 4) + *(float *)(this + 0x14);
    if (iVar1 == 0x10) {
      fVar4 = 1.0 / (fVar4 * *(float *)(this + 0x1c) + fVar5 * *(float *)(this + 0x18) +
                    *(float *)(this + 0x20));
      fVar2 = fVar2 * fVar4;
      fVar3 = fVar3 * fVar4;
    }
  }
  return CONCAT44(fVar3,fVar2);
}
