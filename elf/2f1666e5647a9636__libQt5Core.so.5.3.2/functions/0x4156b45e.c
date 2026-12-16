// 功能：实现 remove：清理、释放相关资源或注销对象；调用 QSettings::remove、FUN_4156b390、group、FUN_414d7bdc、QString::insert，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：remove
// 地址：0x4156b45e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::remove(QString const&) */

void QSettings::remove(QString *param_1)

{
  QString *pQVar1;
  QString *in_r1;
  int iVar2;
  int *piVar3;
  QString *local_20;
  QString *apQStack_1c [2];

  piVar3 = *(int **)(param_1 + 4);
  local_20 = param_1;
  apQStack_1c[0] = in_r1;
  FUN_4156b390((QString *)&local_20);
  if (*(int *)(local_20 + 4) == 0) {
    group((QSettings *)apQStack_1c);
    pQVar1 = local_20;
    local_20 = apQStack_1c[0];
    apQStack_1c[0] = pQVar1;
    FUN_414d7bdc((QSettings *)apQStack_1c);
  }
  else {
    iVar2 = piVar3[0x16];
    QString::insert((QString *)&local_20,0,(QChar *)(iVar2 + *(int *)(iVar2 + 0xc)),
                    *(int *)(iVar2 + 4));
  }
  if (*(int *)(local_20 + 4) == 0) {
    (**(code **)(*piVar3 + 0x18))(piVar3);
  }
  else {
    (**(code **)(*piVar3 + 8))(piVar3,(QString *)&local_20);
  }
  FUN_4156b018(piVar3);
  FUN_414d7bdc((QString *)&local_20);
  return;
}
