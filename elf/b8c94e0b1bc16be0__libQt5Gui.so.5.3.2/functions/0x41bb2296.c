// 功能：实现 add：设置、写入或发送数据；调用 QGridLayoutBox::add，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：add
// 地址：0x41bb2296
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutBox::add(QGridLayoutBox const&, int, float) */

void __thiscall
QGridLayoutBox::add(QGridLayoutBox *this,QGridLayoutBox *param_1,int param_2,float param_3)

{
  float fVar1;
  float fVar2;

  fVar1 = *(float *)(param_1 + 8);
  *(float *)this = *(float *)this + param_3 + *(float *)param_1;
  *(float *)(this + 4) = *(float *)(this + 4) + param_3 + *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 4);
  if (param_2 != 0) {
    fVar2 = fVar1;
  }
  *(float *)(this + 8) = fVar2 + param_3 + *(float *)(this + 8);
  return;
}
