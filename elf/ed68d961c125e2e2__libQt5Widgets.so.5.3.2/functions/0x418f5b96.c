// 功能：实现 childEvent：处理相关业务逻辑；调用 QSplitter::childEvent、FUN_418f4716、FUN_418f60aa、FUN_418f5af8、QWidget::isVisible，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，包含循环遍历。
// 名称：childEvent
// 地址：0x418f5b96
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::childEvent(QChildEvent*) */

void __thiscall QSplitter::childEvent(QSplitter *this,QChildEvent *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  QWidget *this_00;
  void *pvVar8;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  this_00 = *(QWidget **)(param_1 + 0xc);
  if ((int)((uint)*(byte *)(*(int *)(this_00 + 4) + 0x10) << 0x1f) < 0) {
    if ((*(uint *)(*(int *)(this_00 + 0x14) + 8) & 1) == 0) {
      sVar1 = *(short *)(param_1 + 8);
      iVar2 = *(int *)(this + 4);
      if (sVar1 == 0x44) {
        if ((*(char *)(iVar2 + 0x13c) == '\0') && (iVar3 = FUN_418f4716(iVar2,this_00), iVar3 == 0))
        {
          uVar4 = FUN_418f60aa(iVar2 + 300);
          FUN_418f5af8(iVar2,uVar4,this_00,0);
        }
      }
      else if (sVar1 == 0x45) {
        if (((*(char *)(iVar2 + 0x13c) == '\0') &&
            (iVar2 = QWidget::isVisible((QWidget *)this), iVar2 != 0)) &&
           ((iVar2 = FUN_4188ab80(this_00), iVar2 == 0 ||
            (iVar2 = FUN_418739be(this_00,0x45), iVar2 == 0)))) {
          QWidget::show(this_00);
        }
      }
      else if (sVar1 == 0x47) {
        iVar7 = iVar2 + 300;
        iVar5 = FUN_418f6090(iVar7);
        for (iVar3 = 0; iVar3 < iVar5; iVar3 = iVar3 + 1) {
          puVar6 = (undefined4 *)FUN_418f609a(iVar7,iVar3);
          pvVar8 = (void *)*puVar6;
          if (*(QWidget **)((int)pvVar8 + 0x18) == this_00) {
            if (iVar3 < *(int *)(*(int *)(iVar2 + 300) + 0xc) - *(int *)(*(int *)(iVar2 + 300) + 8))
            {
              FUN_418f6294(iVar7);
              QListData::remove(iVar7);
            }
            FUN_418f607e(pvVar8);
            operator_delete(pvVar8);
            uVar4 = QWidget::isVisible((QWidget *)this);
            FUN_418f584c(iVar2,uVar4);
            return;
          }
        }
      }
    }
  }
  else if ((*(short *)(param_1 + 8) == 0x44) &&
          (iVar2 = QMetaObject::cast((QObject *)&QLayout::staticMetaObject), iVar2 != 0)) {
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = -0x39;
    local_34[5] = '\x04';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qsplitter.cpp"
    ;
    local_28 = "virtual void QSplitter::childEvent(QChildEvent*)";
    local_24 = "default";
    QMessageLogger::warning(local_34,"Adding a QLayout to a QSplitter is not supported.");
  }
  return;
}
