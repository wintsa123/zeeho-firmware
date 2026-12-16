// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGraphicsItemEffectSourcePrivate::deviceRect、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4195f5b0
// 地址：0x4195f5b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4195f5b0(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  if ((*(int *)(param_2 + 0x58) == 0) ||
     (iVar1 = *(int *)(*(int *)(param_2 + 0x58) + 0x10), iVar1 == 0)) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x41;
    local_1c[5] = '\x02';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsitem_p.h";
    local_10 = "virtual QRect QGraphicsItemEffectSourcePrivate::deviceRect() const";
    local_c = "default";
    QMessageLogger::warning
              (local_1c,
               "QGraphicsEffectSource::deviceRect: Not yet implemented, lacking device context");
    *param_1 = 0;
    param_1[1] = 0;
    iVar1 = -1;
    param_1[2] = 0xffffffff;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x14);
    iVar1 = *(int *)(iVar2 + 0x1c);
    iVar3 = *(int *)(iVar2 + 0x14);
    param_1[2] = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
    iVar1 = iVar1 - iVar3;
    *param_1 = 0;
    param_1[1] = 0;
  }
  param_1[3] = iVar1;
  return param_1;
}
