// 功能：由 QSqlTableModel::qt_metacall（0x2ae94）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_0002ad70
// 地址：0x2ad70
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002ad70(QSqlTableModel *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 *puVar4;

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar2 = (undefined4 *)*param_4;
    puVar4 = (undefined4 *)param_4[1];
    if (((code *)*puVar4 == QSqlTableModel::primeInsert) && (puVar4[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar4 == QSqlTableModel::beforeInsert) && (puVar4[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar4 == QSqlTableModel::beforeUpdate) && (puVar4[1] == 0)) {
      *puVar2 = 2;
    }
    if ((code *)*puVar4 != QSqlTableModel::beforeDelete) {
      return;
    }
    if (puVar4[1] == 0) {
      *puVar2 = 3;
      return;
    }
    return;
  }
  switch(param_3) {
  // 从参数表取出多项参数传给 primeInsert。
  case 0:
    QSqlTableModel::primeInsert(param_1,*(int *)param_4[1],(QSqlRecord *)param_4[2]);
    return;
  // 从参数表取值并调用 beforeInsert。
  case 1:
    QSqlTableModel::beforeInsert(param_1,(QSqlRecord *)param_4[1]);
    return;
  // 从参数表取值并调用 beforeUpdate。
  case 2:
    QSqlTableModel::beforeUpdate((int)param_1,*(QSqlRecord **)param_4[1]);
    return;
  // 从参数表取值并调用 beforeDelete。
  case 3:
    QSqlTableModel::beforeDelete(param_1,*(int *)param_4[1]);
    return;
  // 通过函数指针转发，具体目标待核。
  case 4:
    pcVar3 = *(code **)(*(int *)param_1 + 0xd8);
    goto LAB_0002adc6;
  // 通过函数指针转发，具体目标待核。
  case 5:
    uVar1 = (**(code **)(*(int *)param_1 + 0xdc))(param_1,*(undefined4 *)param_4[1]);
    break;
  // 通过函数指针转发，具体目标待核。
  case 6:
    pcVar3 = *(code **)(*(int *)param_1 + 0xb0);
LAB_0002adc6:
    uVar1 = (*pcVar3)();
    break;
  // 通过函数指针转发，具体目标待核。
  case 7:
                    /* WARNING: Could not recover jumptable at 0x0002adf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1 + 0xb4))();
    return;
  // 分派至 submitAll。
  case 8:
    uVar1 = QSqlTableModel::submitAll(param_1);
    break;
  // 分派至 revertAll。
  case 9:
    QSqlTableModel::revertAll();
    return;
  default:
    goto switchD_0002ad80_default;
  }
  if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
    *(undefined1 *)*param_4 = uVar1;
  }
switchD_0002ad80_default:
  return;
}
