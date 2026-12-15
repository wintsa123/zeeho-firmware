// 功能：实现 scale：处理相关业务逻辑；调用 QMatrix::scale，读写参数对象字段，返回处理结果。
// 名称：scale
// 地址：0x41b73bb6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix::scale(float, float) */

void __thiscall QMatrix::scale(QMatrix *this,float param_1,float param_2)

{
  *(float *)this = *(float *)this * param_1;
  *(float *)(this + 4) = *(float *)(this + 4) * param_1;
  *(float *)(this + 8) = *(float *)(this + 8) * param_2;
  *(float *)(this + 0xc) = *(float *)(this + 0xc) * param_2;
  return;
}
