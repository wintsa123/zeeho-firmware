// 功能：实现 translate：转换、编码或序列化数据；调用 QMatrix::translate，读写参数对象字段，返回处理结果。
// 名称：translate
// 地址：0x41b73b7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix::translate(float, float) */

void __thiscall QMatrix::translate(QMatrix *this,float param_1,float param_2)

{
  *(float *)(this + 0x10) =
       *(float *)(this + 0x10) + param_2 * *(float *)(this + 8) + param_1 * *(float *)this;
  *(float *)(this + 0x14) =
       *(float *)(this + 0x14) + param_1 * *(float *)(this + 4) + param_2 * *(float *)(this + 0xc);
  return;
}
