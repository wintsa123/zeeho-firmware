// 功能：调用 operator_new 分配对象存储空间。
// 名称：node_copy
// 地址：0x41f993da
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<spappframework::_ModuleInfo>::node_copy(QList<spappframework::_ModuleInfo>::Node*,
   QList<spappframework::_ModuleInfo>::Node*, QList<spappframework::_ModuleInfo>::Node*) */

QList<spappframework::_ModuleInfo> * __thiscall
QList<spappframework::_ModuleInfo>::node_copy
          (QList<spappframework::_ModuleInfo> *this,Node *param_1,Node *param_2,Node *param_3)

{
  _ModuleInfo *this_00;
  Node *pNVar1;

  pNVar1 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    this_00 = operator_new(0x14);
    pNVar1 = pNVar1 + 4;
    this = (QList<spappframework::_ModuleInfo> *)
           spappframework::_ModuleInfo::_ModuleInfo(this_00,*(_ModuleInfo **)pNVar1);
    *(_ModuleInfo **)param_1 = this_00;
  }
  return this;
}
