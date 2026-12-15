// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41972108、FUN_4195ff1a、QEvent::QEvent、FUN_41969706、QEvent::~QEvent，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_4196a29c，根据条件分支处理。
// 名称：FUN_4196a25c
// 地址：0x4196a25c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196a25c(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  bool bVar9;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar6 = *(int *)(param_1 + 0xd4);
  iVar8 = param_1 + 0xd4;
  iVar4 = *(int *)(iVar6 + 8);
  iVar3 = *(int *)(iVar6 + 0xc) - iVar4;
  if (0 < iVar3) {
    piVar2 = (int *)(iVar6 + 0x10 + iVar4 * 4);
    piVar5 = (int *)(iVar6 + 0x10 + (iVar3 + iVar4) * 4);
    do {
      bVar9 = piVar2 == piVar5;
      piVar5 = piVar5 + -1;
      if (bVar9) goto LAB_4196a29c;
    } while (*piVar5 != param_2);
    iVar3 = (int)piVar5 - (int)piVar2;
    if (iVar3 != -4) {
      piVar2 = (int *)FUN_41972108(iVar8);
      if (*piVar2 != param_2) {
        puVar1 = (undefined4 *)FUN_4195ff1a(iVar8,(iVar3 >> 2) + 1);
        FUN_4196a25c(param_1,*puVar1,param_3);
      }
      if (param_3 == 0) {
        QEvent::QEvent((QEvent *)&local_2c,0xbd);
        FUN_41969706(param_1,param_2,(QEvent *)&local_2c);
        QEvent::~QEvent((QEvent *)&local_2c);
      }
      FUN_4197212e(iVar8);
      if (param_3 != 0) {
        return;
      }
      iVar3 = FUN_4195ffbe(iVar8);
      if (iVar3 == 0) {
        puVar1 = (undefined4 *)FUN_41972108(iVar8);
        uVar7 = *puVar1;
        QEvent::QEvent((QEvent *)&local_2c,0xbc);
        FUN_41969706(param_1,uVar7,(QEvent *)&local_2c);
        QEvent::~QEvent((QEvent *)&local_2c);
        return;
      }
      return;
    }
  }
LAB_4196a29c:
  local_2c = 1;
  uStack_28 = 0x42d;
  local_24 =
  "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsscene.cpp";
  local_20 = "void QGraphicsScenePrivate::ungrabKeyboard(QGraphicsItem*, bool)";
  local_1c = "default";
  QMessageLogger::warning((char *)&local_2c,"QGraphicsItem::ungrabKeyboard: not a keyboard grabber")
  ;
  return;
}
