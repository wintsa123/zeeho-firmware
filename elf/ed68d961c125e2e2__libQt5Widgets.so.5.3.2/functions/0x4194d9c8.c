// 功能：QTableWidget：查找 Items。
// 名称：findItems
// 地址：0x4194d9c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::findItems(QString const&, QFlags<Qt::MatchFlag>) const */

undefined4 *
QTableWidget::findItems
          (undefined4 *param_1,QTableWidget *param_2,QString *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  int *piVar8;
  uint *local_60;
  int local_5c;
  QVariant aQStack_58 [16];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38 [5];

  iVar5 = *(int *)(param_2 + 4);
  local_60 = &QListData::shared_null;
  for (iVar7 = 0; iVar1 = columnCount(param_2), iVar7 < iVar1; iVar7 = iVar7 + 1) {
    piVar8 = *(int **)(iVar5 + 0x18c);
    pcVar6 = *(code **)(*piVar8 + 0xa4);
    piVar2 = (int *)QAbstractItemView::model((QAbstractItemView *)param_2);
    local_48 = 0xffffffff;
    uStack_44 = 0xffffffff;
    local_40 = 0;
    uStack_3c = 0;
    (**(code **)(*piVar2 + 0x30))(local_38,piVar2,0,iVar7,&local_48);
    ::QVariant::QVariant(aQStack_58,param_3);
    (*pcVar6)(&local_5c,piVar8,local_38,0,aQStack_58,0xffffffff,param_4);
    if (*(int *)(local_5c + 0xc) != *(int *)(local_5c + 8)) {
      if (local_60[3] == local_60[2]) {
        FUN_4194f6fe((QListData *)&local_60,&local_5c);
      }
      else {
        if (*local_60 < 2) {
          uVar3 = QListData::append((QListData *)&local_60);
        }
        else {
          uVar3 = FUN_419207ec((QListData *)&local_60,0x7fffffff,
                               *(int *)(local_5c + 0xc) - *(int *)(local_5c + 8));
        }
        FUN_4194c18c(uVar3,local_60 + local_60[3] + 4,local_5c + 0x10 + *(int *)(local_5c + 8) * 4);
      }
    }
    FUN_418cdada(&local_5c);
    ::QVariant::~QVariant(aQStack_58);
  }
  *param_1 = &QListData::shared_null;
  iVar7 = 0;
  while( true ) {
    if ((int)(local_60[3] - local_60[2]) <= iVar7) break;
    uVar3 = FUN_4194f64c(*(undefined4 *)(iVar5 + 0x18c));
    uVar4 = FUN_419351da(&local_60,iVar7);
    local_38[0] = FUN_4194c498(uVar3,uVar4);
    FUN_4194fd8a(param_1,local_38);
    iVar7 = iVar7 + 1;
  }
  FUN_418cdada(&local_60);
  return param_1;
}
