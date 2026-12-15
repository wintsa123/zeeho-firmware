// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QSurfaceFormat::~QSurfaceFormat、QObjectPrivate::~QObjectPrivate，操作全局量 PTR_FUN_41ae6b40_1_41bf123c，读写参数对象字段，返回处理结果。
// 名称：FUN_41ae6b40
// 地址：0x41ae6b40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_41ae6b40(QObjectPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41ae6b40_1_41bf123c;
  QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)(param_1 + 0x4c));
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
