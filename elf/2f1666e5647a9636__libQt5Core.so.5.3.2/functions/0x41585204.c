// 功能：由 QItemSelectionModel::qt_metacall（0x415854bc）转入，按元方法编号分派调用。
// 名称：FUN_41585204
// 地址：0x41585204
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41585204(QItemSelectionModel *param_1,undefined *param_2,undefined4 param_3,
                 undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined *local_14;
  undefined4 uStack_10;

  if (param_2 != (undefined *)0x0) {
    if (param_2 != (undefined *)0xa) {
      return;
    }
    puVar2 = (undefined4 *)*param_4;
    puVar4 = (undefined4 *)param_4[1];
    if (((code *)*puVar4 == QItemSelectionModel::selectionChanged) && (puVar4[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar4 == QItemSelectionModel::currentChanged) && (puVar4[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar4 == QItemSelectionModel::currentRowChanged) && (puVar4[1] == 0)) {
      *puVar2 = 2;
    }
    if ((code *)*puVar4 != QItemSelectionModel::currentColumnChanged) {
      return;
    }
    if (puVar4[1] == 0) {
      *puVar2 = 3;
      return;
    }
    return;
  }
  local_14 = param_2;
  uStack_10 = param_3;
  switch(param_3) {
  // 从参数表取出多项参数传给 selectionChanged。
  case 0:
    QItemSelectionModel::selectionChanged
              (param_1,(QItemSelection *)param_4[1],(QItemSelection *)param_4[2]);
    break;
  // 从参数表取出多项参数传给 currentChanged。
  case 1:
    QItemSelectionModel::currentChanged(param_1,(QModelIndex *)param_4[1],(QModelIndex *)param_4[2])
    ;
    break;
  // 从参数表取出多项参数传给 currentRowChanged。
  case 2:
    QItemSelectionModel::currentRowChanged
              (param_1,(QModelIndex *)param_4[1],(QModelIndex *)param_4[2]);
    break;
  // 从参数表取出多项参数传给 currentColumnChanged。
  case 3:
    QItemSelectionModel::currentColumnChanged
              (param_1,(QModelIndex *)param_4[1],(QModelIndex *)param_4[2]);
    break;
  // 通过函数指针转发，具体目标待核。
  case 4:
    puVar2 = (undefined4 *)param_4[2];
    pcVar3 = *(code **)(*(int *)param_1 + 0x30);
    goto LAB_41585260;
  // 通过函数指针转发，具体目标待核。
  case 5:
    puVar2 = (undefined4 *)param_4[2];
    pcVar3 = *(code **)(*(int *)param_1 + 0x34);
    goto LAB_41585260;
  // 通过函数指针转发，具体目标待核。
  case 6:
    puVar2 = (undefined4 *)param_4[2];
    pcVar3 = *(code **)(*(int *)param_1 + 0x38);
LAB_41585260:
    (*pcVar3)(param_1,param_4[1],*puVar2);
    break;
  // 通过函数指针转发，具体目标待核。
  case 7:
    pcVar3 = *(code **)(*(int *)param_1 + 0x3c);
    goto LAB_4158527c;
  // 通过函数指针转发，具体目标待核。
  case 8:
    pcVar3 = *(code **)(*(int *)param_1 + 0x40);
    goto LAB_4158527c;
  // 分派至 clearSelection。
  case 9:
    QItemSelectionModel::clearSelection();
    break;
  // 通过函数指针转发，具体目标待核。
  case 10:
    pcVar3 = *(code **)(*(int *)param_1 + 0x44);
LAB_4158527c:
    (*pcVar3)();
    break;
  // 调用 FUN_4158416c 处理参数表中的数据。
  case 0xb:
    FUN_4158416c(*(undefined4 *)(param_1 + 4),param_4[1],*(undefined4 *)param_4[2],
                 *(undefined4 *)param_4[3]);
    break;
  // 调用 FUN_41583c64 处理参数表中的数据。
  case 0xc:
    FUN_41583c64(*(undefined4 *)(param_1 + 4),param_4[1],*(undefined4 *)param_4[2],
                 *(undefined4 *)param_4[3]);
    break;
  // 调用 FUN_415842f2 处理参数表中的数据。
  case 0xd:
    FUN_415842f2(*(undefined4 *)(param_1 + 4),param_4[1],*(undefined4 *)param_4[2],
                 *(undefined4 *)param_4[3]);
    break;
  // 调用 FUN_4158447c 处理参数表中的数据。
  case 0xe:
    FUN_4158447c(*(undefined4 *)(param_1 + 4),param_4[1],*(undefined4 *)param_4[2],
                 *(undefined4 *)param_4[3]);
    break;
  // 转入共享处理分支 LAB_415852de。
  case 0xf:
    uVar1 = *(undefined4 *)param_4[2];
    goto LAB_415852de;
  // 调用 FUN_41583710 处理参数表中的数据。
  case 0x10:
    uVar1 = 0;
LAB_415852de:
    FUN_41583710(*(undefined4 *)(param_1 + 4),param_4[1],uVar1);
    break;
  // 调用 FUN_41583710。
  case 0x11:
    local_14 = QListData::shared_null;
    FUN_41583710(*(undefined4 *)(param_1 + 4),&local_14,0);
    goto LAB_41585324;
  // 转入共享处理分支 LAB_41585304。
  case 0x12:
    puVar2 = (undefined4 *)param_4[2];
    uVar1 = *puVar2;
    goto LAB_41585304;
  // 调用 FUN_41584fbc 处理参数表中的数据。
  case 0x13:
    uVar1 = 0;
    puVar2 = param_4;
LAB_41585304:
    FUN_41584fbc(*(undefined4 *)(param_1 + 4),param_4[1],uVar1,puVar2,param_1);
    break;
  // 调用 FUN_41584fbc。
  case 0x14:
    local_14 = QListData::shared_null;
    FUN_41584fbc(*(undefined4 *)(param_1 + 4),&local_14,0,QListData::shared_null,param_1);
LAB_41585324:
    FUN_41585758(&local_14);
  }
  return;
}
