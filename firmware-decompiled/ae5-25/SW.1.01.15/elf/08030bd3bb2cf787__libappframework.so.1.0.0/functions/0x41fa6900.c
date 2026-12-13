// 功能：发出 Animation 的 animationErr 信号。
// 名称：animationErr
// 地址：0x41fa6900
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Animation::animationErr(QString, spappframework::Animation::AnmErrInfo) */

void spappframework::Animation::animationErr(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,1,&local_14);
  return;
}
