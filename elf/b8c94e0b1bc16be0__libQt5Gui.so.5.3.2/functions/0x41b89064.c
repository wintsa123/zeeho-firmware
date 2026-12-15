// 功能：实现 save：设置、写入或发送数据；调用 QPainter::save、QMessageLogger::warning、FUN_41b88ca8、FUN_41b8f19c、operator_new，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：save
// 地址：0x41b89064
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::save() */

void __thiscall QPainter::save(QPainter *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  QPainterState *this_00;
  int iVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  QPainterState *pQVar7;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar3 = *(int *)this;
  if (*(int *)(iVar3 + 0x58) == 0) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = '+';
    local_2c[5] = '\x06';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_20 = "void QPainter::save()";
    local_1c = "default";
    QMessageLogger::warning(local_2c,"QPainter::save: Painter not active");
  }
  else {
    piVar4 = *(int **)(iVar3 + 0x60);
    iVar5 = iVar3 + 0xc;
    if (piVar4 == (int *)0x0) {
      FUN_41b88ca8(iVar3,*(undefined4 *)(iVar3 + 8));
      puVar1 = (undefined4 *)FUN_41b8f19c(iVar5);
      pQVar7 = (QPainterState *)*puVar1;
      this_00 = operator_new(0x104);
      QPainterState::QPainterState(this_00,pQVar7);
      *(QPainterState **)(iVar3 + 8) = this_00;
      *(QPainterState **)(*(int *)(iVar3 + 0x58) + 4) = this_00 + 4;
    }
    else {
      pcVar6 = *(code **)(*piVar4 + 0x58);
      puVar1 = (undefined4 *)FUN_41b8f19c(iVar5);
      uVar2 = (*pcVar6)(piVar4,*puVar1);
      *(undefined4 *)(iVar3 + 8) = uVar2;
      (**(code **)(**(int **)(iVar3 + 0x60) + 0xb4))(*(int **)(iVar3 + 0x60),uVar2);
    }
    FUN_41b8f0f0(iVar5,iVar3 + 8);
  }
  return;
}
