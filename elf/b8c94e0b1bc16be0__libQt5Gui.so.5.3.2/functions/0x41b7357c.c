// 功能：实现 map：处理相关业务逻辑；调用 QMatrix::map、VectorSignedToFloat、FUN_41ad8038，读写参数对象字段，返回处理结果。
// 名称：map
// 地址：0x41b7357c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix::map(int, int, int*, int*) const */

void __thiscall QMatrix::map(QMatrix *this,int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;

  fVar5 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  fVar6 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = FUN_41ad8038(fVar5 * *(float *)(this + 8) + fVar6 * *(float *)this +
                       *(float *)(this + 0x10));
  fVar2 = *(float *)(this + 0xc);
  fVar4 = *(float *)(this + 4);
  fVar3 = *(float *)(this + 0x14);
  *param_3 = iVar1;
  iVar1 = FUN_41ad8038(fVar5 * fVar2 + fVar6 * fVar4 + fVar3);
  *param_4 = iVar1;
  return;
}
