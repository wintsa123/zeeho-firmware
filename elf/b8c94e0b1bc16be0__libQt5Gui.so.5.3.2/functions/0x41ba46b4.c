// 功能：实现 rotateRadians：处理相关业务逻辑；调用 QTransform::rotateRadians、sincosf、QTransform、FUN_41b8ed76，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：rotateRadians
// 地址：0x41ba46b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::rotateRadians(float, Qt::Axis) */

QTransform * __thiscall QTransform::rotateRadians(float param_1,QTransform *this,int param_3)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float local_78;
  float local_74;
  QTransform local_70 [12];
  float local_64;
  float local_58;
  float local_54;
  byte local_4c;
  QTransform aQStack_44 [44];

  sincosf(param_1,&local_74,&local_78);
  if (param_3 != 2) {
    QTransform(local_70);
    local_4c = local_4c & 0xe0 | 0x10;
    if (param_3 == 1) {
      local_58 = -local_74 * 0.0009765625;
    }
    else {
      local_64 = local_78;
      local_54 = -local_74 * 0.0009765625;
    }
    operator*(aQStack_44,local_70);
    operator=(this,aQStack_44);
    return this;
  }
  uVar1 = FUN_41b8ed76(this);
  switch(uVar1) {
  case 0:
  case 1:
    *(float *)(this + 4) = local_74;
    *(float *)this = local_78;
    *(float *)(this + 8) = -local_74;
    break;
  case 2:
    fVar3 = *(float *)this;
    *(float *)this = fVar3 * local_78;
    *(float *)(this + 4) = *(float *)(this + 0xc) * local_74;
    local_78 = *(float *)(this + 0xc) * local_78;
    *(float *)(this + 8) = -(local_74 * fVar3);
    break;
  default:
    goto switchD_41ba46de_caseD_3;
  case 0x10:
    fVar3 = *(float *)(this + 0x18);
    *(float *)(this + 0x18) = *(float *)(this + 0x1c) * local_74 + fVar3 * local_78;
    *(float *)(this + 0x1c) = *(float *)(this + 0x1c) * local_78 - local_74 * fVar3;
  case 4:
  case 8:
    fVar3 = *(float *)this;
    fVar2 = *(float *)(this + 4);
    *(float *)this = *(float *)(this + 8) * local_74 + fVar3 * local_78;
    *(float *)(this + 8) = *(float *)(this + 8) * local_78 - local_74 * fVar3;
    *(float *)(this + 4) = *(float *)(this + 0xc) * local_74 + fVar2 * local_78;
    local_78 = *(float *)(this + 0xc) * local_78 - local_74 * fVar2;
  }
  *(float *)(this + 0xc) = local_78;
switchD_41ba46de_caseD_3:
  if ((*(ushort *)(this + 0x24) & 0x3ff) >> 5 < 4) {
    *(ushort *)(this + 0x24) = *(ushort *)(this + 0x24) & 0xfc1f | 0x80;
  }
  return this;
}
