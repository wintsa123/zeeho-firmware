// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPalette::cacheKey、QString::QString、FUN_4189b024、FUN_4189afec、FUN_4186e0ca，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4189a2ec
// 地址：0x4189a2ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_4189a2ec(QString *param_1,int param_2,int *param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int local_78;
  int local_74;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  undefined8 local_60;
  int local_58;
  undefined1 *local_54;
  int *local_50;
  int *local_4c;
  int **local_48;
  int *local_44;
  QString *local_40;
  undefined8 *local_3c;
  QString *local_38;
  int *local_34;
  QString **local_30;
  int **local_2c;

  local_54 = (undefined1 *)&local_78;
  if ((param_3 == (int *)0x0) || (*param_3 < 1)) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = param_3;
    if (param_3[1] < 0xf0000) {
      piVar1 = (int *)0x0;
    }
  }
  local_78 = param_3[2];
  local_74 = param_3[3];
  local_4c = &local_74;
  local_70 = 0;
  if (piVar1 != (int *)0x0) {
    local_70 = piVar1[0xd];
  }
  local_44 = &local_70;
  local_58 = param_2;
  local_50 = &local_58;
  local_48 = &local_50;
  local_60 = QPalette::cacheKey();
  local_3c = &local_60;
  local_6c = *param_4;
  local_34 = &local_6c;
  local_68 = param_4[1];
  local_2c = (int **)&local_68;
  local_40 = (QString *)&local_48;
  local_38 = (QString *)&local_40;
  local_30 = &local_38;
  QString::QString(param_1,*(int *)(*(int *)**local_48 + 4) + 0x38,0);
  local_64 = *(int *)param_1 + *(int *)(*(int *)param_1 + 0xc);
  FUN_4189b024(&local_30,&local_64);
  if ((0 < *param_3) && (param_3[1] == 0xf0002)) {
    local_58 = param_3[0xe];
    local_50 = (int *)param_3[0xf];
    if ((char)param_3[0x10] == '\0') {
      uVar3 = 0x30;
    }
    else {
      uVar3 = 0x31;
    }
    local_38 = param_1;
    local_34 = &local_58;
    local_30 = &local_38;
    local_2c = &local_50;
    QString::QString((QString *)&local_48,*(int *)(*(int *)param_1 + 4) + 0x11,0);
    local_40 = (QString *)((int)local_48 + (int)local_48[3]);
    FUN_4189afec(&local_30,(QString *)&local_40);
    *(undefined2 *)local_40 = uVar3;
    uVar2 = *(undefined4 *)param_1;
    *(int ***)param_1 = local_48;
    local_48 = (int **)uVar2;
    FUN_4186e0ca((QString *)&local_48);
  }
  return param_1;
}
