// 功能：实现 set：设置、写入或发送数据；调用 QPlatformCursorImage::set，读写参数对象字段，返回处理结果。
// 名称：set
// 地址：0x41add314
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformCursorImage::set(QImage const&, int, int) */

void __thiscall
QPlatformCursorImage::set(QPlatformCursorImage *this,QImage *param_1,int param_2,int param_3)

{
  *(int *)(this + 0x10) = param_2;
  *(int *)(this + 0x14) = param_3;
  QImage::operator=((QImage *)this,param_1);
  return;
}
