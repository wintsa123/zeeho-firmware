// 功能：实现 rotate：处理相关业务逻辑；调用 QMatrix4x4::rotate、FUN_41bb8a8e，读写参数对象字段，返回处理结果。
// 名称：rotate
// 地址：0x41bb7520
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::rotate(QQuaternion const&) */

void __thiscall QMatrix4x4::rotate(QMatrix4x4 *this,QQuaternion *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  fVar4 = *(float *)(param_1 + 8);
  fVar6 = *(float *)(param_1 + 4);
  local_1c = 0;
  local_18 = 0;
  fVar3 = *(float *)(param_1 + 0xc);
  local_14 = 0;
  local_40 = 0;
  fVar1 = *(float *)param_1;
  local_30 = 0;
  local_20 = 0;
  local_c = 8;
  fVar2 = fVar4 * fVar4 + fVar3 * fVar3;
  fVar5 = fVar6 * fVar6 + fVar3 * fVar3;
  local_10 = 0x3f800000;
  local_38 = 1.0 - (fVar5 + fVar5);
  local_4c = 1.0 - (fVar2 + fVar2);
  local_28 = fVar4 * fVar3 - fVar6 * fVar1;
  local_34 = fVar6 * fVar1 + fVar4 * fVar3;
  local_3c = fVar6 * fVar4 - fVar3 * fVar1;
  local_34 = local_34 + local_34;
  local_3c = local_3c + local_3c;
  local_28 = local_28 + local_28;
  fVar2 = fVar6 * fVar6 + fVar4 * fVar4;
  local_2c = fVar6 * fVar3 + fVar4 * fVar1;
  local_48 = fVar6 * fVar4 + fVar3 * fVar1;
  local_44 = fVar6 * fVar3 - fVar4 * fVar1;
  local_2c = local_2c + local_2c;
  local_48 = local_48 + local_48;
  local_44 = local_44 + local_44;
  local_24 = 1.0 - (fVar2 + fVar2);
  FUN_41bb8a8e(this,&local_4c);
  return;
}
