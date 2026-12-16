// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41970638、QGraphicsScenePrivate::ungrabMouse、QMessageLogger::warning、FUN_41972108、FUN_4195ff1a，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_4196a904，根据条件分支处理。
// 名称：FUN_4196a808
// 地址：0x4196a808
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196a808(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int local_34 [2];
  int local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar6 = param_1 + 0xd0;
  local_34[0] = param_2;
  iVar2 = FUN_41970638(iVar6,local_34,0);
  if (iVar2 == -1) {
    local_2c[0] = 1;
    local_2c[1] = 0x3d8;
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsscene.cpp";
    local_20 = "void QGraphicsScenePrivate::ungrabMouse(QGraphicsItem*, bool)";
    local_1c = "default";
    QMessageLogger::warning((char *)local_2c,"QGraphicsItem::ungrabMouse: not a mouse grabber");
    return;
  }
  piVar3 = (int *)FUN_41972108(iVar6);
  iVar1 = local_34[0];
  if (*piVar3 != local_34[0]) {
    puVar4 = (undefined4 *)FUN_4195ff1a(iVar6,iVar2 + 1);
    FUN_4196a808(param_1,*puVar4,param_3);
  }
  if (*(int *)(*(int *)(param_1 + 200) + 0xc) != *(int *)(*(int *)(param_1 + 200) + 8)) {
    FUN_4197194a(local_2c,param_1 + 200);
    iVar2 = *(int *)(local_2c[0] + -4);
    if (iVar2 == 0) {
      if (iVar1 == 0) {
        iVar2 = 0;
        goto LAB_4196a904;
      }
    }
    else if (iVar1 == iVar2 + 8) {
LAB_4196a904:
      FUN_4196a6da(param_1,iVar2,param_3);
      return;
    }
  }
  if (param_3 == 0) {
    QEvent::QEvent((QEvent *)local_2c,0xbb);
    FUN_41969706(param_1,iVar1,(QEvent *)local_2c);
    QEvent::~QEvent((QEvent *)local_2c);
  }
  FUN_4197212e(iVar6);
  *(byte *)(param_1 + 0x69) = *(byte *)(param_1 + 0x69) & 0xf7;
  if ((param_3 == 0) && (iVar2 = FUN_4195ffbe(iVar6), iVar2 == 0)) {
    puVar4 = (undefined4 *)FUN_41972108(iVar6);
    uVar5 = *puVar4;
    QEvent::QEvent((QEvent *)local_2c,0xba);
    FUN_41969706(param_1,uVar5,(QEvent *)local_2c);
    QEvent::~QEvent((QEvent *)local_2c);
  }
  return;
}
