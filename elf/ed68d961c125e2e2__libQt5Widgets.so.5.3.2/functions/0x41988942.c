// 功能：QGraphicsAnchor：设置 Spacing。
// 名称：setSpacing
// 地址：0x41988942
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsAnchor::setSpacing(float) */

void QGraphicsAnchor::setSpacing(float param_1)

{
  int in_r0;
  int iVar1;
  char local_1c [8];
  char *local_14;

  iVar1 = *(int *)(in_r0 + 4);
  if (*(int *)(iVar1 + 0x44) == 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = ']';
    local_1c[5] = '\0';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsanchorlayout_p.cpp"
    ;
    QMessageLogger::warning
              (local_1c,"QGraphicsAnchor::setSpacing: The anchor does not exist.",1,"default",iVar1)
    ;
  }
  else if ((-1 < (int)((uint)*(byte *)(iVar1 + 0x50) << 0x1f)) ||
          (*(float *)(iVar1 + 0x4c) != param_1)) {
    *(float *)(iVar1 + 0x4c) = param_1;
    *(byte *)(iVar1 + 0x50) = *(byte *)(iVar1 + 0x50) | 1;
    (**(code **)(**(int **)(*(int *)(iVar1 + 0x40) + 0x5c) + 0x18))();
  }
  return;
}
