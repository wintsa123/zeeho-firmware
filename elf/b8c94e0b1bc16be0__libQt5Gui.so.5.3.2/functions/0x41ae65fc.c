// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObjectPrivate::QObjectPrivate、QSurfaceFormat::QSurfaceFormat、QIcon::QIcon、QRegion::QRegion、QCursor::QCursor，操作全局量 PTR_FUN_41ae6790_1_41bf1200，读写参数对象字段。
// 名称：FUN_41ae65fc
// 地址：0x41ae65fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate *
FUN_41ae65fc(QObjectPrivate *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 1;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined ***)param_1 = &PTR_FUN_41ae6790_1_41bf1200;
  *(undefined2 *)(param_1 + 0x50) = 0;
  QSurfaceFormat::QSurfaceFormat((QSurfaceFormat *)(param_1 + 0x54));
  *(undefined4 **)(param_1 + 0x58) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x5c) = &QArrayData::shared_null;
  QIcon::QIcon((QIcon *)(param_1 + 0x60));
  *(undefined4 *)(param_1 + 0x8c) = 0x3f800000;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined2 *)(param_1 + 0x7c) = 1;
  *(undefined4 *)(param_1 + 0x80) = 1;
  param_1[0x84] = (QObjectPrivate)0x1;
  *(undefined4 *)(param_1 + 0x88) = 0;
  QRegion::QRegion((QRegion *)(param_1 + 0x90));
  *(undefined4 *)(param_1 + 0x9c) = 0xffffff;
  *(undefined4 *)(param_1 + 0xa0) = 0xffffff;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xac) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  param_1[0xb8] = (QObjectPrivate)0x0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  QCursor::QCursor((QCursor *)(param_1 + 200),0,extraout_r2,0xffffff,param_4);
  param_1[0xcc] = (QObjectPrivate)0x0;
  param_1[0x10] = (QObjectPrivate)((byte)param_1[0x10] | 0x40);
  return param_1;
}
