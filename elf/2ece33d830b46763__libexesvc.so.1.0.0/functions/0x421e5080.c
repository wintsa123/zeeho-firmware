// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_421e5080
// 地址：0x421e5080
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_421e5080(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined4 *puStack_c;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      pvStack_10 = (void *)0x0;
      QMetaObject::activate(param_1,(QMetaObject *)&SvcControl::staticMetaObject,0,&pvStack_10);
      return;
    case 1:
      iVar1 = 1;
      break;
    case 2:
      uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      pvStack_10 = (void *)0x0;
      QMetaObject::activate(param_1,(QMetaObject *)&SvcControl::staticMetaObject,2,&pvStack_10);
      return;
    case 3:
      iVar1 = 3;
      break;
    case 4:
      iVar1 = 4;
      break;
    default:
      goto switchD_421e508c_default;
    }
    QMetaObject::activate(param_1,(QMetaObject *)&SvcControl::staticMetaObject,iVar1,(void **)0x0);
    return;
  }
  if (param_2 == 10) {
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == SvcControl::stageReady) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == SvcControl::stopped) && (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar3 == SvcControl::runStage) && (puVar3[1] == 0)) {
      *puVar2 = 2;
    }
    if (((code *)*puVar3 == SvcControl::finished) && (puVar3[1] == 0)) {
      *puVar2 = 3;
    }
    if (((code *)*puVar3 == SvcControl::pfc_server_start) && (puVar3[1] == 0)) {
      *puVar2 = 4;
    }
  }
switchD_421e508c_default:
  return;
}
