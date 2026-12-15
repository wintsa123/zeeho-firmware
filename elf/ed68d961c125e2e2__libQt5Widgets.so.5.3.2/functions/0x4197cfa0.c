// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRegion::~QRegion、QCursor::~QCursor、QPixmap::~QPixmap、QBrush::~QBrush、FUN_4186e0b6，操作全局量 PTR_FUN_4197cfa0_1_41a2f864、PTR_FUN_41906cb4_1_41a2c09c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4197cfa0
// 地址：0x4197cfa0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4197cfa0(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &PTR_FUN_4197cfa0_1_41a2f864;
  QRegion::~QRegion((QRegion *)(param_1 + 0xc4));
  QRegion::~QRegion((QRegion *)(param_1 + 0xbe));
  QCursor::~QCursor((QCursor *)(param_1 + 0xbb));
  QRegion::~QRegion((QRegion *)(param_1 + 0xba));
  QPixmap::~QPixmap((QPixmap *)(param_1 + 0xb4));
  QBrush::~QBrush((QBrush *)(param_1 + 0xb3));
  QBrush::~QBrush((QBrush *)(param_1 + 0xb2));
  iVar1 = FUN_4186e0b6(param_1[0xb1]);
  if (iVar1 == 0) {
    FUN_41977074(param_1[0xb1]);
  }
  FUN_4186e0e4(param_1 + 0xa7);
  QMouseEvent::~QMouseEvent((QMouseEvent *)(param_1 + 0x90));
  *param_1 = &PTR_FUN_41906cb4_1_41a2c09c;
  if ((int *)param_1[0x62] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x62] + 0x10))();
  }
  FUN_418ddac8(param_1);
  return param_1;
}
