// 功能：QPainter：设置 Clipping。
// 名称：setClipping
// 地址：0x41b89b42
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::setClipping(bool) */

void __thiscall QPainter::setClipping(QPainter *this,bool param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar7 = *(int *)this;
  if (*(int *)(iVar7 + 0x58) == 0) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = -0x5f;
    local_2c[5] = '\t';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_20 = "void QPainter::setClipping(bool)";
    local_1c = "default";
    QMessageLogger::warning
              (local_2c,"QPainter::setClipping: Painter not active, state will be reset by begin");
  }
  else {
    uVar1 = hasClipping(this);
    if (uVar1 != param_1) {
      if (param_1 != 0) {
        iVar4 = *(int *)(iVar7 + 8);
        puVar5 = *(uint **)(iVar4 + 0x3c);
        uVar1 = puVar5[2];
        if (puVar5[3] == uVar1) {
          return;
        }
        if (1 < *puVar5) {
          uVar3 = QListData::detach(iVar4 + 0x3c);
          iVar6 = *(int *)(iVar4 + 0x3c);
          FUN_41b884f4(iVar6 + 0x10 + *(int *)(iVar6 + 8) * 4,
                       iVar6 + 0x10 + *(int *)(iVar6 + 0xc) * 4,puVar5 + uVar1 + 4);
          iVar6 = FUN_41ad6ab4(uVar3);
          if (iVar6 == 0) {
            FUN_41b86b18(uVar3);
          }
        }
        if (*(int *)(*(int *)(*(int *)(iVar4 + 0x3c) + *(int *)(*(int *)(iVar4 + 0x3c) + 0xc) * 4 +
                             0xc) + 0x30) == 0) {
          return;
        }
      }
      iVar4 = *(int *)(iVar7 + 8);
      piVar2 = *(int **)(iVar7 + 0x60);
      *(byte *)(iVar4 + 0xe8) = *(byte *)(iVar4 + 0xe8) & 0xfb | param_1 << 2;
      if (piVar2 == (int *)0x0) {
        *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 0x800;
        FUN_41b88ca8(iVar7);
      }
      else {
        (**(code **)(*piVar2 + 0x78))();
      }
    }
  }
  return;
}
