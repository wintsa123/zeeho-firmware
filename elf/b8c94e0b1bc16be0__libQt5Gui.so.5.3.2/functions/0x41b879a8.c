// 功能：QPainter：重置 Transform。
// 名称：resetTransform
// 地址：0x41b879a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::resetTransform() */

void __thiscall QPainter::resetTransform(QPainter *this)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_44;
  undefined4 uStack_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  iVar4 = *(int *)this;
  if (*(int *)(iVar4 + 0x58) == 0) {
    local_44 = 1;
    uStack_40 = 0x200d;
    local_3c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_38 = "void QPainter::resetTransform()";
    local_34 = "default";
    QMessageLogger::warning((char *)&local_44,"QPainter::resetMatrix: Painter not active");
  }
  else {
    piVar1 = *(int **)(iVar4 + 0x4c);
    iVar5 = *(int *)(iVar4 + 8);
    iVar3 = *piVar1;
    *(undefined4 *)(iVar5 + 0xd4) = 0;
    *(undefined4 *)(iVar5 + 0xd8) = 0;
    *(undefined4 *)(iVar5 + 0xc4) = 0;
    *(undefined4 *)(iVar5 + 200) = 0;
    uVar2 = (**(code **)(iVar3 + 0x10))(piVar1,1);
    *(undefined4 *)(iVar5 + 0xdc) = uVar2;
    iVar3 = *(int *)(iVar4 + 8);
    *(undefined4 *)(iVar3 + 0xcc) = uVar2;
    uVar2 = (**(code **)(**(int **)(iVar4 + 0x4c) + 0x10))(*(int **)(iVar4 + 0x4c),2);
    *(undefined4 *)(iVar3 + 0xe0) = uVar2;
    iVar3 = *(int *)(iVar4 + 8);
    *(undefined4 *)(iVar3 + 0xd0) = uVar2;
    QTransform::QTransform((QTransform *)&local_44);
    QTransform::operator=((QTransform *)(iVar3 + 0x40),(QTransform *)&local_44);
    setMatrixEnabled(SUB41(this,0));
    setViewTransformEnabled(this,false);
    if (*(int **)(iVar4 + 0x60) == (int *)0x0) {
      *(uint *)(*(int *)(iVar4 + 8) + 4) = *(uint *)(*(int *)(iVar4 + 8) + 4) | 0x40;
    }
    else {
      (**(code **)(**(int **)(iVar4 + 0x60) + 0x94))();
    }
  }
  return;
}
