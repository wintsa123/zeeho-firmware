// 功能：构造 QThread 对象。
// 名称：QThread
// 地址：0x414df696
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::QThread(QThreadPrivate&, QObject*) */

QThread * __thiscall QThread::QThread(QThread *this,QThreadPrivate *param_1,QObject *param_2)

{
  QObject::QObject((QObject *)this,(QObjectPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_41788394;
  *(QThread **)(*(int *)(*(int *)(this + 4) + 100) + 0x20) = this;
  return this;
}
