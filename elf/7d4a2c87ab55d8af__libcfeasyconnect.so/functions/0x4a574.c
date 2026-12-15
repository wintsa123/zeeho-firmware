// 功能：构造 MyCluster 对象。
// 名称：MyCluster
// 地址：0x4a574
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* MyCluster::MyCluster(QWidget*) */

MyCluster * __thiscall MyCluster::MyCluster(MyCluster *this,QWidget *param_1)

{
  BaseWidget::BaseWidget((BaseWidget *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_000cc48c;
  *(undefined ***)(this + 8) = &PTR__MyCluster_000cc5ac;
  this[0x19c] = (MyCluster)0x1;
  QWidget::setWindowFlags(this,0x800);
  QWidget::setAttribute(this,0x78,1);
  return this;
}
