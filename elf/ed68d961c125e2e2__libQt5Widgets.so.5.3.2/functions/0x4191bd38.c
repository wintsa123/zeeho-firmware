// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e0b6、QArrayData::deallocate、FUN_4186e0e4、QCursor::~QCursor、FUN_41918b20，操作全局量 PTR_FUN_4191bd38_1_41a2cb10，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4191bd38
// 地址：0x4191bd38
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4191bd38(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &PTR_FUN_4191bd38_1_41a2cb10;
  iVar1 = FUN_4186e0b6(param_1[99]);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)param_1[99],1,4);
  }
  FUN_4186e0e4(param_1 + 0x61);
  QCursor::~QCursor((QCursor *)(param_1 + 0x5e));
  FUN_41918b20(param_1);
  return param_1;
}
