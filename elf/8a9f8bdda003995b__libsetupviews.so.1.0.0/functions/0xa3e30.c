// 功能：发出 OnoffBtn 的 onoffStateChanged 信号。
// 名称：onoffStateChanged
// 地址：0xa3e30
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OnoffBtn::onoffStateChanged(bool) */

void OnoffBtn::onoffStateChanged(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = (void *)0x0;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
