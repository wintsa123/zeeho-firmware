// 功能：构造 QSplitter 对象。
// 名称：QSplitter
// 地址：0x418f4470
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::QSplitter(Qt::Orientation, QWidget*) */

QSplitter * __thiscall QSplitter::QSplitter(QSplitter *this,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x140);
  FUN_418dd640();
  *puVar1 = &PTR_FUN_418f60dc_1_41a2b1e8;
  puVar1[0x49] = 0;
  puVar1[0x4a] = 0;
  *(undefined2 *)(puVar1 + 0x4f) = 0;
  puVar1[0x4b] = &QListData::shared_null;
  puVar1[0x4d] = 0x10101;
  puVar1[0x4e] = 0xffffffff;
  QFrame::QFrame((QFrame *)this,puVar1,param_3);
  *(undefined ***)this = &PTR_metaObject_41a324f4;
  *(undefined ***)(this + 8) = &PTR__QSplitter_41a325c8;
  *(undefined4 *)(*(int *)(this + 4) + 0x130) = param_2;
  FUN_418f420e();
  return this;
}
