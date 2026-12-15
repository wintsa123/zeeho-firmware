// 功能：实现 shear：处理相关业务逻辑；调用 QTransform::shear、FUN_41b8ed76，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：shear
// 地址：0x41ba3f48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::shear(float, float) */

QTransform * __thiscall QTransform::shear(QTransform *this,float param_1,float param_2)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;

  if ((param_1 == 0.0) && (param_2 == 0.0)) {
    return this;
  }
  uVar1 = FUN_41b8ed76(this);
  switch(uVar1) {
  case 0:
  case 1:
    *(float *)(this + 4) = param_2;
    break;
  case 2:
    param_1 = *(float *)this * param_1;
    *(float *)(this + 4) = *(float *)(this + 0xc) * param_2;
    break;
  default:
    goto switchD_41ba3f76_caseD_3;
  case 0x10:
    fVar3 = *(float *)(this + 0x18);
    *(float *)(this + 0x18) = fVar3 + *(float *)(this + 0x1c) * param_2;
    *(float *)(this + 0x1c) = *(float *)(this + 0x1c) + fVar3 * param_1;
  case 4:
  case 8:
    fVar3 = *(float *)this;
    fVar2 = *(float *)(this + 4);
    *(float *)this = fVar3 + *(float *)(this + 8) * param_2;
    *(float *)(this + 8) = *(float *)(this + 8) + fVar3 * param_1;
    *(float *)(this + 4) = fVar2 + *(float *)(this + 0xc) * param_2;
    *(float *)(this + 0xc) = *(float *)(this + 0xc) + fVar2 * param_1;
    goto switchD_41ba3f76_caseD_3;
  }
  *(float *)(this + 8) = param_1;
switchD_41ba3f76_caseD_3:
  if ((*(ushort *)(this + 0x24) & 0x3ff) >> 5 < 8) {
    *(ushort *)(this + 0x24) = *(ushort *)(this + 0x24) & 0xfc1f | 0x100;
  }
  return this;
}
