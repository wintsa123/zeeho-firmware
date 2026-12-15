// 功能：实现 getHslF：查询、读取或获取所需数据；调用 QColor::getHslF、VectorSignedToFloat、toHsl，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：getHslF
// 地址：0x41b611d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::getHslF(float*, float*, float*, float*) const */

void __thiscall
QColor::getHslF(QColor *this,float *param_1,float *param_2,float *param_3,float *param_4)

{
  ushort uVar1;
  uint uVar2;
  uint in_fpscr;
  float fVar3;
  uint in_s15;
  float fVar4;
  QColor aQStack_28 [16];

  if (((param_1 != (float *)0x0) && (param_2 != (float *)0x0)) && (param_3 != (float *)0x0)) {
    if ((*(uint *)this & 0xfffffffb) == 0) {
      uVar2 = (uint)*(ushort *)(this + 6);
      if (uVar2 != 0xffff) {
        in_s15 = uVar2;
      }
      uVar1 = *(ushort *)(this + 8);
      if (uVar2 != 0xffff) {
        fVar4 = (float)VectorSignedToFloat(in_s15,(byte)(in_fpscr >> 0x16) & 3);
        fVar4 = fVar4 / 36000.0;
      }
      else {
        fVar4 = -1.0;
      }
      *param_1 = fVar4;
      fVar4 = (float)VectorSignedToFloat((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar3 = (float)VectorSignedToFloat((uint)*(ushort *)(this + 10),(byte)(in_fpscr >> 0x16) & 3);
      *param_2 = fVar4 / 65535.0;
      *param_3 = fVar3 / 65535.0;
      if (param_4 != (float *)0x0) {
        fVar4 = (float)VectorSignedToFloat((uint)*(ushort *)(this + 4),(byte)(in_fpscr >> 0x16) & 3)
        ;
        *param_4 = fVar4 / 65535.0;
      }
    }
    else {
      toHsl();
      getHslF(aQStack_28,param_1,param_2,param_3,param_4);
    }
  }
  return;
}
