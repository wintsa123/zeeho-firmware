// 功能：QPainter：设置 ClipPath。
// 名称：setClipPath
// 地址：0x41b89f0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::setClipPath(QPainterPath const&, Qt::ClipOperation) */

void __thiscall QPainter::setClipPath(QPainter *this,QPainterPath *param_1,uint param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char local_84 [4];
  undefined4 uStack_80;
  char *local_7c;
  char *local_78;
  char *local_74;
  uint local_54;
  QPainterPath aQStack_50 [4];
  QRegion aQStack_4c [4];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar3 = *(int *)this;
  if (*(int *)(iVar3 + 0x58) == 0) {
    local_84[0] = '\x01';
    local_84[1] = '\0';
    local_84[2] = '\0';
    local_84[3] = '\0';
    uStack_80 = 0xcae;
    local_7c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_78 = "void QPainter::setClipPath(const QPainterPath&, Qt::ClipOperation)";
    local_74 = "default";
    QMessageLogger::warning(local_84,"QPainter::setClipPath: Painter not active");
  }
  else {
    iVar2 = *(int *)(iVar3 + 8);
    if ((-1 < (int)((uint)*(byte *)(iVar2 + 0xe8) << 0x1d)) && (param_3 != 0)) {
      param_3 = 1;
    }
    piVar1 = *(int **)(iVar3 + 0x60);
    if (piVar1 == (int *)0x0) {
      if ((*(int *)(iVar2 + 0x34) == 0) && (param_3 == 2)) {
        param_3 = 1;
      }
      QPainterPath::operator=((QPainterPath *)(iVar2 + 0x30),param_1);
      iVar2 = *(int *)(iVar3 + 8);
      *(uint *)(iVar2 + 0x34) = param_3;
      if (param_3 < 2) {
        FUN_41b8ee40(iVar2 + 0x3c);
      }
      iVar2 = *(int *)(iVar3 + 8);
      local_84[0] = '\x01';
      local_84[1] = '\0';
      local_84[2] = '\0';
      local_84[3] = '\0';
      FUN_41aee078(&uStack_80,iVar2 + 0x6c);
      local_54 = param_3;
      QPainterPath::QPainterPath(aQStack_50,param_1);
      QRegion::QRegion(aQStack_4c);
      local_48 = 0;
      uStack_44 = 0;
      local_38 = 0;
      local_34 = 0;
      local_40 = 0xffffffff;
      uStack_3c = 0xffffffff;
      local_30 = 0;
      local_2c = 0;
      FUN_41b8eff2(iVar2 + 0x3c,local_84);
      FUN_41b8edec(local_84);
      iVar2 = *(int *)(iVar3 + 8);
      *(byte *)(iVar2 + 0xe8) = *(byte *)(iVar2 + 0xe8) | 4;
      *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x900;
      FUN_41b88ca8(iVar3);
    }
    else {
      *(byte *)(iVar2 + 0xe8) = *(byte *)(iVar2 + 0xe8) | 4;
      (**(code **)(*piVar1 + 0x74))(piVar1,param_1,param_3);
      if (param_3 < 2) {
        FUN_41b8ee40(*(int *)(iVar3 + 8) + 0x3c);
      }
      iVar2 = *(int *)(iVar3 + 8);
      local_84[0] = '\x01';
      local_84[1] = '\0';
      local_84[2] = '\0';
      local_84[3] = '\0';
      FUN_41aee078(&uStack_80,iVar2 + 0x6c);
      local_54 = param_3;
      QPainterPath::QPainterPath(aQStack_50,param_1);
      QRegion::QRegion(aQStack_4c);
      local_48 = 0;
      uStack_44 = 0;
      local_38 = 0;
      local_34 = 0;
      local_40 = 0xffffffff;
      uStack_3c = 0xffffffff;
      local_30 = 0;
      local_2c = 0;
      FUN_41b8eff2(iVar2 + 0x3c,local_84);
      FUN_41b8edec(local_84);
      *(uint *)(*(int *)(iVar3 + 8) + 0x34) = param_3;
    }
  }
  return;
}
