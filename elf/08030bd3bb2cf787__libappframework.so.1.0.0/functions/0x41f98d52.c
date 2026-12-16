// 功能：构造 _ModuleInfo 对象。
// 名称：_ModuleInfo
// 地址：0x41f98d52
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::_ModuleInfo::_ModuleInfo(spappframework::_ModuleInfo const&) */

_ModuleInfo * __thiscall
spappframework::_ModuleInfo::_ModuleInfo(_ModuleInfo *this,_ModuleInfo *param_1)

{
  RefCount *pRVar1;

  pRVar1 = *(RefCount **)param_1;
  *(RefCount **)this = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  pRVar1 = *(RefCount **)(param_1 + 4);
  *(RefCount **)(this + 4) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  QList<QString>::QList((QList *)(this + 8));
  QList<QString>::QList((QList *)(this + 0xc));
  this[0x10] = param_1[0x10];
  return this;
}
