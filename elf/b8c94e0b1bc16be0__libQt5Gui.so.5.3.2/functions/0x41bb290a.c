// 功能：实现 geometryWithin：处理相关业务逻辑；调用 QGridLayoutItem::geometryWithin、effectiveMaxSize、box，操作全局量 LAB_41bb297e，根据条件分支处理，读写参数对象字段。
// 名称：geometryWithin
// 地址：0x41bb290a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutItem::geometryWithin(float, float, float, float, float, QFlags<Qt::AlignmentFlag>)
   const */

float QGridLayoutItem::geometryWithin
                (float param_1,undefined4 param_2,float param_3,float param_4,
                QGridLayoutItem *param_5,uint param_6)

{
  int iVar1;
  undefined8 uVar2;
  float fVar3;
  undefined4 local_54;
  undefined4 local_50;
  undefined8 local_4c;

  local_4c._0_4_ = -1.0;
  local_4c._4_4_ = -1.0;
  uVar2 = effectiveMaxSize(param_5,(QSizeF *)&local_4c);
  iVar1 = (**(code **)(*(int *)param_5 + 0x14))(param_5);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*(int *)param_5 + 0x18))(param_5);
    if (iVar1 == 2) {
      if ((float)uVar2 <= param_3) goto LAB_41bb297e;
      local_4c._4_4_ = -1.0;
      local_4c._0_4_ = param_3;
    }
    else {
      if ((float)((ulonglong)uVar2 >> 0x20) <= param_4) goto LAB_41bb297e;
      local_4c._0_4_ = -1.0;
      local_4c._4_4_ = param_4;
    }
    uVar2 = effectiveMaxSize(param_5,(QSizeF *)&local_4c);
  }
LAB_41bb297e:
  fVar3 = (float)uVar2;
  if (param_3 <= (float)uVar2) {
    fVar3 = param_3;
  }
  if ((param_6 & 0x1f) == 2) {
    param_1 = param_1 + (param_3 - fVar3);
  }
  else if ((param_6 & 0x1f) == 4) {
    param_1 = param_1 + (param_3 - fVar3) * 0.5;
  }
  if (((param_6 & 0x1e0) != 0x80) && ((param_6 & 0x1e0) == 0x100)) {
    local_54 = 0xbf800000;
    local_50 = 0xbf800000;
    local_4c = effectiveMaxSize(param_5,(QSizeF *)&local_54);
    box(0xbf800000,(QSizeF *)&local_4c,param_5,2);
  }
  return param_1;
}
