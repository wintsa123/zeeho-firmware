// 功能：实现 toAffine：处理相关业务逻辑；调用 QMatrix4x4::toAffine、QMatrix::QMatrix，返回处理结果。
// 名称：toAffine
// 地址：0x41bb7a22
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::toAffine() const */

void QMatrix4x4::toAffine(void)

{
  QMatrix *in_r0;
  float *in_r1;

  QMatrix::QMatrix(in_r0,*in_r1,in_r1[1],in_r1[4],in_r1[5],in_r1[0xc],in_r1[0xd]);
  return;
}
