// 功能：构造 ActivityDispInfo 对象。
// 名称：ActivityDispInfo
// 地址：0x41fa2960
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityDispInfo::ActivityDispInfo(QString const&, QStringList&) */

ActivityDispInfo * __thiscall
spappframework::ActivityDispInfo::ActivityDispInfo
          (ActivityDispInfo *this,QString *param_1,QStringList *param_2)

{
  RefCount *this_00;

  *(undefined ***)this = &PTR___cxa_pure_virtual_41fbd0f4;
  this_00 = *(RefCount **)param_1;
  *(RefCount **)(this + 4) = this_00;
  QtPrivate::RefCount::ref(this_00);
  QList<QString>::QList((QList *)(this + 8));
  return this;
}
