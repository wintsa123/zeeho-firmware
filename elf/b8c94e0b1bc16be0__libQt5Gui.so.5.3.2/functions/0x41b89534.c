// 功能：实现 end：处理相关业务逻辑；调用 QPainter::end、QMessageLogger::warning、FUN_41b894b4、QPaintEngine::setPaintDevice、FUN_41b8865c，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：end
// 地址：0x41b89534
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::end() */

undefined4 __thiscall QPainter::end(QPainter *this)

{
  undefined4 uVar1;
  QPaintEngine *this_00;
  int iVar2;
  short sVar3;
  int *piVar4;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar2 = *(int *)this;
  piVar4 = *(int **)(iVar2 + 0x58);
  if (piVar4 == (int *)0x0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = 'Z';
    local_24[5] = '\a';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_18 = "bool QPainter::end()";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QPainter::end: Painter not active, aborted");
    uVar1 = 0;
  }
  else {
    if (1 < *(uint *)(iVar2 + 0x48)) {
      FUN_41b894b4(iVar2);
      return 1;
    }
    if ((int)((uint)*(byte *)(piVar4 + 3) << 0x1f) < 0) {
      uVar1 = (**(code **)(*piVar4 + 0xc))(piVar4,this);
      this_00 = *(QPaintEngine **)(iVar2 + 0x58);
      *(undefined4 *)(this_00 + 4) = 0;
      sVar3 = *(short *)(*(int *)(iVar2 + 0x4c) + 4) + -1;
      *(short *)(*(int *)(iVar2 + 0x4c) + 4) = sVar3;
      if (sVar3 == 0) {
        QPaintEngine::setPaintDevice(this_00,(QPaintDevice *)0x0);
        *(byte *)(*(int *)(iVar2 + 0x58) + 0xc) = *(byte *)(*(int *)(iVar2 + 0x58) + 0xc) & 0xfe;
      }
    }
    else {
      uVar1 = 1;
    }
    if (1 < *(int *)(*(int *)(iVar2 + 0xc) + 4)) {
      local_24[0] = '\x01';
      local_24[1] = '\0';
      local_24[2] = '\0';
      local_24[3] = '\0';
      local_24[4] = 'r';
      local_24[5] = '\a';
      local_24[6] = '\0';
      local_24[7] = '\0';
      local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
      local_18 = "bool QPainter::end()";
      local_14 = "default";
      QMessageLogger::warning(local_24,"QPainter::end: Painter ended with %d saved states");
    }
    if ((int)((uint)*(byte *)(*(int **)(iVar2 + 0x58) + 3) << 0x1e) < 0) {
      (**(code **)(**(int **)(iVar2 + 0x58) + 4))();
    }
    if (*(int **)(iVar2 + 0x5c) != (int *)0x0) {
      (**(code **)(**(int **)(iVar2 + 0x5c) + 4))();
      *(undefined4 *)(iVar2 + 0x5c) = 0;
    }
    if (*(int *)(iVar2 + 0x60) != 0) {
      *(undefined4 *)(iVar2 + 0x60) = 0;
    }
  }
  FUN_41b8865c(iVar2);
  return uVar1;
}
