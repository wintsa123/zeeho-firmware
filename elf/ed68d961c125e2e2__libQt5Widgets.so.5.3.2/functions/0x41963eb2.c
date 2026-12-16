// 功能：实现 insertItem：设置、写入或发送数据；调用 QGraphicsLinearLayout::insertItem、FUN_41963196、FUN_41963d1a、QGridLayoutEngine::insertOrRemoveRows、FUN_41963d32，使用字符串 "QGraphicsLinearLayout::insertItem: cannot ins…"，并访问全局量 PTR_LAB_41980e4a_1_41a28180，根据条件分支处理。
// 名称：insertItem
// 地址：0x41963eb2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLinearLayout::insertItem(int, QGraphicsLayoutItem*) */

void __thiscall
QGraphicsLinearLayout::insertItem
          (QGraphicsLinearLayout *this,int param_1,QGraphicsLayoutItem *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  QGridLayoutItem *pQVar4;
  char *pcVar5;
  int iVar6;
  int local_44 [2];
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  local_44[0] = param_1;
  if (param_2 == (QGraphicsLayoutItem *)0x0) {
    local_3c[4] = '\x14';
    local_3c[5] = '\x01';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    pcVar5 = "QGraphicsLinearLayout::insertItem: cannot insert null item";
  }
  else {
    if (this != (QGraphicsLinearLayout *)param_2) {
      iVar6 = *(int *)(this + 4);
      FUN_41963196(iVar6,param_2);
      FUN_41963d1a(iVar6,local_44);
      QGridLayoutEngine::insertOrRemoveRows
                ((QGridLayoutItem *)(iVar6 + 0x90),local_44[0],1,*(undefined4 *)(iVar6 + 0x88));
      iVar1 = local_44[0];
      uVar2 = FUN_41963d32(iVar6,local_44[0]);
      uVar3 = FUN_41963d4e(iVar6,iVar1);
      pQVar4 = operator_new(0x24);
      QGridLayoutItem::QGridLayoutItem(pQVar4,uVar2,uVar3,1,1,0);
      *(QGraphicsLayoutItem **)(pQVar4 + 0x20) = param_2;
      *(undefined ***)pQVar4 = &PTR_LAB_41980e4a_1_41a28180;
      QGridLayoutEngine::insertItem((QGridLayoutItem *)(iVar6 + 0x90),(int)pQVar4);
      (**(code **)(*(int *)this + 0x18))(this);
      return;
    }
    local_3c[4] = '\x18';
    local_3c[5] = '\x01';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    pcVar5 = "QGraphicsLinearLayout::insertItem: cannot insert itself";
  }
  local_2c = "default";
  local_30 = "void QGraphicsLinearLayout::insertItem(int, QGraphicsLayoutItem*)";
  local_34 =
  "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicslinearlayout.cpp"
  ;
  local_3c[0] = '\x01';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  QMessageLogger::warning(local_3c,pcVar5);
  return;
}
