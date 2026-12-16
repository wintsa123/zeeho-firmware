// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QCursor::~QCursor、FUN_41ad7864、QRegion::~QRegion、QIcon::~QIcon、FUN_41ad6ade，操作全局量 PTR_FUN_41ae6790_1_41bf1200，读写参数对象字段，返回处理结果。
// 名称：FUN_41ae6790
// 地址：0x41ae6790
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_41ae6790(QObjectPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41ae6790_1_41bf1200;
  QCursor::~QCursor((QCursor *)(param_1 + 200));
  FUN_41ad7864(param_1 + 0xbc);
  QRegion::~QRegion((QRegion *)(param_1 + 0x90));
  QIcon::~QIcon((QIcon *)(param_1 + 0x60));
  FUN_41ad6ade(param_1 + 0x5c);
  FUN_41ad6ade(param_1 + 0x58);
  QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)(param_1 + 0x54));
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
