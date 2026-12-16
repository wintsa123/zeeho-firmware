// 功能：实现 getCmykF：查询、读取或获取所需数据；调用 QColor::getCmykF、VectorSignedToFloat、toCmyk，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：getCmykF
// 地址：0x41b61732
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::getCmykF(float*, float*, float*, float*, float*) */

void __thiscall
QColor::getCmykF(QColor *this,float *param_1,float *param_2,float *param_3,float *param_4,
                float *param_5)

{
  ushort uVar1;
  ushort uVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  QColor aQStack_30 [20];

  if ((((param_1 != (float *)0x0) && (param_2 != (float *)0x0)) && (param_3 != (float *)0x0)) &&
     (param_4 != (float *)0x0)) {
    if ((*(int *)this == 0) || (*(int *)this == 3)) {
      fVar3 = (float)VectorSignedToFloat((uint)*(ushort *)(this + 6),(byte)(in_fpscr >> 0x16) & 3);
      uVar1 = *(ushort *)(this + 10);
      fVar4 = (float)VectorSignedToFloat((uint)*(ushort *)(this + 8),(byte)(in_fpscr >> 0x16) & 3);
      *param_1 = fVar3 / 65535.0;
      uVar2 = *(ushort *)(this + 0xc);
      fVar3 = (float)VectorSignedToFloat((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3);
      *param_2 = fVar4 / 65535.0;
      fVar4 = (float)VectorSignedToFloat((uint)uVar2,(byte)(in_fpscr >> 0x16) & 3);
      *param_3 = fVar3 / 65535.0;
      *param_4 = fVar4 / 65535.0;
      if (param_5 != (float *)0x0) {
        fVar3 = (float)VectorSignedToFloat((uint)*(ushort *)(this + 4),(byte)(in_fpscr >> 0x16) & 3)
        ;
        *param_5 = fVar3 / 65535.0;
      }
    }
    else {
      toCmyk();
      getCmykF(aQStack_30,param_1,param_2,param_3,param_4,param_5);
    }
  }
  return;
}
