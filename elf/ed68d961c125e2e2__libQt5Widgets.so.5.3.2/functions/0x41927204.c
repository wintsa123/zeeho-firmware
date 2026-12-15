// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418ec728、FUN_4192985c、QRegion::~QRegion、FUN_4186e0ca、QPersistentModelIndex::~QPersistentModelIndex，操作全局量 PTR_FUN_41927204_1_41a2ce40、PTR_FUN_41906cb4_1_41a2c09c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41927204
// 地址：0x41927204
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41927204(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41927204_1_41a2ce40;
  FUN_418ec728(param_1 + 0xa6);
  FUN_418ec728(param_1 + 0xa5);
  FUN_4192985c(param_1 + 0x9f);
  FUN_418ec728(param_1 + 0x9c);
  FUN_418ec728(param_1 + 0x9b);
  FUN_418ec728(param_1 + 0x9a);
  FUN_418ec728(param_1 + 0x99);
  QRegion::~QRegion((QRegion *)(param_1 + 0x96));
  FUN_418ec728(param_1 + 0x8f);
  FUN_4186e0ca(param_1 + 0x88);
  QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)(param_1 + 0x7d));
  QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)(param_1 + 0x7c));
  QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)(param_1 + 0x73));
  QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)(param_1 + 0x72));
  FUN_41873d10(param_1 + 0x70);
  FUN_419297a0(param_1 + 0x6f);
  FUN_41929770(param_1 + 0x6e);
  FUN_4186e0e4(param_1 + 0x68);
  FUN_41929e46(param_1 + 0x67);
  FUN_41929e46(param_1 + 0x66);
  FUN_4186e0e4(param_1 + 100);
  *param_1 = &PTR_FUN_41906cb4_1_41a2c09c;
  if ((int *)param_1[0x62] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x62] + 0x10))();
  }
  FUN_418ddac8(param_1);
  return param_1;
}
