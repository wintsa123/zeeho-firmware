// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDialog::finished、QMetaObject::activate、QDialog::showExtension，操作全局量 LAB_4185e108，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41917f2c
// 地址：0x41917f2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41917f2c(QDialog *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  switch(param_2) {
  case 0:
    QDialog::finished(param_1,*(int *)param_3[1]);
    return;
  case 1:
    iVar2 = 1;
    goto LAB_4185e108;
  case 2:
    iVar2 = 2;
LAB_4185e108:
    QMetaObject::activate
              ((QObject *)param_1,(QMetaObject *)&QDialog::staticMetaObject,iVar2,(void **)0x0);
    return;
  case 3:
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)param_1 + 200);
    break;
  case 4:
    uVar1 = (**(code **)(*(int *)param_1 + 0xcc))();
    if ((undefined4 *)*param_3 == (undefined4 *)0x0) {
      return;
    }
    *(undefined4 *)*param_3 = uVar1;
    return;
  case 5:
                    /* WARNING: Could not recover jumptable at 0x41917f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1 + 0xd0))(param_1,*(undefined4 *)param_3[1]);
    return;
  case 6:
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)param_1 + 0xd4);
    break;
  case 7:
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)param_1 + 0xd8);
    break;
  case 8:
    QDialog::showExtension(param_1,*(bool *)param_3[1]);
    return;
  default:
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41917f68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
