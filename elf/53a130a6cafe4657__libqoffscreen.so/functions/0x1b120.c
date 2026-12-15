// 功能：实现 supportsTransformation：处理相关业务逻辑；调用 QFontEngineFT::supportsTransformation、QTransform::type，返回处理结果。
// 名称：supportsTransformation
// 地址：0x1b120
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::supportsTransformation(QTransform const&) const */

bool QFontEngineFT::supportsTransformation(QTransform *param_1)

{
  int iVar1;

  iVar1 = QTransform::type();
  return iVar1 < 2;
}
