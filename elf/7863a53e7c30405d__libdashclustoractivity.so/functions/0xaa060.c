// 功能：通过过程链接表转发对 QWidget::setGeometry 的调用。
// 名称：setGeometry
// 地址：0xaa060
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QWidget::setGeometry(int param_1,int param_2,int param_3,int param_4)

{
  setGeometry(param_1,param_2,param_3,param_4);
  return;
}
