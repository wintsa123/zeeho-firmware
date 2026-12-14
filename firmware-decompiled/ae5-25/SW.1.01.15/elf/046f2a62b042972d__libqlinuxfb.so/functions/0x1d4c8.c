// 功能：实现 boundingBox：处理相关业务逻辑；调用 QFontEngineFT::boundingBox，读写参数对象字段，返回处理结果。
// 名称：boundingBox
// 地址：0x1d4c8
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::boundingBox(unsigned int, QTransform const&) */

uint QFontEngineFT::boundingBox(uint param_1,QTransform *param_2)

{
  (**(code **)(*(int *)param_2 + 100))();
  return param_1;
}
