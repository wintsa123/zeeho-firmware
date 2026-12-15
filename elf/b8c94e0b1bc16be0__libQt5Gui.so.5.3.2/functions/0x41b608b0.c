// 功能：实现 getRgbF：查询、读取或获取所需数据；调用 QColor::getRgbF、VectorSignedToFloat、toRgb，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：getRgbF
// 地址：0x41b608b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::getRgbF(float*, float*, float*, float*) const */

void __thiscall
QColor::getRgbF(QColor *this,float *param_1,float *param_2,float *param_3,float *param_4)

{
  ushort uVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  QColor aQStack_28 [16];

  if (((param_1 != (float *)0x0) && (param_2 != (float *)0x0)) && (param_3 != (float *)0x0)) {
    if (*(uint *)this < 2) {
      fVar2 = (float)VectorSignedToFloat((uint)*(ushort *)(this + 6),(byte)(in_fpscr >> 0x16) & 3);
      uVar1 = *(ushort *)(this + 10);
      fVar3 = (float)VectorSignedToFloat((uint)*(ushort *)(this + 8),(byte)(in_fpscr >> 0x16) & 3);
      *param_1 = fVar2 / 65535.0;
      fVar2 = (float)VectorSignedToFloat((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3);
      *param_2 = fVar3 / 65535.0;
      *param_3 = fVar2 / 65535.0;
      if (param_4 != (float *)0x0) {
        fVar2 = (float)VectorSignedToFloat((uint)*(ushort *)(this + 4),(byte)(in_fpscr >> 0x16) & 3)
        ;
        *param_4 = fVar2 / 65535.0;
      }
    }
    else {
      toRgb();
      getRgbF(aQStack_28,param_1,param_2,param_3,param_4);
    }
  }
  return;
}
