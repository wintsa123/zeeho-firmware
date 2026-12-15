// 功能：发出 QFunnyPlayerSession 的 seekableChanged 信号。
// 名称：seekableChanged
// 地址：0x1fd50
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::seekableChanged(bool) */

void QFunnyPlayerSession::seekableChanged(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,0xc,&local_10);
  return;
}
