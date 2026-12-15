// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractItemView::model、QMetaObject::cast、QAbstractItemView::mouseMoveEvent、FUN_418c4a18、FUN_418c80c8，操作全局量 PTR_staticMetaObject_41a293e0，根据条件分支处理。
// 名称：FUN_418c7804
// 地址：0x418c7804
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c7804(QAbstractItemView *param_1,QMouseEvent *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  code *pcVar6;
  int local_50;
  int local_4c;
  undefined1 auStack_48 [8];
  undefined4 local_40;
  undefined4 uStack_3c;
  uint local_38;
  uint uStack_34;
  undefined1 auStack_30 [20];

  QAbstractItemView::model(param_1);
  iVar1 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_41a293e0);
  if (iVar1 == 0) {
    QAbstractItemView::mouseMoveEvent(param_1,param_2);
  }
  else {
    uVar5 = (uint)(byte)param_1[0x18];
    if (uVar5 == 0) {
      if (param_1[0x19] == (QAbstractItemView)0x0) {
        param_2[10] = (QMouseEvent)((byte)param_2[10] & 0xfb);
      }
      else {
        FUN_418c4a18(auStack_48,param_1,param_2);
        iVar1 = FUN_418c80c8(auStack_48);
        if (iVar1 != 0) {
          local_50 = -1;
          local_4c = -1;
          uVar2 = QAbstractItemView::model(param_1);
          FUN_418c45ae(uVar2,auStack_48,&local_50,&local_4c);
          if ((local_50 != -1) && (local_4c != -1)) {
            piVar3 = (int *)QAbstractItemView::selectionModel(param_1);
            pcVar6 = *(code **)(*piVar3 + 0x30);
            piVar4 = (int *)QAbstractItemView::model(param_1);
            local_40 = 0xffffffff;
            uStack_3c = 0xffffffff;
            local_38 = uVar5;
            uStack_34 = uVar5;
            (**(code **)(*piVar4 + 0x30))(auStack_30,piVar4,local_50,local_4c,&local_40);
            (*pcVar6)(piVar3,auStack_30,0);
          }
        }
      }
    }
  }
  return;
}
