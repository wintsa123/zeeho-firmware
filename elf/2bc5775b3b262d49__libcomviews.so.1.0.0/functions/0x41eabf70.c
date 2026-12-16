// 功能：发出 BaseControl 的 enableCarplay 信号。
// 名称：enableCarplay
// 地址：0x41eabf70
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::enableCarplay(bool) */

void BaseControl::enableCarplay(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
