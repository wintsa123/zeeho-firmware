// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsItemPrivate::effectiveBoundingRect、FUN_41966762，读写参数对象字段，返回处理结果。
// 名称：FUN_419667f8
// 地址：0x419667f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_419667f8(int param_1)

{
  undefined4 *puVar1;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  QGraphicsItemPrivate::effectiveBoundingRect
            (*(QGraphicsItemPrivate **)(param_1 + 4),(QGraphicsItem *)0x0);
  local_28 = extraout_s0;
  local_24 = extraout_s1;
  local_20 = extraout_s2;
  local_1c = extraout_s3;
  puVar1 = (undefined4 *)FUN_41966762(&local_28);
  return *puVar1;
}
