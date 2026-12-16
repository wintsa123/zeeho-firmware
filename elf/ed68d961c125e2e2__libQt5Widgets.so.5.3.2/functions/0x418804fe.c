// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetEffectSourcePrivate::boundingRect、QMessageLogger::warning、QPainter::worldTransform、QTransform::mapRect、FUN_41876aaa，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418804fe
// 地址：0x418804fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418804fe(int param_1,int param_2)

{
  int iVar1;
  int local_44 [3];
  int local_38;
  int local_34 [4];
  int local_24;
  int local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x58) == 0) {
      local_24 = 1;
      local_20 = 0x14e8;
      local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qwidget.cpp";
      local_18 =
      "virtual QRectF QWidgetEffectSourcePrivate::boundingRect(Qt::CoordinateSystem) const";
      local_14 = "default";
      QMessageLogger::warning
                ((char *)&local_24,
                 "QGraphicsEffectSource::boundingRect: Not yet implemented, lacking device context")
      ;
      local_44[0] = 0;
    }
    else {
      QPainter::worldTransform();
      iVar1 = *(int *)(*(int *)(param_1 + 0x54) + 0x14);
      local_1c = (char *)(*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10));
      local_18 = (char *)(*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14));
      local_24 = param_2;
      local_20 = param_2;
      QTransform::mapRect((QRect *)local_34);
      FUN_41876aaa(local_44,(QRect *)local_34);
    }
    local_24 = local_44[0];
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x54) + 0x14);
    local_44[2] = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
    local_38 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
    local_44[0] = 0;
    local_44[1] = 0;
    FUN_41876aaa(local_34,local_44);
    local_24 = local_34[0];
  }
  return local_24;
}
