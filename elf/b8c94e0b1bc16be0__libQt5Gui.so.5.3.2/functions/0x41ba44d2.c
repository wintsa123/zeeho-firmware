// 功能：实现 rotate：处理相关业务逻辑；调用 QTransform::rotate、sincosf、QTransform、FUN_41b8ed76，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：rotate
// 地址：0x41ba44d2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::rotate(float, Qt::Axis) */

QTransform * __thiscall QTransform::rotate(float param_1,QTransform *this,int param_3)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_78;
  float local_74;
  float local_70 [3];
  float local_64;
  float local_58;
  float local_54;
  byte local_4c;
  QTransform aQStack_44 [44];

  if (param_1 == 0.0) {
    return this;
  }
  if ((param_1 == 90.0) || (param_1 == -270.0)) {
    fVar5 = 0.0;
    fVar4 = 1.0;
  }
  else if ((param_1 == 270.0) || (param_1 == -90.0)) {
    fVar5 = 0.0;
    fVar4 = -1.0;
  }
  else if (param_1 == 180.0) {
    fVar4 = 0.0;
    fVar5 = -1.0;
  }
  else {
    sincosf(param_1 * 0.017453292,&local_74,&local_78);
    fVar4 = local_74;
    fVar5 = local_78;
  }
  if (param_3 != 2) {
    QTransform((QTransform *)local_70);
    local_4c = local_4c & 0xe0 | 0x10;
    if (param_3 == 1) {
      local_58 = -fVar4 * 0.0009765625;
      local_70[0] = fVar5;
    }
    else {
      local_54 = -fVar4 * 0.0009765625;
      local_64 = fVar5;
    }
    operator*(aQStack_44,(QTransform *)local_70);
    operator=(this,aQStack_44);
    return this;
  }
  uVar1 = FUN_41b8ed76(this);
  switch(uVar1) {
  case 0:
  case 1:
    *(float *)(this + 4) = fVar4;
    *(float *)this = fVar5;
    *(float *)(this + 8) = -fVar4;
    break;
  case 2:
    fVar3 = *(float *)this;
    *(float *)this = fVar3 * fVar5;
    *(float *)(this + 4) = *(float *)(this + 0xc) * fVar4;
    fVar5 = *(float *)(this + 0xc) * fVar5;
    *(float *)(this + 8) = -(fVar4 * fVar3);
    break;
  default:
    goto switchD_41ba4554_caseD_3;
  case 0x10:
    fVar3 = *(float *)(this + 0x18);
    *(float *)(this + 0x18) = *(float *)(this + 0x1c) * fVar4 + fVar3 * fVar5;
    *(float *)(this + 0x1c) = *(float *)(this + 0x1c) * fVar5 - fVar4 * fVar3;
  case 4:
  case 8:
    fVar3 = *(float *)this;
    fVar2 = *(float *)(this + 4);
    *(float *)this = *(float *)(this + 8) * fVar4 + fVar3 * fVar5;
    *(float *)(this + 8) = *(float *)(this + 8) * fVar5 - fVar4 * fVar3;
    *(float *)(this + 4) = *(float *)(this + 0xc) * fVar4 + fVar2 * fVar5;
    fVar5 = *(float *)(this + 0xc) * fVar5 - fVar4 * fVar2;
  }
  *(float *)(this + 0xc) = fVar5;
switchD_41ba4554_caseD_3:
  if ((*(ushort *)(this + 0x24) & 0x3ff) >> 5 < 4) {
    *(ushort *)(this + 0x24) = *(ushort *)(this + 0x24) & 0xfc1f | 0x80;
  }
  return this;
}
