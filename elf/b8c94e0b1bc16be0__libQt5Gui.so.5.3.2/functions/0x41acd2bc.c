// 功能：通过过程链接表转发对 QQuaternion::slerp 的调用。
// 名称：slerp
// 地址：0x41acd2bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void QQuaternion::slerp(QQuaternion *param_1,QQuaternion *param_2,float param_3)

{
  slerp(param_1,param_2,param_3);
  return;
}
