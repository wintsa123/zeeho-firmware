// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGraphicsAnchorLayout::addAnchor、QGraphicsLayoutItem::parentLayoutItem、FUN_419853dc、FUN_41963196、FUN_4198596a，使用字符串 "QGraphicsAnchorLayout::addAnchor(): Cannot an…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41985aa8
// 地址：0x41985aa8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41985aa8(int param_1,QGraphicsLayoutItem *param_2,int param_3,QGraphicsLayoutItem *param_4,
            int param_5,float *param_6)

{
  float *pfVar1;
  QGraphicsLayoutItem *pQVar2;
  void *pvVar3;
  QGraphicsAnchor *this;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  QGraphicsLayoutItem *this_00;
  QGraphicsAnchorLayout *pQVar8;
  float fVar9;
  QGraphicsLayoutItem *local_44;
  int local_40;
  QGraphicsLayoutItem *local_3c [2];
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  pfVar1 = param_6;
  local_44 = param_4;
  local_40 = param_3;
  local_3c[0] = param_2;
  if ((param_2 == (QGraphicsLayoutItem *)0x0) || (param_4 == (QGraphicsLayoutItem *)0x0)) {
    local_34[4] = 'f';
    local_34[5] = '\x06';
    local_34[6] = '\0';
    local_34[7] = '\0';
    pcVar4 = "QGraphicsAnchorLayout::addAnchor(): Cannot anchor NULL items";
  }
  else if (param_2 == param_4) {
    local_34[4] = 'l';
    local_34[5] = '\x06';
    local_34[6] = '\0';
    local_34[7] = '\0';
    pcVar4 = "QGraphicsAnchorLayout::addAnchor(): Cannot anchor the item to itself";
  }
  else if (2 < param_3 == 2 < param_5) {
    this_00 = *(QGraphicsLayoutItem **)(param_1 + 0x5c);
    pQVar2 = (QGraphicsLayoutItem *)QGraphicsLayoutItem::parentLayoutItem(this_00);
    if ((local_3c[0] != pQVar2) && (local_44 != pQVar2)) {
      if (local_3c[0] != this_00) {
        iVar5 = *(int *)(param_1 + 0xa8);
        piVar6 = (int *)(iVar5 + *(int *)(iVar5 + 0xc) + *(int *)(iVar5 + 4) * 4);
        do {
          if ((int *)(iVar5 + *(int *)(iVar5 + 0xc)) == piVar6) {
            FUN_419853dc(param_1);
            FUN_41963196(param_1,local_3c[0]);
            break;
          }
          piVar6 = piVar6 + -1;
        } while (local_3c[0] != (QGraphicsLayoutItem *)*piVar6);
      }
      if (local_44 != this_00) {
        iVar5 = *(int *)(param_1 + 0xa8);
        piVar6 = (int *)(iVar5 + *(int *)(iVar5 + 0xc) + *(int *)(iVar5 + 4) * 4);
        do {
          if ((int *)(iVar5 + *(int *)(iVar5 + 0xc)) == piVar6) {
            FUN_419853dc(param_1);
            FUN_41963196(param_1,local_44);
            break;
          }
          piVar6 = piVar6 + -1;
        } while (local_44 != (QGraphicsLayoutItem *)*piVar6);
      }
      FUN_4198596a(param_1,local_3c[0],local_40);
      FUN_4198596a(param_1,local_44,param_5);
      FUN_41982ec0(param_1,local_3c,&local_40,&local_44,&param_5);
      pvVar3 = operator_new(0x40);
      FUN_419865f0();
      if (*(int *)((int)pvVar3 + 0x38) == 0) {
        pQVar8 = *(QGraphicsAnchorLayout **)(param_1 + 0x5c);
        this = operator_new(8);
        QGraphicsAnchor::QGraphicsAnchor(this,pQVar8);
        iVar5 = *(int *)(this + 4);
        *(QGraphicsAnchor **)((int)pvVar3 + 0x38) = this;
        *(void **)(iVar5 + 0x44) = pvVar3;
      }
      uVar7 = *(undefined4 *)((int)pvVar3 + 0x38);
      FUN_419852b8(param_1,local_3c[0],local_40,local_44,param_5,pvVar3);
      if (pfVar1 == (float *)0x0) {
        if ((local_3c[0] != this_00) && (local_44 != this_00)) {
          if (local_40 < 3) {
            iVar5 = local_40;
          }
          else {
            iVar5 = local_40 + -3;
          }
          if ((iVar5 != 1) && (iVar5 = FUN_41982e98(), iVar5 == param_5)) {
            QGraphicsAnchor::unsetSpacing();
            return uVar7;
          }
        }
        fVar9 = 0.0;
      }
      else {
        fVar9 = *pfVar1;
      }
      QGraphicsAnchor::setSpacing(fVar9);
      return uVar7;
    }
    local_34[4] = 'y';
    local_34[5] = '\x06';
    local_34[6] = '\0';
    local_34[7] = '\0';
    pcVar4 =
    "QGraphicsAnchorLayout::addAnchor(): You cannot add the parent of the layout to the layout.";
  }
  else {
    local_34[4] = 'r';
    local_34[5] = '\x06';
    local_34[6] = '\0';
    local_34[7] = '\0';
    pcVar4 = "QGraphicsAnchorLayout::addAnchor(): Cannot anchor edges of different orientations";
  }
  local_24 = "default";
  local_28 =
  "QGraphicsAnchor* QGraphicsAnchorLayoutPrivate::addAnchor(QGraphicsLayoutItem*, Qt::AnchorPoint, QGraphicsLayoutItem*, Qt::AnchorPoint, qreal*)"
  ;
  local_2c =
  "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsanchorlayout_p.cpp"
  ;
  local_34[0] = '\x01';
  local_34[1] = '\0';
  local_34[2] = '\0';
  local_34[3] = '\0';
  QMessageLogger::warning(local_34,pcVar4);
  return 0;
}
